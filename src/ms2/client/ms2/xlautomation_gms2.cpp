// xlautomation_gms2.cpp - CXLAutomation, the Excel automation class of the GMS2 client (see xlautomation_gms2.h). Every member drives Excel
// over IDispatch; the arguments of a call are collected in reverse order in m_aArg. The `@gms` tags are the addresses in the GMS2
// client. The file name is invented.
// MS2-UNIT: ?\xlautomation_gms2.cpp
#ifdef MS2_GMS2
#include <afxwin.h>
#include <ole2.h>
#include <ole2ver.h>
#include <ATLComTime.h>
#include <stdlib.h>
#include "ms2/client/ms2/xlautomation_gms2.h"

// Excel's constants
const short XL_NONE = -4142;                                                   // xlNone, xlPatternNone
const short XL_SOLID = 1;                                                      // xlSolid
const short XL_WORKSHEET_TEMPLATE = -4167;                                     // xlWBATWorksheet
const short XL_SHIFT_DOWN = -4121;
const short XL_SHIFT_UP = -4162;
const short XL_COLUMNS = 2;                                                    // xlColumns
const short XL_DESCENDING = 2;
const short XL_ERRORBAR_CUSTOM = -4114;
const int XL_AREA = 1;                                                         // chart type

// @gms 0x140eef0e0 ?CountFilledColumns@CXLAutomation@@QEAAHXZ
int CXLAutomation::CountFilledColumns()
{
    if (m_pWorksheet == NULL)
        return -1;

    VARIANTARG cell;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, 251);
    AddArgumentDouble(NULL, 0, 65000);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return -1;

    CString strFormula = "=COUNTIF(1:1,\"<>\"&\"*\")";
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strFormula);
    if (!Invoke(cell.pdispVal, L"Formula", NULL, DISPATCH_PROPERTYPUT, 0))
        return -1;
    ReleaseVariant(&cell);

    CString strCount = GetCellValue(251, 65000);
    if (strCount.IsEmpty())
        return -1;
    return 256 - atoi(strCount);
}

// @gms 0x140eef490 ?CountFilledRows@CXLAutomation@@QEAAHXZ
int CXLAutomation::CountFilledRows()
{
    if (m_pWorksheet == NULL)
        return -1;

    VARIANTARG cell;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, 250);
    AddArgumentDouble(NULL, 0, 65000);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return -1;

    CString strFormula = "=COUNTBLANK(A:A)";
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strFormula);
    if (!Invoke(cell.pdispVal, L"Formula", NULL, DISPATCH_PROPERTYPUT, 0))
        return -1;
    ReleaseVariant(&cell);

    CString strCount = GetCellValue(250, 65000);
    if (strCount.IsEmpty())
        return -1;
    return 65536 - atoi(strCount);
}

// @gms 0x140eef840 ?AddWorksheet@CXLAutomation@@QEAAHXZ
int CXLAutomation::AddWorksheet()
{
    if (m_pExcel == NULL)
        return -1;

    VARIANTARG books, sheet;
    ClearAllArgs();
    if (!Invoke(m_pExcel, L"Workbooks", &books, DISPATCH_PROPERTYGET, 0))
        return -1;
    if (m_pWorkbook == NULL)
    {
        ClearAllArgs();
        AddArgumentInt2(L"Template", 0, XL_WORKSHEET_TEMPLATE);
        BOOL bAdded = Invoke(books.pdispVal, L"Add", &sheet, DISPATCH_METHOD, 0);
        ReleaseVariant(&books);
        if (!bAdded)
            return -1;
        m_pWorkbook = sheet.pdispVal;

        ClearAllArgs();
        AddArgumentInt2(NULL, 0, 1);
        if (!Invoke(m_pWorkbook, L"Worksheets", &sheet, DISPATCH_PROPERTYGET, 0))
            return -1;
        m_pActiveSheet = sheet.pdispVal;
        return GetWorksheetCount();
    }
    else
    {
        ClearAllArgs();
        if (!Invoke(m_pWorkbook, L"Sheets", &books, DISPATCH_PROPERTYGET, XL_FREEARGS))
            return -1;
        if (!Invoke(books.pdispVal, L"Add", &sheet, DISPATCH_PROPERTYGET, 0))
            return -1;
        m_pActiveSheet = sheet.pdispVal;
    }
    return GetWorksheetCount();
}

// @gms 0x140eefc90 ?GetChartCount@CXLAutomation@@QEAAHXZ
int CXLAutomation::GetChartCount()
{
    if (m_pWorkbook == NULL)
        return -1;

    VARIANTARG list, count;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"Charts", &list, DISPATCH_PROPERTYGET, 0))
        return -1;
    ClearAllArgs();
    if (!Invoke(list.pdispVal, L"Count", &count, DISPATCH_PROPERTYGET, 0))
        return -1;
    if (count.vt == VT_I4)
        return count.lVal;
    return -1;
}

// @gms 0x140eeff00 ?GetWorksheetCount@CXLAutomation@@QEAAHXZ
int CXLAutomation::GetWorksheetCount()
{
    if (m_pWorkbook == NULL)
        return -1;

    VARIANTARG list, count;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"Worksheets", &list, DISPATCH_PROPERTYGET, 0))
        return -1;
    ClearAllArgs();
    if (!Invoke(list.pdispVal, L"Count", &count, DISPATCH_PROPERTYGET, 0))
        return -1;
    if (count.vt == VT_I4)
        return count.lVal;
    return -1;
}

// @gms 0x140ef0170 ?SetDisplayAlerts@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::SetDisplayAlerts(BOOL bShow)
{
    if (m_pExcel == NULL)
        return FALSE;
    ClearAllArgs();
    AddArgumentBool(NULL, 0, bShow);
    if (!Invoke(m_pExcel, L"DisplayAlerts", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef0310 ?SortRange@CXLAutomation@@QEAAHHHHHH@Z
BOOL CXLAutomation::SortRange(int nCol1, int nRow1, int nCol2, int nRow2, int nKeyCol)
{
    VARIANTARG range, key, sort, fields;
    if (!GetRange(&range, nCol1, nRow1, nCol2, nRow2))
        return FALSE;
    if (!GetRange(&key, nKeyCol, nRow1, nKeyCol, nRow2))
        return FALSE;

    ClearAllArgs();
    if (!Invoke(m_pWorksheet, L"Sort", &sort, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(sort.pdispVal, L"SortFields", &fields, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(fields.pdispVal, L"Clear", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    AddArgumentDispatch(L"Key", 0, key.pdispVal);
    AddArgumentInt2(L"SortOn", 0, 0);
    AddArgumentInt2(L"Order", 0, XL_DESCENDING);
    if (!Invoke(fields.pdispVal, L"Add", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentDispatch(L"Rng", 0, range.pdispVal);
    if (!Invoke(sort.pdispVal, L"SetRange", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(sort.pdispVal, L"Apply", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&sort);
    ReleaseVariant(&fields);
    return TRUE;
}

// @gms 0x140ef07c0 ?FindInRange@CXLAutomation@@QEAAHHHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAH1@Z
BOOL CXLAutomation::FindInRange(int nCol1, int nRow1, int nCol2, int nRow2, CString strWhat, int* pnCol, int* pnRow)
{
    VARIANTARG range, found, cells, column, row;
    ClearAllArgs();
    if (!GetRange(&range, nCol1, nRow1, nCol2, nRow2))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(L"What", 0, strWhat);
    if (!Invoke(range.pdispVal, L"Find", &found, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    if (found.pdispVal == NULL)
    {
        ReleaseVariant(&range);
        return FALSE;
    }
    ClearAllArgs();
    if (!Invoke(found.pdispVal, L"Cells", &cells, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cells.pdispVal, L"column", &column, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cells.pdispVal, L"row", &row, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    *pnCol = column.lVal;
    *pnRow = row.lVal;
    ReleaseVariant(&range);
    ReleaseVariant(&found);
    ReleaseVariant(&cells);
    return TRUE;
}

// @gms 0x140ef0b20 ?FindInRow@CXLAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAH1@Z
BOOL CXLAutomation::FindInRow(int nRow1, int nRow2, CString strWhat, int* pnCol, int* pnRow)
{
    VARIANTARG cell, line, found, cells, column, row;
    ClearAllArgs();
    if (!GetRange(&cell, 1, nRow1, 1, nRow2))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"EntireRow", &line, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(L"What", 0, strWhat);
    if (!Invoke(line.pdispVal, L"Find", &found, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    if (found.pdispVal == NULL)
    {
        ReleaseVariant(&cell);
        ReleaseVariant(&line);
        return FALSE;
    }
    ClearAllArgs();
    if (!Invoke(found.pdispVal, L"Cells", &cells, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cells.pdispVal, L"column", &column, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cells.pdispVal, L"row", &row, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    *pnCol = column.lVal;
    *pnRow = row.lVal;
    ReleaseVariant(&cell);
    ReleaseVariant(&found);
    ReleaseVariant(&cells);
    ReleaseVariant(&line);
    return TRUE;
}

// @gms 0x140ef0ec0 ?FindInColumn@CXLAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAH1@Z
BOOL CXLAutomation::FindInColumn(int nCol1, int nCol2, CString strWhat, int* pnCol, int* pnRow)
{
    VARIANTARG cell, line, found, cells, column, row;
    ClearAllArgs();
    if (!GetRange(&cell, nCol1, 1, nCol2, 1))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"EntireColumn", &line, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(L"What", 0, strWhat);
    if (!Invoke(line.pdispVal, L"Find", &found, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    if (found.pdispVal == NULL)
    {
        ReleaseVariant(&cell);
        ReleaseVariant(&line);
        return FALSE;
    }
    ClearAllArgs();
    if (!Invoke(found.pdispVal, L"Cells", &cells, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cells.pdispVal, L"column", &column, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cells.pdispVal, L"row", &row, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    *pnCol = column.lVal;
    *pnRow = row.lVal;
    ReleaseVariant(&cell);
    ReleaseVariant(&found);
    ReleaseVariant(&cells);
    ReleaseVariant(&line);
    return TRUE;
}

// @gms 0x140ef1260 ?ClearCellColor@CXLAutomation@@QEAAHHH@Z
BOOL CXLAutomation::ClearCellColor(int nRow, int nCol)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    VARIANTARG cell, interior;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"Interior", &interior, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, XL_NONE);
    if (!Invoke(interior.pdispVal, L"Pattern", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&interior);
    ReleaseVariant(&cell);
    return TRUE;
}

// @gms 0x140ef15c0 ?MoveRange@CXLAutomation@@QEAAHHHHHHHHH@Z
BOOL CXLAutomation::MoveRange(int nCol1, int nRow1, int nCol2, int nRow2, int nToCol1, int nToRow1, int nToCol2, int nToRow2)
{
    if (m_pWorkbook == NULL)
        return FALSE;

    VARIANTARG result, target;
    if (!GetRange(&result, nCol1, nRow1, nCol2, nRow2))
        return FALSE;
    if (!GetRange(&target, nToCol1, nToRow1, nToCol2, nToRow2))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(result.pdispVal, L"Cut", &result, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"ActiveSheet", &result, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(result.pdispVal, L"Paste", &target, DISPATCH_METHOD, 0))
        return FALSE;
    ReleaseVariant(&result);
    ReleaseVariant(&target);
    return TRUE;
}

// @gms 0x140ef17e0 ?ClearCell@CXLAutomation@@QEAAHHH@Z
BOOL CXLAutomation::ClearCell(int nCol, int nRow)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    VARIANTARG cell, result;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"Clear", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&result);
    ReleaseVariant(&cell);
    return TRUE;
}

// @gms 0x140ef1ac0 ?SetCellColor@CXLAutomation@@QEAAHHHH@Z
BOOL CXLAutomation::SetCellColor(int nRow, int nCol, int nColorIndex)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    VARIANTARG cell, interior, result;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"Interior", &interior, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, nColorIndex);
    if (!Invoke(interior.pdispVal, L"ColorIndex", &result, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, XL_SOLID);
    if (!Invoke(interior.pdispVal, L"Pattern", &result, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef1f40 ?SetCellNumberFormat@CXLAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::SetCellNumberFormat(int nRow, int nCol, CString strFormat)
{
    if (m_pActiveSheet == NULL)
        return FALSE;
    if (strFormat.IsEmpty())
        return FALSE;

    VARIANTARG cell;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pActiveSheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    AddArgumentCString(NULL, 0, strFormat);
    if (!Invoke(cell.pdispVal, L"NumberFormat", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&cell);
    return TRUE;
}

// @gms 0x140ef21d0 ?GetWorksheetName@CXLAutomation@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
CString CXLAutomation::GetWorksheetName(int nSheet)
{
    CString strName = "";
    VARIANTARG sheet, name;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, nSheet);
    if (!Invoke(m_pWorkbook, L"Worksheets", &sheet, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return strName;
    ClearAllArgs();
    if (!Invoke(sheet.pdispVal, L"Name", &name, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return strName;
    if (name.vt == VT_BSTR)
        strName = name.bstrVal;
    return strName;
}

// @gms 0x140ef2480 ?SetAxisSpacing@CXLAutomation@@QEAAHHH@Z
BOOL CXLAutomation::SetAxisSpacing(int nLabels, int nMarks)
{
    if (m_pChart == NULL)
        return FALSE;

    VARIANTARG area, axis;
    ClearAllArgs();
    if (!Invoke(m_pChart, L"ChartArea", &area, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(area.pdispVal, L"Select", NULL, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, 1);
    if (!Invoke(m_pChart, L"Axes", &axis, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(axis.pdispVal, L"Select", NULL, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    if (nLabels > 0)
    {
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, nLabels);
        if (!Invoke(axis.pdispVal, L"TickLabelSpacing", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
            return FALSE;
    }
    if (nMarks > 0)
    {
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, nMarks);
        if (!Invoke(axis.pdispVal, L"TickMarkSpacing", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
            return FALSE;
    }
    return TRUE;
}

// @gms 0x140ef28d0 ?CountFilledCells@CXLAutomation@@QEAAHH@Z
int CXLAutomation::CountFilledCells(int nColumn)
{
    if (m_pWorksheet == NULL)
        return -1;

    VARIANTARG cell;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nColumn);
    AddArgumentDouble(NULL, 0, 1);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return -1;

    CString strFormula = "=COUNTBLANK(R1C1:R65536C1)";
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strFormula);
    if (!Invoke(cell.pdispVal, L"FormulaR1C1", NULL, DISPATCH_PROPERTYPUT, 0))
        return -1;
    ReleaseVariant(&cell);

    CString strCount = GetCellValue(nColumn, 1);
    if (strCount.IsEmpty())
        return -1;
    return 65536 - atoi(strCount);
}

// @gms 0x140ef2c80 ?OpenTextFile@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::OpenTextFile(CString strFile)
{
    if (m_pExcel == NULL)
        return FALSE;
    if (strFile.IsEmpty())
        return FALSE;

    VARIANTARG books, result;
    ClearAllArgs();
    if (!Invoke(m_pExcel, L"Workbooks", &books, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(L"Filename", 0, strFile);
    AddArgumentBool(L"Comma", 0, TRUE);
    if (!Invoke(books.pdispVal, L"OpenText", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef2f80 ?AddErrorBar@CXLAutomation@@QEAAHHHHHHH@Z
BOOL CXLAutomation::AddErrorBar(int nPlusCol, int nPlusRow1, int nPlusRow2, int nMinusCol, int nMinusRow1, int nMinusRow2)
{
    if (m_pChart == NULL)
        return FALSE;

    VARIANTARG plus, minus, series;
    GetRange(&plus, nPlusCol, nPlusRow1, nPlusCol, nPlusRow2);
    GetRange(&minus, nMinusCol, nMinusRow1, nMinusCol, nMinusRow2);
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, 1);
    if (!Invoke(m_pChart, L"SeriesCollection", &series, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    ClearAllArgs();
    AddArgumentDispatch(L"MinusValues", 0, minus.pdispVal);
    AddArgumentDispatch(L"Amount", 0, plus.pdispVal);
    AddArgumentInt2(L"Type", 0, XL_ERRORBAR_CUSTOM);
    AddArgumentInt2(L"Include", 0, 1);
    AddArgumentInt2(L"Direction", 0, 1);
    if (!Invoke(series.pdispVal, L"ErrorBar", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef3430 ?SetAxisTitles@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
BOOL CXLAutomation::SetAxisTitles(CString strX, CString strY)
{
    if (m_pChart == NULL)
        return FALSE;

    VARIANTARG area;
    ClearAllArgs();
    if (!Invoke(m_pChart, L"ChartArea", &area, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(area.pdispVal, L"Select", NULL, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    if (!strX.IsEmpty())
    {
        VARIANTARG axis, title, text;
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, 1);
        AddArgumentInt2(NULL, 0, 1);
        if (!Invoke(m_pChart, L"Axes", &axis, DISPATCH_PROPERTYGET, XL_FREEARGS))
            return FALSE;
        ClearAllArgs();
        AddArgumentBool(NULL, 0, TRUE);
        if (!Invoke(axis.pdispVal, L"HasTitle", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
            return FALSE;
        ClearAllArgs();
        if (!Invoke(axis.pdispVal, L"AxisTitle", &title, DISPATCH_PROPERTYGET, 0))
            return FALSE;
        ClearAllArgs();
        if (!Invoke(title.pdispVal, L"Characters", &text, DISPATCH_PROPERTYGET, 0))
            return FALSE;
        ClearAllArgs();
        AddArgumentCString(NULL, 0, strX);
        if (!Invoke(title.pdispVal, L"Text", NULL, DISPATCH_PROPERTYPUT, 0))
            return FALSE;
        ReleaseVariant(&text);
        ReleaseVariant(&title);
        ReleaseVariant(&axis);
    }
    if (!strY.IsEmpty())
    {
        VARIANTARG axis, title, text;
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, 1);
        AddArgumentInt2(NULL, 0, 2);
        if (!Invoke(m_pChart, L"Axes", &axis, DISPATCH_PROPERTYGET, XL_FREEARGS))
            return FALSE;
        ClearAllArgs();
        AddArgumentBool(NULL, 0, TRUE);
        if (!Invoke(axis.pdispVal, L"HasTitle", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
            return FALSE;
        ClearAllArgs();
        if (!Invoke(axis.pdispVal, L"AxisTitle", &title, DISPATCH_PROPERTYGET, 0))
            return FALSE;
        ClearAllArgs();
        if (!Invoke(title.pdispVal, L"Characters", &text, DISPATCH_PROPERTYGET, 0))
            return FALSE;
        ClearAllArgs();
        AddArgumentCString(NULL, 0, strY);
        if (!Invoke(title.pdispVal, L"Text", NULL, DISPATCH_PROPERTYPUT, 0))
            return FALSE;
    }
    return TRUE;
}

// @gms 0x140ef3ab0 ?MergeCells@CXLAutomation@@QEAAHHHHH@Z
BOOL CXLAutomation::MergeCells(int nCol1, int nRow1, int nCol2, int nRow2)
{
    VARIANTARG range;
    if (!GetRange(&range, nCol1, nRow1, nCol2, nRow2))
        return FALSE;
    ClearAllArgs();
    AddArgumentBool(NULL, 0, TRUE);
    if (!Invoke(range.pdispVal, L"MergeCells", NULL, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef3ca0 ?SetFontBold@CXLAutomation@@QEAAHHHHHH@Z
BOOL CXLAutomation::SetFontBold(int nCol1, int nRow1, int nCol2, int nRow2, BOOL bBold)
{
    VARIANTARG range, font;
    if (!GetRange(&range, nCol1, nRow1, nCol2, nRow2))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(range.pdispVal, L"Font", &font, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentBool(NULL, 0, bBold);
    if (!Invoke(font.pdispVal, L"Bold", NULL, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef3f60 ?SetFontSize@CXLAutomation@@QEAAHHHHHH@Z
BOOL CXLAutomation::SetFontSize(int nCol1, int nRow1, int nCol2, int nRow2, int nSize)
{
    VARIANTARG range, font;
    if (!GetRange(&range, nCol1, nRow1, nCol2, nRow2))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(range.pdispVal, L"Font", &font, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, nSize);
    if (!Invoke(font.pdispVal, L"Size", NULL, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef4210 ?SelectWorksheet@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::SelectWorksheet(int nSheet)
{
    if (m_pWorkbook == NULL)
        return FALSE;
    int nCount = GetWorksheetCount();
    if (nSheet < 1 || nSheet > nCount)
        return FALSE;

    VARIANTARG item, result;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, nSheet);
    if (!Invoke(m_pWorkbook, L"Worksheets", &item, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(item.pdispVal, L"Select", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    m_pActiveSheet = item.pdispVal;
    if (item.pdispVal != NULL)
        m_pWorksheet = item.pdispVal;
    return TRUE;
}

// @gms 0x140ef4420 ?SelectChart@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::SelectChart(int nChart)
{
    if (m_pWorkbook == NULL)
        return FALSE;
    int nCount = GetChartCount();
    if (nChart < 1 || nChart > nCount)
        return FALSE;

    VARIANTARG item, result;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, nChart);
    if (!Invoke(m_pWorkbook, L"Charts", &item, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(item.pdispVal, L"Select", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    m_pChart = item.pdispVal;
    return TRUE;
}

// @gms 0x140ef4620 ?SetChartName@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::SetChartName(CString strName)
{
    if (m_pChart == NULL)
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strName);
    if (!Invoke(m_pChart, L"Name", NULL, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef47f0 ?SetWorksheetName@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::SetWorksheetName(CString strName)
{
    if (m_pWorksheet == NULL)
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strName);
    if (!Invoke(m_pWorksheet, L"Name", NULL, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef49c0 ?InsertRow@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::InsertRow(int nRow)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    CString strRow, strRows;
    strRow.Format("%i", nRow);
    strRows = strRow + ":" + strRow;

    VARIANTARG rows;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strRows);
    if (!Invoke(m_pWorksheet, L"Rows", &rows, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(L"Shift", 0, XL_SHIFT_DOWN);
    if (!Invoke(rows.pdispVal, L"Insert", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&rows);
    return TRUE;
}

// @gms 0x140ef4dc0 ?AddSeries@CXLAutomation@@QEAAHHHHHHHHHPEBD@Z
BOOL CXLAutomation::AddSeries(int nXCol1, int nXRow1, int nXCol2, int nXRow2, int nYCol1, int nYRow1, int nYCol2, int nYRow2, const char* pszName)
{
    if (m_pChart == NULL)
        return FALSE;

    CString strX, strY, strNumber;
    CString strSheet = "=Sheet1!R";
    strNumber.Format("%i", nXRow1);
    strX = strX + strSheet + strNumber + 'C';
    strNumber.Format("%i", nXCol1);
    strX = strX + strNumber + ':' + 'R';
    strNumber.Format("%i", nXRow2);
    strX = strX + strNumber + 'C';
    strNumber.Format("%i", nXCol2);
    strX = strX + strNumber;
    strNumber.Format("%i", nYRow1);
    strY = strY + strSheet + strNumber + 'C';
    strNumber.Format("%i", nYCol1);
    strY = strY + strNumber + ':' + 'R';
    strNumber.Format("%i", nYRow2);
    strY = strY + strNumber + 'C';
    strNumber.Format("%i", nYCol2);
    strY = strY + strNumber;

    VARIANTARG series, result;
    ClearAllArgs();
    if (!Invoke(m_pChart, L"SeriesCollection", &series, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(series.pdispVal, L"NewSeries", &result, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(series.pdispVal, L"Count", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    int nCount = result.lVal;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, nCount);
    if (!Invoke(m_pChart, L"SeriesCollection", &series, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, pszName);
    if (!Invoke(series.pdispVal, L"Name", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strX);
    if (!Invoke(series.pdispVal, L"XValues", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strY);
    if (!Invoke(series.pdispVal, L"Values", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef5bb0 ?CreateColumnsChart@CXLAutomation@@QEAAHHH@Z
BOOL CXLAutomation::CreateColumnsChart(int nXColumn, int nYColumn)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    BOOL bOk;
    CString strUnused;
    VARIANTARG range, result;
    IDispatch* pChart = NULL;
    IDispatch* pRange = NULL;

    ClearAllArgs();
    CString strRange = "B:B,D:D";                                              // the two columns
    strRange.SetAt(0, nXColumn + 'A' - 1);
    strRange.SetAt(2, nXColumn + 'A' - 1);
    strRange.SetAt(4, nYColumn + 'A' - 1);
    strRange.SetAt(6, nYColumn + 'A' - 1);
    AddArgumentCString(NULL, 0, strRange);
    if (!Invoke(m_pWorksheet, L"Range", &range, DISPATCH_PROPERTYGET, XL_FREEARGS))
        goto failed;
    pRange = range.pdispVal;
    ClearAllArgs();
    if (!Invoke(pRange, L"Select", &result, DISPATCH_PROPERTYGET, 0))
        goto failed;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"Charts", &result, DISPATCH_PROPERTYGET, 0))
        goto failed;
    ClearAllArgs();
    bOk = Invoke(result.pdispVal, L"Add", &range, DISPATCH_METHOD, 0);
    ReleaseVariant(&result);
    if (!bOk)
        goto failed;
    pChart = range.pdispVal;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"ActiveChart", &result, DISPATCH_PROPERTYGET, 0))
        goto failed;
    m_pChart = result.pdispVal;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, m_nChartType);
    if (!Invoke(m_pChart, L"ChartType", &result, DISPATCH_PROPERTYPUT, 0))
        goto failed;
    ClearAllArgs();
    AddArgumentInt2(L"PlotBy", 0, XL_COLUMNS);
    AddArgumentDispatch(L"Source", 0, pRange);
    pRange = NULL;                                                             // freed with the arguments
    if (!Invoke(m_pChart, L"SetSourceData", NULL, DISPATCH_METHOD, XL_FREEARGS))
        goto failed;
    bOk = TRUE;
    goto done;

failed:
    bOk = FALSE;
done:
    if (pRange != NULL)
        pRange->Release();
    if (pChart != NULL)
        pChart->Release();
    return bOk;
}

// @gms 0x140ef61e0 ?OpenExcelFile@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::OpenExcelFile(CString strFile)
{
    if (strFile.IsEmpty())
        return FALSE;
    if (m_pExcel == NULL)
        return FALSE;

    VARIANTARG books, book, sheet;
    ClearAllArgs();
    if (!Invoke(m_pExcel, L"Workbooks", &books, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(L"Filename", 0, strFile);
    if (!Invoke(books.pdispVal, L"Open", &book, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, 1);
    if (!Invoke(book.pdispVal, L"Worksheets", &sheet, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"Close", NULL, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    m_pWorkbook = book.pdispVal;
    m_pWorksheet = sheet.pdispVal;
    return TRUE;
}

// @gms 0x140ef6550 ?PasteBitmap@CXLAutomation@@QEAAHPEAUtagBITMAPINFOHEADER@@HHNN@Z
BOOL CXLAutomation::PasteBitmap(BITMAPINFOHEADER* pDib, int nCol, int nRow, double fScaleWidth, double fScaleHeight)
{
    if (pDib != NULL && !CopyBitmap(pDib))
        return FALSE;
    if (nCol < 1 || nRow < 1)
        return FALSE;

    VARIANTARG cell, result, pictures;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"Select", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&cell);
    ReleaseVariant(&result);
    ClearAllArgs();
    if (!Invoke(m_pWorksheet, L"Paste", &pictures, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&pictures);
    if (!Invoke(m_pWorksheet, L"Pictures", &pictures, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    if (fScaleWidth != 0 && fScaleHeight != 0)
    {
        VARIANTARG shape;
        ClearAllArgs();
        if (!Invoke(pictures.pdispVal, L"ShapeRange", &shape, DISPATCH_PROPERTYGET, XL_FREEARGS))
            return FALSE;
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, 0);
        AddArgumentDouble(NULL, 0, fScaleWidth);
        if (!Invoke(shape.pdispVal, L"ScaleWidth", NULL, DISPATCH_METHOD, 0))
            return FALSE;
        if (!Invoke(shape.pdispVal, L"ScaleHeight", NULL, DISPATCH_METHOD, 0))
            return FALSE;
        ClearAllArgs();
        ReleaseVariant(&shape);
    }
    ReleaseVariant(&pictures);
    return TRUE;
}

// @gms 0x140ef6ac0 ?InsertPicture@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HHNN@Z
BOOL CXLAutomation::InsertPicture(CString strFile, int nCol, int nRow, double fScaleWidth, double fScaleHeight)
{
    if (strFile.IsEmpty())
        return FALSE;
    if (m_pWorksheet == NULL)
        return FALSE;
    if (nCol < 1 || nRow < 1)
        return FALSE;

    VARIANTARG cell, result, pictures, picture, shape;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(cell.pdispVal, L"Select", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ReleaseVariant(&cell);
    ReleaseVariant(&result);
    ClearAllArgs();
    if (!Invoke(m_pWorksheet, L"Pictures", &pictures, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentCString(NULL, 0, strFile);
    if (!Invoke(pictures.pdispVal, L"Insert", &picture, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    if (fScaleWidth != 0 && fScaleHeight != 0)
    {
        ClearAllArgs();
        if (!Invoke(pictures.pdispVal, L"ShapeRange", &shape, DISPATCH_PROPERTYGET, XL_FREEARGS))
            return FALSE;
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, 0);
        AddArgumentDouble(NULL, 0, fScaleWidth);
        if (!Invoke(shape.pdispVal, L"ScaleWidth", NULL, DISPATCH_METHOD, 0))
            return FALSE;
        if (!Invoke(shape.pdispVal, L"ScaleHeight", NULL, DISPATCH_METHOD, 0))
            return FALSE;
        ClearAllArgs();
        ReleaseVariant(&shape);
    }
    ReleaseVariant(&pictures);
    ReleaseVariant(&picture);
    return TRUE;
}

// @gms 0x140ef6e90 ?CopyBitmap@CXLAutomation@@QEAAHPEAUtagBITMAPINFOHEADER@@@Z
BOOL CXLAutomation::CopyBitmap(BITMAPINFOHEADER* pDib)
{
    if (pDib != NULL)
    {
        int nBits = pDib->biBitCount;
        if (nBits == 8 || nBits == 24)
        {
            int nSize = sizeof(BITMAPINFOHEADER) + ((nBits >> 3) * pDib->biWidth + 3) / 4 * pDib->biHeight * 4;
            if (OpenClipboard(NULL))
            {
                EmptyClipboard();
                if (nBits == 8)
                    nSize += 256 * sizeof(RGBQUAD);                            // the palette
                HGLOBAL hDib = GlobalAlloc(GMEM_DDESHARE, nSize);
                void* pCopy = GlobalLock(hDib);
                memcpy(pCopy, pDib, nSize);
                SetClipboardData(CF_DIB, hDib);
                GlobalUnlock(hDib);
                CloseClipboard();
                return TRUE;
            }
        }
    }
    return FALSE;
}

// @gms 0x140ef6f70 ?GetCellValue@CXLAutomation@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HH@Z
CString CXLAutomation::GetCellValue(int nCol, int nRow)
{
    CString strValue = "";
    if (m_pWorksheet == NULL)
        return strValue;

    VARIANTARG cell, value;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol);
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return strValue;
    if (!Invoke(cell.pdispVal, L"Value", &value, DISPATCH_PROPERTYGET, 0))
        return strValue;
    switch (value.vt)
    {
    case VT_UI1:
        strValue = (char)value.bVal;
        break;
    case VT_I4:
        strValue.Format("%i", value.lVal);
        break;
    case VT_R4:
        strValue.Format("%f", value.fltVal);
        break;
    case VT_R8:
        strValue.Format("%f", value.dblVal);
        break;
    case VT_BSTR:
        strValue = value.bstrVal;
        break;
    case VT_BYREF | VT_UI1:
        strValue = (char)*value.pbVal;
        break;
    case VT_BYREF | VT_BSTR:
        strValue = *value.pbstrVal;
        break;
    case VT_EMPTY:
        strValue = "";
        break;
    case VT_DATE:
    {
        COleDateTime date(value.date);
        strValue = date.Format();
        break;
    }
    case VT_BYREF | VT_DATE:
    {
        COleDateTime date(*value.pdate);
        strValue = date.Format();
        break;
    }
    }
    ReleaseVariant(&cell);
    ReleaseVariant(&value);
    return strValue;
}

// @gms 0x140ef7420 ?SaveAs@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H00HH@Z
BOOL CXLAutomation::SaveAs(CString strFile, int nFormat, CString strPassword, CString strWritePassword, BOOL bReadOnlyRecommended, BOOL bBackup)
{
    if (m_pWorkbook == NULL)
        return FALSE;
    ClearAllArgs();
    AddArgumentBool(L"CreateBackup", 0, bBackup);
    AddArgumentBool(L"ReadOnlyRecommended", 0, bReadOnlyRecommended);
    AddArgumentCString(L"WriteResPassword", 0, strWritePassword);
    AddArgumentCString(L"Password", 0, strPassword);
    AddArgumentCString(L"FileName", 0, strFile);
    if (!Invoke(m_pWorkbook, L"SaveAs", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef7700 ?DeleteRow@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::DeleteRow(int nRow)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    VARIANTARG row;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nRow);
    if (!Invoke(m_pWorksheet, L"Rows", &row, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(L"Shift", 0, XL_SHIFT_UP);
    if (!Invoke(row.pdispVal, L"Delete", NULL, DISPATCH_METHOD, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140ef79d0 ?ReleaseExcel@CXLAutomation@@QEAAHXZ
BOOL CXLAutomation::ReleaseExcel()
{
    if (m_pExcel == NULL)
        return TRUE;
    ClearAllArgs();
    Invoke(m_pExcel, L"Quit", NULL, DISPATCH_METHOD, 0);
    ReleaseDispatch();
    return TRUE;
}

// @gms 0x140ef7b70 ?CreateWorkSheet@CXLAutomation@@QEAAHXZ
BOOL CXLAutomation::CreateWorkSheet()
{
    if (m_pExcel == NULL)
        return FALSE;

    VARIANTARG books, result;
    ClearAllArgs();
    if (!Invoke(m_pExcel, L"Workbooks", &books, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    ClearAllArgs();
    AddArgumentInt2(L"Template", 0, XL_WORKSHEET_TEMPLATE);
    BOOL bAdded = Invoke(books.pdispVal, L"Add", &result, DISPATCH_METHOD, 0);
    ReleaseVariant(&books);
    if (!bAdded)
        return FALSE;
    m_pWorkbook = result.pdispVal;

    ClearAllArgs();
    AddArgumentInt2(NULL, 0, 1);
    BOOL bFound;
    if (Invoke(m_pWorkbook, L"Worksheets", &result, DISPATCH_PROPERTYGET, 0))
    {
        m_pWorksheet = result.pdispVal;
        bFound = TRUE;
    }
    else
        bFound = FALSE;
    return bFound;
}

// @gms 0x140ef7fe0 ?PasteText@CXLAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::PasteText(CString strText)
{
    VARIANTARG result, sheet;
    IDispatch* pRange = NULL;
    if (m_pWorksheet != NULL && !strText.IsEmpty())
    {
        long nSize = strText.GetLength();
        if (nSize != 0 && OpenClipboard(NULL))
        {
            EmptyClipboard();
            HGLOBAL hText = GlobalAlloc(GMEM_DDESHARE, nSize);
            char* pCopy = (char*)GlobalLock(hText);
            memcpy(pCopy, (const char*)strText, nSize);
            GlobalUnlock(hText);
            SetClipboardData(CF_TEXT, hText);
            CloseClipboard();

            ClearAllArgs();
            AddArgumentOLEString(NULL, 0, L"A1");
            if (Invoke(m_pWorksheet, L"Range", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
            {
                BOOL bPasted;
                pRange = result.pdispVal;
                ClearAllArgs();
                if (!Invoke(pRange, L"Select", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
                    goto failed;
                ClearAllArgs();
                if (!Invoke(m_pWorkbook, L"ActiveSheet", &sheet, DISPATCH_PROPERTYGET, 0))
                    goto failed;
                ClearAllArgs();
                ClearAllArgs();
                if (!Invoke(m_pWorkbook, L"ActiveSheet", &sheet, DISPATCH_PROPERTYGET, 0))
                    goto failed;
                ClearAllArgs();
                bPasted = Invoke(sheet.pdispVal, L"Paste", &result, DISPATCH_METHOD, 0);
                ReleaseVariant(&sheet);
                goto done;

            failed:
                bPasted = FALSE;
            done:
                if (pRange != NULL)
                    pRange->Release();
                return bPasted;
            }
        }
    }
    return FALSE;
}

// @gms 0x140ef8220 ?UpdateChart@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::UpdateChart(int nColumn)
{
    if (m_pWorksheet == NULL)
        return FALSE;
    if (m_pWorkbook == NULL)
        return FALSE;
    if (m_pChart == NULL)
        return FALSE;

    VARIANTARG result;
    IDispatch* pRange = NULL;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, m_nChartType);
    BOOL bOk = Invoke(m_pChart, L"ChartType", &result, DISPATCH_PROPERTYPUT, 0);

    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nColumn);
    if (!Invoke(m_pWorksheet, L"Columns", &result, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    pRange = result.pdispVal;
    ClearAllArgs();
    AddArgumentInt2(L"PlotBy", 0, XL_COLUMNS);
    AddArgumentDispatch(L"Source", 0, pRange);
    if (!Invoke(m_pChart, L"SetSourceData", NULL, DISPATCH_METHOD, XL_FREEARGS))
        bOk = FALSE;
    ClearAllArgs();
    return bOk;
}

// @gms 0x140ef8650 ?UpdateColumnsChart@CXLAutomation@@QEAAHHHHH@Z
BOOL CXLAutomation::UpdateColumnsChart(int nXColumn, int nYColumn, int nRow1, int nRow2)
{
    if (m_pWorksheet != NULL && m_pWorkbook != NULL && m_pChart != NULL)
    {
        VARIANTARG result, range;
        ClearAllArgs();
        AddArgumentInt2(NULL, 0, m_nChartType);
        BOOL bOk = Invoke(m_pChart, L"ChartType", &result, DISPATCH_PROPERTYPUT, 0);

        ClearAllArgs();
        CString strRange = "B:B,D:D";                                              // the two columns
        strRange.SetAt(0, nXColumn + 'A' - 1);
        strRange.SetAt(2, nXColumn + 'A' - 1);
        strRange.SetAt(4, nYColumn + 'A' - 1);
        strRange.SetAt(6, nYColumn + 'A' - 1);
        if (nRow1 > 0 && nRow2 > 0)
        {
            char cXColumn = strRange[0];
            char cYColumn = strRange[4];
            strRange.Format("%c%d:%c%d,%c%d:%c%d", cXColumn, nRow1, cXColumn, nRow2, cYColumn, nRow1, cYColumn, nRow2);
        }
        AddArgumentCString(NULL, 0, strRange);
        bOk &= Invoke(m_pWorksheet, L"Range", &range, DISPATCH_PROPERTYGET, XL_FREEARGS);
        IDispatch* pRange = range.pdispVal;
        ClearAllArgs();
        bOk &= Invoke(pRange, L"Select", &result, DISPATCH_PROPERTYGET, 0);
        ClearAllArgs();
        AddArgumentInt2(L"PlotBy", 0, XL_COLUMNS);
        AddArgumentDispatch(L"Source", 0, pRange);
        if (!Invoke(m_pChart, L"SetSourceData", NULL, DISPATCH_METHOD, XL_FREEARGS))
            bOk = FALSE;
        ClearAllArgs();
        return bOk;
    }
    return FALSE;
}

// @gms 0x140ef8c80 ?AddArgumentOLEStringArray@CXLAutomation@@IEAAHPEA_WGPEAPEA_WH@Z
BOOL CXLAutomation::AddArgumentOLEStringArray(LPOLESTR szName, WORD wFlags, LPOLESTR* paszValue, int nCount)
{
    SAFEARRAYBOUND bound;
    bound.cElements = nCount;
    bound.lLbound = 0;
    SAFEARRAY* pArray = SafeArrayCreate(VT_VARIANT, 1, &bound);
    if (pArray == NULL)
        return FALSE;

    VARIANTARG* pFirst;
    SafeArrayAccessData(pArray, (void**)&pFirst);
    VARIANTARG* pItem = pFirst;
    for (int i = 0; i < nCount; i++)
    {
        ClearVariant(pItem);
        pItem->vt = VT_BSTR;
        if ((pItem->bstrVal = SysAllocString(*paszValue++)) == NULL)
        {
            pItem = pFirst;                                                    // give back what was copied so far
            for (int k = 0; k < i; k++)
            {
                SysFreeString(pItem->bstrVal);
                pItem++;
            }
            SafeArrayDestroy(pArray);
            return FALSE;
        }
        pItem++;
    }
    SafeArrayUnaccessData(pArray);

    AddArgumentCommon(szName, wFlags, VT_VARIANT | VT_ARRAY);
    m_aArg[m_nArgs++].parray = pArray;
    return TRUE;
}

// @gms 0x140ef8e10 ?SetRangeValue@CXLAutomation@@QEAAHPEA_WN@Z
BOOL CXLAutomation::SetRangeValue(LPOLESTR szRange, double fValue)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    VARIANTARG range;
    ClearAllArgs();
    AddArgumentOLEString(NULL, 0, szRange);
    if (!Invoke(m_pWorksheet, L"Range", &range, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    AddArgumentDouble(NULL, 0, fValue);
    BOOL bOk = Invoke(range.pdispVal, L"Value", NULL, DISPATCH_PROPERTYPUT, 0);
    ReleaseVariant(&range);
    return bOk;
}

// @gms 0x140ef9150 ?CreateChart@CXLAutomation@@QEAAHH@Z
BOOL CXLAutomation::CreateChart(int nColumn)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    BOOL bOk;
    VARIANTARG range, result;
    IDispatch* pRange = NULL;
    IDispatch* pChart = NULL;

    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nColumn);
    if (!Invoke(m_pWorksheet, L"Columns", &range, DISPATCH_PROPERTYGET, XL_FREEARGS))
        goto failed;
    pRange = range.pdispVal;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"Charts", &result, DISPATCH_PROPERTYGET, 0))
        goto failed;
    ClearAllArgs();
    bOk = Invoke(result.pdispVal, L"Add", &range, DISPATCH_METHOD, 0);
    ReleaseVariant(&result);
    if (!bOk)
        goto failed;
    pChart = range.pdispVal;
    ClearAllArgs();
    if (!Invoke(m_pWorkbook, L"ActiveChart", &result, DISPATCH_PROPERTYGET, 0))
        goto failed;
    m_pChart = result.pdispVal;
    ClearAllArgs();
    AddArgumentInt2(NULL, 0, m_nChartType);
    if (!Invoke(m_pChart, L"ChartType", &result, DISPATCH_PROPERTYPUT, 0))
        goto failed;
    ClearAllArgs();
    AddArgumentInt2(L"PlotBy", 0, XL_COLUMNS);
    AddArgumentDispatch(L"Source", 0, pRange);
    pRange = NULL;                                                             // freed with the arguments
    if (!Invoke(m_pChart, L"SetSourceData", NULL, DISPATCH_METHOD, XL_FREEARGS))
        goto failed;
    bOk = TRUE;
    goto done;

failed:
    bOk = FALSE;
done:
    if (pRange != NULL)
        pRange->Release();
    if (pChart != NULL)
        pChart->Release();
    return bOk;
}

// @gms 0x140ef9770 ?SetCellValue@CXLAutomation@@QEAAHNNV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::SetCellValue(double fColumn, double fRow, CString strValue)
{
    if (m_pWorksheet == NULL)
        return FALSE;
    if (strValue.IsEmpty())
        return FALSE;

    VARIANTARG cell;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, fColumn);
    AddArgumentDouble(NULL, 0, fRow);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    AddArgumentCString(NULL, 0, strValue);
    if (!Invoke(cell.pdispVal, L"Value", NULL, DISPATCH_PROPERTYPUT, 0))
        return FALSE;
    ReleaseVariant(&cell);
    return TRUE;
}

// @gms 0x140ef9a00 ?AddArgumentOLEString@CXLAutomation@@IEAAHPEA_WG0@Z
BOOL CXLAutomation::AddArgumentOLEString(LPOLESTR szName, WORD wFlags, LPOLESTR szValue)
{
    BSTR bstrValue = SysAllocString(szValue);
    if (bstrValue == NULL)
        return FALSE;
    AddArgumentCommon(szName, wFlags, VT_BSTR);
    m_aArg[m_nArgs++].bstrVal = bstrValue;
    return TRUE;
}

// @gms 0x140ef9ab0 ?AddArgumentCString@CXLAutomation@@IEAAHPEA_WGV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
BOOL CXLAutomation::AddArgumentCString(LPOLESTR szName, WORD wFlags, CString strValue)
{
    BSTR bstrValue = strValue.AllocSysString();
    if (bstrValue == NULL)
        return FALSE;
    AddArgumentCommon(szName, wFlags, VT_BSTR);
    m_aArg[m_nArgs++].bstrVal = bstrValue;
    return TRUE;
}

// The small helpers are only seen expanded in their callers.
void CXLAutomation::AddArgumentCommon(LPOLESTR szName, WORD wFlags, VARTYPE vt)
{
    ClearVariant(&m_aArg[m_nArgs]);
    m_aArg[m_nArgs].vt = vt;
    m_awFlags[m_nArgs] = wFlags;
    if (szName != NULL)
    {
        m_aszName[m_nNamedArgs + 1] = szName;
        m_nNamedArgs++;
    }
}

BOOL CXLAutomation::AddArgumentBool(LPOLESTR szName, WORD wFlags, BOOL bValue)
{
    AddArgumentCommon(szName, wFlags, VT_BOOL);
    m_aArg[m_nArgs++].boolVal = bValue ? VARIANT_TRUE : VARIANT_FALSE;
    return TRUE;
}

BOOL CXLAutomation::AddArgumentInt2(LPOLESTR szName, WORD wFlags, int nValue)
{
    AddArgumentCommon(szName, wFlags, VT_I2);
    m_aArg[m_nArgs++].iVal = nValue;
    return TRUE;
}

BOOL CXLAutomation::AddArgumentDouble(LPOLESTR szName, WORD wFlags, double fValue)
{
    AddArgumentCommon(szName, wFlags, VT_R8);
    m_aArg[m_nArgs++].dblVal = fValue;
    return TRUE;
}

BOOL CXLAutomation::AddArgumentDispatch(LPOLESTR szName, WORD wFlags, IDispatch* pValue)
{
    AddArgumentCommon(szName, wFlags, VT_DISPATCH);
    m_aArg[m_nArgs++].pdispVal = pValue;
    return TRUE;
}

// @gms 0x140ef9da0 ?InitOLE@CXLAutomation@@IEAAHXZ
BOOL CXLAutomation::InitOLE()
{
    DWORD dwVersion = CoBuildVersion();
    if (rmm != HIWORD(dwVersion))
    {
        MessageBox(NULL, "Incorrect version of OLE libraries.", "Failed", MB_OK | MB_ICONSTOP);
        return FALSE;
    }
    if (FAILED(OleInitialize(NULL)))
    {
        MessageBox(NULL, "Cannot initialize OLE.", "Failed", MB_OK | MB_ICONSTOP);
        return FALSE;
    }
    return TRUE;
}

// @gms 0x140ef9e20 ??0CXLAutomation@@QEAA@XZ
CXLAutomation::CXLAutomation()
{
    m_nChartType = XL_AREA;
    m_nArgs = -1;
    m_nNamedArgs = -1;
    m_pExcel = NULL;
    m_pWorkbook = NULL;
    m_pWorksheet = NULL;
    m_pActiveSheet = NULL;
    m_pChart = NULL;
    InitOLE();
    StartExcel();
    SetExcelVisible(TRUE);
    CreateWorkSheet();
}

// @gms 0x140ef9ea0 ??0CXLAutomation@@QEAA@H@Z
CXLAutomation::CXLAutomation(BOOL bVisible)
{
    m_nArgs = -1;
    m_nNamedArgs = -1;
    m_pExcel = NULL;
    m_pWorkbook = NULL;
    m_pWorksheet = NULL;
    m_pChart = NULL;
    InitOLE();
    StartExcel();
    SetExcelVisible(bVisible);
    CreateWorkSheet();
}

// @gms 0x140ef9f20 ??1CXLAutomation@@UEAA@XZ
CXLAutomation::~CXLAutomation()
{
    ReleaseExcel();
    ReleaseDispatch();
    OleUninitialize();
}

// @gms 0x140efa0c0 ?ClearAllArgs@CXLAutomation@@IEAAXXZ
void CXLAutomation::ClearAllArgs()
{
    for (int i = 0; i < m_nArgs; i++)
    {
        if (m_awFlags[i] & XL_NOFREEVARIANT)
            ClearVariant(&m_aArg[i]);
        else
            ReleaseVariant(&m_aArg[i]);
    }
    m_nArgs = 0;
    m_nNamedArgs = 0;
}

// @gms 0x140efa170 ?ReleaseDispatch@CXLAutomation@@IEAAXXZ
void CXLAutomation::ReleaseDispatch()
{
    if (m_pExcel != NULL)
    {
        m_pExcel->Release();
        m_pExcel = NULL;
    }
    if (m_pWorksheet != NULL)
    {
        m_pWorksheet->Release();
        m_pWorksheet = NULL;
    }
    if (m_pWorkbook != NULL)
    {
        m_pWorkbook->Release();
        m_pWorkbook = NULL;
    }
    if (m_pChart != NULL)
    {
        m_pChart->Release();
        m_pChart = NULL;
    }
}

// @gms 0x140efa200 ?SetExcelVisible@CXLAutomation@@IEAAHH@Z
BOOL CXLAutomation::SetExcelVisible(BOOL bVisible)
{
    if (m_pExcel == NULL)
        return FALSE;
    ClearAllArgs();
    AddArgumentBool(NULL, 0, bVisible);
    return Invoke(m_pExcel, L"Visible", NULL, DISPATCH_PROPERTYPUT, XL_FREEARGS);
}

void CXLAutomation::ClearVariant(VARIANTARG* pVariant)
{
    pVariant->vt = VT_EMPTY;
    pVariant->wReserved1 = 0;
    pVariant->wReserved2 = 0;
    pVariant->wReserved3 = 0;
    pVariant->lVal = 0;
}

// @gms 0x140efa3d0 ?ReleaseVariant@CXLAutomation@@IEAAXPEAUtagVARIANT@@@Z
void CXLAutomation::ReleaseVariant(VARIANTARG* pVariant)
{
    VARTYPE vt = pVariant->vt & 0xfff;                                         // without the array and reference bits
    if (V_ISARRAY(pVariant))
    {
        if (vt == VT_VARIANT)
        {
            long nLow, nHigh;
            SafeArrayGetLBound(pVariant->parray, 1, &nLow);
            SafeArrayGetUBound(pVariant->parray, 1, &nHigh);
            if (nHigh > nLow)
            {
                nHigh -= nLow;
                VARIANTARG* pItem;
                SafeArrayAccessData(pVariant->parray, (void**)&pItem);
                for (int i = 0; i < nHigh; i++)
                {
                    ReleaseVariant(pItem);
                    pItem++;
                }
                SafeArrayUnaccessData(pVariant->parray);
            }
            SafeArrayDestroy(pVariant->parray);
        }
        else
        {
            MessageBox(NULL, "ReleaseVariant: Array contains non-variant type", "Failed", MB_OK | MB_ICONSTOP);
        }
    }
    else
    {
        switch (vt)
        {
        case VT_DISPATCH:
            pVariant->pdispVal->Release();
            break;
        case VT_BSTR:
            SysFreeString(pVariant->bstrVal);
            break;
        }
    }
    ClearVariant(pVariant);
}

// @gms 0x140efa520 ?GetRange@CXLAutomation@@IEAAHPEAUtagVARIANT@@HHHH@Z
BOOL CXLAutomation::GetRange(VARIANTARG* pRange, int nCol1, int nRow1, int nCol2, int nRow2)
{
    if (m_pWorksheet == NULL)
        return FALSE;

    VARIANTARG cell, active, address1, address2;
    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol1);
    AddArgumentDouble(NULL, 0, nRow1);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    if (!Invoke(cell.pdispVal, L"Select", NULL, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    if (!Invoke(m_pExcel, L"ActiveCell", &active, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    if (!Invoke(active.pdispVal, L"Address", &address1, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    if (address1.vt != VT_BSTR)
        return FALSE;
    BSTR bstrFrom = address1.bstrVal;

    ClearAllArgs();
    AddArgumentDouble(NULL, 0, nCol2);
    AddArgumentDouble(NULL, 0, nRow2);
    if (!Invoke(m_pWorksheet, L"Cells", &cell, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    if (!Invoke(cell.pdispVal, L"Select", NULL, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    if (!Invoke(m_pExcel, L"ActiveCell", &active, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    if (!Invoke(active.pdispVal, L"Address", &address2, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    if (address2.vt != VT_BSTR)
        return FALSE;
    BSTR bstrTo = address2.bstrVal;

    ClearAllArgs();
    AddArgumentOLEString(NULL, 0, bstrFrom);
    AddArgumentOLEString(NULL, 0, bstrTo);
    if (!Invoke(m_pWorksheet, L"Range", pRange, DISPATCH_PROPERTYGET, 0))
        return FALSE;
    ClearAllArgs();
    if (!Invoke(pRange->pdispVal, L"Select", NULL, DISPATCH_PROPERTYGET, XL_FREEARGS))
        return FALSE;
    return TRUE;
}

// @gms 0x140efab10 ?ShowException@CXLAutomation@@IEAAXPEA_WJPEAUtagEXCEPINFO@@I@Z
void CXLAutomation::ShowException(LPOLESTR szMember, HRESULT hr, EXCEPINFO* pException, unsigned int nArgError)
{
    char szText[512];
    switch (hr)                                                                // the member's name is a wide text, as in the client
    {
    case DISP_E_UNKNOWNNAME:
        wsprintf(szText, "%s: Unknown name or named argument.", szMember);
        break;
    case DISP_E_BADPARAMCOUNT:
        wsprintf(szText, "%s: Incorrect number of arguments.", szMember);
        break;
    case DISP_E_EXCEPTION:
        wsprintf(szText, "%s: Error %d: ", szMember, pException->wCode);
        if (pException->bstrDescription != NULL)
            lstrcat(szText, (char*)pException->bstrDescription);
        else
            lstrcat(szText, "<<No Description>>");
        break;
    case DISP_E_MEMBERNOTFOUND:
        wsprintf(szText, "%s: method or property not found.", szMember);
        break;
    case DISP_E_OVERFLOW:
        wsprintf(szText, "%s: Overflow while coercing argument values.", szMember);
        break;
    case DISP_E_NONAMEDARGS:
        wsprintf(szText, "%s: Object implementation does not support named arguments.", szMember);
        break;
    case DISP_E_UNKNOWNLCID:
        wsprintf(szText, "%s: The locale ID is unknown.", szMember);
        break;
    case DISP_E_PARAMNOTOPTIONAL:
        wsprintf(szText, "%s: Missing a required parameter.", szMember);
        break;
    case DISP_E_PARAMNOTFOUND:
        wsprintf(szText, "%s: Argument not found, argument %d.", szMember, nArgError);
        break;
    case DISP_E_TYPEMISMATCH:
        wsprintf(szText, "%s: Type mismatch, argument %d.", szMember, nArgError);
        break;
    default:
        wsprintf(szText, "%s: Unknown error occured.", szMember);
        break;
    }
    MessageBox(NULL, szText, "OLE Error", MB_OK | MB_ICONSTOP);
}

// @gms 0x140efacb0 ?Invoke@CXLAutomation@@IEAAHPEAUIDispatch@@PEA_WPEAUtagVARIANT@@GG@Z
BOOL CXLAutomation::Invoke(IDispatch* pObject, LPOLESTR szMember, VARIANTARG* pReturn, WORD wAction, WORD wFlags)
{
    m_aszName[0] = szMember;
    HRESULT hr = pObject->GetIDsOfNames(IID_NULL, m_aszName, 1 + m_nNamedArgs, LOCALE_SYSTEM_DEFAULT, m_aDispId);
    if (FAILED(hr))
    {
        if (!(wFlags & XL_NOSHOWEXCEPTIONS))
            ShowException(szMember, hr, NULL, 0);
        return FALSE;
    }

    if (pReturn != NULL)
        ClearVariant(pReturn);
    if (wAction & (DISPATCH_PROPERTYPUT | DISPATCH_PROPERTYPUTREF))            // the value goes as a named argument
    {
        m_nNamedArgs = 1;
        m_aDispId[1] = DISPID_PROPERTYPUT;
        pReturn = NULL;
    }

    DISPPARAMS params;
    params.rgdispidNamedArgs = m_aDispId + 1;
    params.rgvarg = m_aArg;
    params.cArgs = m_nArgs;
    params.cNamedArgs = m_nNamedArgs;

    EXCEPINFO exception;
    exception.pfnDeferredFillIn = NULL;
    unsigned int nArgError;
    hr = pObject->Invoke(m_aDispId[0], IID_NULL, LOCALE_SYSTEM_DEFAULT, wAction, &params, pReturn, &exception, &nArgError);
    if (wFlags & XL_FREEARGS)
        ClearAllArgs();
    if (FAILED(hr))
    {
        if (!(wFlags & XL_NOSHOWEXCEPTIONS))
            ShowException(szMember, hr, &exception, nArgError);
        SysFreeString(exception.bstrSource);
        SysFreeString(exception.bstrDescription);
        SysFreeString(exception.bstrHelpFile);
        return FALSE;
    }
    return TRUE;
}

// @gms 0x140efae70 ?StartExcel@CXLAutomation@@IEAAHXZ
BOOL CXLAutomation::StartExcel()
{
    if (m_pExcel != NULL)
        return TRUE;

    CLSID clsid;
    if (FAILED(CLSIDFromProgID(L"Excel.Application", &clsid)))
    {
        MessageBox(NULL, "Cannot obtain CLSID from ProgID", "Failed", MB_OK | MB_ICONSTOP);
        return FALSE;
    }
    if (FAILED(CoCreateInstance(clsid, NULL, CLSCTX_LOCAL_SERVER, IID_IDispatch, (void**)&m_pExcel)))
    {
        MessageBox(NULL, "Cannot start an instance of Excel for Automation.", "Failed", MB_OK | MB_ICONSTOP);
        return FALSE;
    }
    return TRUE;
}
#endif  // MS2_GMS2

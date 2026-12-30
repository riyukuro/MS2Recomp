// xlezautomation_gms2.cpp - CXLEzAutomation, the thin class over CXLAutomation of the GMS2 client (see xlautomation_gms2.h). The `@gms`
// tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\xlezautomation_gms2.cpp
#ifdef MS2_GMS2
#include <afxwin.h>
#include "ms2/client/ms2/xlautomation_gms2.h"

const int XL_NORMAL = -4143;                                                   // xlNormal, the workbook's file format

// @gms 0x140efb270 ?CountFilledColumns@CXLEzAutomation@@QEAAHXZ
int CXLEzAutomation::CountFilledColumns()
{
    return m_pServer->CountFilledColumns();
}

// @gms 0x140efb280 ?CountFilledRows@CXLEzAutomation@@QEAAHXZ
int CXLEzAutomation::CountFilledRows()
{
    return m_pServer->CountFilledRows();
}

// @gms 0x140efb290 ?AddWorksheet@CXLEzAutomation@@QEAAHXZ
int CXLEzAutomation::AddWorksheet()
{
    return m_pServer->AddWorksheet();
}

// @gms 0x140efb2a0 ?GetChartCount@CXLEzAutomation@@QEAAHXZ
int CXLEzAutomation::GetChartCount()
{
    return m_pServer->GetChartCount();
}

// @gms 0x140efb2b0 ?GetWorksheetCount@CXLEzAutomation@@QEAAHXZ
int CXLEzAutomation::GetWorksheetCount()
{
    return m_pServer->GetWorksheetCount();
}

// @gms 0x140efb2e0 ?SetChartName@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::SetChartName(CString strName)
{
    return m_pServer->SetChartName(strName);
}

// @gms 0x140efb340 ?SetWorksheetName@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::SetWorksheetName(CString strName)
{
    return m_pServer->SetWorksheetName(strName);
}

// @gms 0x140efb3a0 ?SortRange@CXLEzAutomation@@QEAAHHHHHH@Z
BOOL CXLEzAutomation::SortRange(int nCol1, int nRow1, int nCol2, int nRow2, int nKeyCol)
{
    return m_pServer->SortRange(nCol1, nRow1, nCol2, nRow2, nKeyCol);
}

// @gms 0x140efb3b0 ?FindInRange@CXLEzAutomation@@QEAAHHHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@PEAH1@Z
BOOL CXLEzAutomation::FindInRange(int nCol1, int nRow1, int nCol2, int nRow2, CString strWhat, int* pnCol, int* pnRow)
{
    return m_pServer->FindInRange(nCol1, nRow1, nCol2, nRow2, strWhat, pnCol, pnRow);
}

// @gms 0x140efb450 ?FindInRow@CXLEzAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@PEAH1@Z
BOOL CXLEzAutomation::FindInRow(int nCol, int nRow, CString strWhat, int* pnCol, int* pnRow)
{
    return m_pServer->FindInRow(nCol, nRow, strWhat, pnCol, pnRow);
}

// @gms 0x140efb4d0 ?FindInColumn@CXLEzAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@PEAH1@Z
BOOL CXLEzAutomation::FindInColumn(int nCol, int nRow, CString strWhat, int* pnCol, int* pnRow)
{
    return m_pServer->FindInColumn(nCol, nRow, strWhat, pnCol, pnRow);
}

// @gms 0x140efb550 ?ClearCellColor@CXLEzAutomation@@QEAAHHH@Z
BOOL CXLEzAutomation::ClearCellColor(int nRow, int nCol)
{
    return m_pServer->ClearCellColor(nRow, nCol);
}

// @gms 0x140efb560 ?MoveRange@CXLEzAutomation@@QEAAHHHHHHHHH@Z
BOOL CXLEzAutomation::MoveRange(int nCol1, int nRow1, int nCol2, int nRow2, int nToCol1, int nToRow1, int nToCol2, int nToRow2)
{
    return m_pServer->MoveRange(nCol1, nRow1, nCol2, nRow2, nToCol1, nToRow1, nToCol2, nToRow2);
}

// @gms 0x140efb570 ?ClearCell@CXLEzAutomation@@QEAAHHH@Z
BOOL CXLEzAutomation::ClearCell(int nCol, int nRow)
{
    return m_pServer->ClearCell(nCol, nRow);
}

// @gms 0x140efb580 ?SetCellColor@CXLEzAutomation@@QEAAHHHH@Z
BOOL CXLEzAutomation::SetCellColor(int nRow, int nCol, int nColorIndex)
{
    return m_pServer->SetCellColor(nRow, nCol, nColorIndex);
}

// @gms 0x140efb590 ?SetCellNumberFormat@CXLEzAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::SetCellNumberFormat(int nRow, int nCol, CString strFormat)
{
    return m_pServer->SetCellNumberFormat(nRow, nCol, strFormat);
}

// @gms 0x140efb600 ?GetWorksheetName@CXLEzAutomation@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
CString CXLEzAutomation::GetWorksheetName(int nSheet)
{
    return m_pServer->GetWorksheetName(nSheet);
}

// @gms 0x140efb630 ?SetAxisSpacing@CXLEzAutomation@@QEAAHHH@Z
BOOL CXLEzAutomation::SetAxisSpacing(int nLabels, int nMarks)
{
    return m_pServer->SetAxisSpacing(nLabels, nMarks);
}

// @gms 0x140efb640 ?CountFilledCells@CXLEzAutomation@@QEAAHH@Z
int CXLEzAutomation::CountFilledCells(int nColumn)
{
    return m_pServer->CountFilledCells(nColumn);
}

// @gms 0x140efb650 ?OpenTextFile@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::OpenTextFile(CString strFile)
{
    return m_pServer->OpenTextFile(strFile);
}

// @gms 0x140efb6b0 ?AddErrorBar@CXLEzAutomation@@QEAAHHHHHHH@Z
BOOL CXLEzAutomation::AddErrorBar(int nPlusCol, int nPlusRow1, int nPlusRow2, int nMinusCol, int nMinusRow1, int nMinusRow2)
{
    return m_pServer->AddErrorBar(nPlusCol, nPlusRow1, nPlusRow2, nMinusCol, nMinusRow1, nMinusRow2);
}

// @gms 0x140efb6c0 ?SetAxisTitles@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@0@Z
BOOL CXLEzAutomation::SetAxisTitles(CString strX, CString strY)
{
    return m_pServer->SetAxisTitles(strX, strY);
}

// @gms 0x140efb750 ?MergeCells@CXLEzAutomation@@QEAAHHHHH@Z
BOOL CXLEzAutomation::MergeCells(int nCol1, int nRow1, int nCol2, int nRow2)
{
    return m_pServer->MergeCells(nCol1, nRow1, nCol2, nRow2);
}

// @gms 0x140efb760 ?SetFontBold@CXLEzAutomation@@QEAAHHHHHH@Z
BOOL CXLEzAutomation::SetFontBold(int nCol1, int nRow1, int nCol2, int nRow2, BOOL bBold)
{
    return m_pServer->SetFontBold(nCol1, nRow1, nCol2, nRow2, bBold);
}

// @gms 0x140efb770 ?SetFontSize@CXLEzAutomation@@QEAAHHHHHH@Z
BOOL CXLEzAutomation::SetFontSize(int nCol1, int nRow1, int nCol2, int nRow2, int nSize)
{
    return m_pServer->SetFontSize(nCol1, nRow1, nCol2, nRow2, nSize);
}

// @gms 0x140efb7d0 ?OpenExcelFile@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::OpenExcelFile(CString strFile)
{
    return m_pServer->OpenExcelFile(strFile);
}

// @gms 0x140efb830 ?CopyBitmap@CXLEzAutomation@@QEAAHPEAUtagBITMAPINFOHEADER@@@Z
BOOL CXLEzAutomation::CopyBitmap(BITMAPINFOHEADER* pDib)
{
    return m_pServer->CopyBitmap(pDib);
}

// @gms 0x140efb840 ?PasteBitmap@CXLEzAutomation@@QEAAHHH@Z
BOOL CXLEzAutomation::PasteBitmap(int nCol, int nRow)
{
    return m_pServer->PasteBitmap(NULL, nCol, nRow, 0, 0);
}

// @gms 0x140efb870 ?InsertPicture@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@HH@Z
BOOL CXLEzAutomation::InsertPicture(CString strFile, int nCol, int nRow)
{
    return m_pServer->InsertPicture(strFile, nCol, nRow, 0.5, 0.5);
}

// @gms 0x140efb8e0 ?GetCellValue@CXLEzAutomation@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HH@Z
CString CXLEzAutomation::GetCellValue(int nCol, int nRow)
{
    return m_pServer->GetCellValue(nCol, nRow);
}

// @gms 0x140efb910 ?SaveAs@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@00HH@Z
BOOL CXLEzAutomation::SaveAs(CString strFile, CString strPassword, CString strWritePassword, BOOL bReadOnlyRecommended, BOOL bBackup)
{
    return m_pServer->SaveAs(strFile, XL_NORMAL, strPassword, strWritePassword, bReadOnlyRecommended, bBackup);
}

// @gms 0x140efba10 ?SetCellValue@CXLEzAutomation@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::SetCellValue(int nCol, int nRow, CString strValue)
{
    return m_pServer->SetCellValue(nCol, nRow, strValue);
}

// @gms 0x140efba80 ?PasteText@CXLEzAutomation@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@@Z
BOOL CXLEzAutomation::PasteText(CString strText)
{
    return m_pServer->PasteText(strText);
}

// @gms 0x140efbae0 ?UpdateColumnsChart@CXLEzAutomation@@QEAAHHHHH@Z
BOOL CXLEzAutomation::UpdateColumnsChart(int nXColumn, int nYColumn, int nRow1, int nRow2)
{
    return m_pServer->UpdateColumnsChart(nXColumn, nYColumn, nRow1, nRow2);
}

// @gms 0x140efbaf0 ?UpdateChart@CXLEzAutomation@@QEAAHH@Z
BOOL CXLEzAutomation::UpdateChart(int nColumn)
{
    return m_pServer->UpdateChart(nColumn);
}

// @gms 0x140efbb00 ?CreateChart@CXLEzAutomation@@QEAAHH@Z
BOOL CXLEzAutomation::CreateChart(int nColumn)
{
    return m_pServer->CreateChart(nColumn);
}

// @gms 0x140efbb10 ?StartServer@CXLEzAutomation@@QEAAHH@Z
BOOL CXLEzAutomation::StartServer(BOOL bVisible)
{
    if (m_pServer == NULL)
    {
        m_pServer = new CXLAutomation(bVisible);
        return TRUE;
    }
    return FALSE;
}

// @gms 0x140efbb80 ?ReleaseServer@CXLEzAutomation@@QEAAXXZ
void CXLEzAutomation::ReleaseServer()
{
    delete m_pServer;
    m_pServer = NULL;
}

// @gms 0x140efbbb0 ??0CXLEzAutomation@@QEAA@XZ
CXLEzAutomation::CXLEzAutomation()
{
    m_pServer = new CXLAutomation(FALSE);
}

// @gms 0x140efbc00 ??0CXLEzAutomation@@QEAA@H@Z
CXLEzAutomation::CXLEzAutomation(BOOL bVisible)
{
    m_pServer = new CXLAutomation(bVisible);
}

CXLEzAutomation::~CXLEzAutomation()
{
    delete m_pServer;
}
#endif  // MS2_GMS2

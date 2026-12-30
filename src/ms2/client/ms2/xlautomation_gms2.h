// xlautomation_gms2.h - the Excel automation classes that are linked into the GMS2 client (names from the RTTI: CXLAutomation,
// CXLEzAutomation). Nothing in the client calls them. Member and function names are ours, the text names the Excel member it drives.
#pragma once
#ifdef MS2_GMS2
#include <afxwin.h>
#include <ole2.h>

const int XL_MAX_ARGS = 10;                                                    // arguments of one call

const WORD XL_NOFREEVARIANT = 0x01;                                            // the argument stays with the caller
const WORD XL_FREEARGS = 0x02;                                                 // free the arguments after the call
const WORD XL_NOSHOWEXCEPTIONS = 0x03;                                         // no message box; tested as a mask

class CXLAutomation
{
public:
    CXLAutomation();
    CXLAutomation(BOOL bVisible);
    virtual ~CXLAutomation();

    int CountFilledColumns();
    int CountFilledRows();
    int AddWorksheet();
    int GetChartCount();
    int GetWorksheetCount();
    BOOL SetDisplayAlerts(BOOL bShow);
    BOOL SortRange(int nCol1, int nRow1, int nCol2, int nRow2, int nKeyCol);
    BOOL FindInRange(int nCol1, int nRow1, int nCol2, int nRow2, CString strWhat, int* pnCol, int* pnRow);
    BOOL FindInRow(int nRow1, int nRow2, CString strWhat, int* pnCol, int* pnRow);
    BOOL FindInColumn(int nCol1, int nCol2, CString strWhat, int* pnCol, int* pnRow);
    BOOL ClearCellColor(int nRow, int nCol);
    BOOL MoveRange(int nCol1, int nRow1, int nCol2, int nRow2, int nToCol1, int nToRow1, int nToCol2, int nToRow2);
    BOOL ClearCell(int nCol, int nRow);
    BOOL SetCellColor(int nRow, int nCol, int nColorIndex);
    BOOL SetCellNumberFormat(int nRow, int nCol, CString strFormat);
    CString GetWorksheetName(int nSheet);
    BOOL SetAxisSpacing(int nLabels, int nMarks);
    int CountFilledCells(int nColumn);
    BOOL OpenTextFile(CString strFile);
    BOOL AddErrorBar(int nPlusCol, int nPlusRow1, int nPlusRow2, int nMinusCol, int nMinusRow1, int nMinusRow2);
    BOOL SetAxisTitles(CString strX, CString strY);
    BOOL MergeCells(int nCol1, int nRow1, int nCol2, int nRow2);
    BOOL SetFontBold(int nCol1, int nRow1, int nCol2, int nRow2, BOOL bBold);
    BOOL SetFontSize(int nCol1, int nRow1, int nCol2, int nRow2, int nSize);
    BOOL SelectWorksheet(int nSheet);
    BOOL SelectChart(int nChart);
    BOOL SetChartName(CString strName);
    BOOL SetWorksheetName(CString strName);
    BOOL InsertRow(int nRow);
    BOOL AddSeries(int nXCol1, int nXRow1, int nXCol2, int nXRow2, int nYCol1, int nYRow1, int nYCol2, int nYRow2, const char* pszName);
    BOOL CreateColumnsChart(int nXColumn, int nYColumn);
    BOOL OpenExcelFile(CString strFile);
    BOOL PasteBitmap(BITMAPINFOHEADER* pDib, int nCol, int nRow, double fScaleWidth, double fScaleHeight);
    BOOL InsertPicture(CString strFile, int nCol, int nRow, double fScaleWidth, double fScaleHeight);
    BOOL CopyBitmap(BITMAPINFOHEADER* pDib);
    CString GetCellValue(int nCol, int nRow);
    BOOL SaveAs(CString strFile, int nFormat, CString strPassword, CString strWritePassword, BOOL bReadOnlyRecommended, BOOL bBackup);
    BOOL DeleteRow(int nRow);
    BOOL ReleaseExcel();
    BOOL CreateWorkSheet();
    BOOL PasteText(CString strText);
    BOOL UpdateChart(int nColumn);
    BOOL UpdateColumnsChart(int nXColumn, int nYColumn, int nRow1, int nRow2);
    BOOL SetRangeValue(LPOLESTR szRange, double fValue);
    BOOL CreateChart(int nColumn);
    BOOL SetCellValue(double fColumn, double fRow, CString strValue);

protected:
    BOOL AddArgumentOLEStringArray(LPOLESTR szName, WORD wFlags, LPOLESTR* paszValue, int nCount);
    BOOL AddArgumentOLEString(LPOLESTR szName, WORD wFlags, LPOLESTR szValue);
    BOOL AddArgumentCString(LPOLESTR szName, WORD wFlags, CString strValue);
    void AddArgumentCommon(LPOLESTR szName, WORD wFlags, VARTYPE vt);
    BOOL AddArgumentBool(LPOLESTR szName, WORD wFlags, BOOL bValue);
    BOOL AddArgumentInt2(LPOLESTR szName, WORD wFlags, int nValue);
    BOOL AddArgumentDouble(LPOLESTR szName, WORD wFlags, double fValue);
    BOOL AddArgumentDispatch(LPOLESTR szName, WORD wFlags, IDispatch* pValue);
    BOOL InitOLE();
    void ClearAllArgs();
    void ReleaseDispatch();
    BOOL SetExcelVisible(BOOL bVisible);
    void ClearVariant(VARIANTARG* pVariant);
    void ReleaseVariant(VARIANTARG* pVariant);
    BOOL GetRange(VARIANTARG* pRange, int nCol1, int nRow1, int nCol2, int nRow2);
    void ShowException(LPOLESTR szMember, HRESULT hr, EXCEPINFO* pException, unsigned int nArgError);
    BOOL Invoke(IDispatch* pObject, LPOLESTR szMember, VARIANTARG* pReturn, WORD wAction, WORD wFlags);
    BOOL StartExcel();

    int m_nChartType;                                                          // +0x8, the default ctor sets xlArea
    int m_nArgs;                                                               // +0xc
    int m_nNamedArgs;                                                          // +0x10
    VARIANTARG m_aArg[XL_MAX_ARGS];                                            // +0x18
    DISPID m_aDispId[XL_MAX_ARGS + 1];                                         // +0x108, the member and the named arguments
    LPOLESTR m_aszName[XL_MAX_ARGS + 1];                                       // +0x138
    WORD m_awFlags[XL_MAX_ARGS];                                               // +0x190
    IDispatch* m_pExcel;                                                       // +0x1a8
    IDispatch* m_pWorkbook;                                                    // +0x1b0
    IDispatch* m_pWorksheet;                                                   // +0x1b8
    IDispatch* m_pActiveSheet;                                                 // +0x1c0
    IDispatch* m_pChart;                                                       // +0x1c8
};
static_assert(sizeof(CXLAutomation) == 0x1d0, "CXLAutomation");

class CXLEzAutomation                                                          // the same calls for a user without OLE types
{
public:
    CXLEzAutomation();
    CXLEzAutomation(BOOL bVisible);
    virtual ~CXLEzAutomation();

    int CountFilledColumns();
    int CountFilledRows();
    int AddWorksheet();
    int GetChartCount();
    int GetWorksheetCount();
    BOOL SetChartName(CString strName);
    BOOL SetWorksheetName(CString strName);
    BOOL SortRange(int nCol1, int nRow1, int nCol2, int nRow2, int nKeyCol);
    BOOL FindInRange(int nCol1, int nRow1, int nCol2, int nRow2, CString strWhat, int* pnCol, int* pnRow);
    BOOL FindInRow(int nRow1, int nRow2, CString strWhat, int* pnCol, int* pnRow);
    BOOL FindInColumn(int nCol1, int nCol2, CString strWhat, int* pnCol, int* pnRow);
    BOOL ClearCellColor(int nRow, int nCol);
    BOOL MoveRange(int nCol1, int nRow1, int nCol2, int nRow2, int nToCol1, int nToRow1, int nToCol2, int nToRow2);
    BOOL ClearCell(int nCol, int nRow);
    BOOL SetCellColor(int nRow, int nCol, int nColorIndex);
    BOOL SetCellNumberFormat(int nRow, int nCol, CString strFormat);
    CString GetWorksheetName(int nSheet);
    BOOL SetAxisSpacing(int nLabels, int nMarks);
    int CountFilledCells(int nColumn);
    BOOL OpenTextFile(CString strFile);
    BOOL AddErrorBar(int nPlusCol, int nPlusRow1, int nPlusRow2, int nMinusCol, int nMinusRow1, int nMinusRow2);
    BOOL SetAxisTitles(CString strX, CString strY);
    BOOL MergeCells(int nCol1, int nRow1, int nCol2, int nRow2);
    BOOL SetFontBold(int nCol1, int nRow1, int nCol2, int nRow2, BOOL bBold);
    BOOL SetFontSize(int nCol1, int nRow1, int nCol2, int nRow2, int nSize);
    BOOL OpenExcelFile(CString strFile);
    BOOL CopyBitmap(BITMAPINFOHEADER* pDib);
    BOOL PasteBitmap(int nCol, int nRow);
    BOOL InsertPicture(CString strFile, int nCol, int nRow);
    CString GetCellValue(int nCol, int nRow);
    BOOL SaveAs(CString strFile, CString strPassword, CString strWritePassword, BOOL bReadOnlyRecommended, BOOL bBackup);
    BOOL SetCellValue(int nCol, int nRow, CString strValue);
    BOOL PasteText(CString strText);
    BOOL UpdateColumnsChart(int nXColumn, int nYColumn, int nRow1, int nRow2);
    BOOL UpdateChart(int nColumn);
    BOOL CreateChart(int nColumn);
    BOOL StartServer(BOOL bVisible);
    void ReleaseServer();

protected:
    CXLAutomation* m_pServer;                                                  // +0x8
};
#endif  // MS2_GMS2

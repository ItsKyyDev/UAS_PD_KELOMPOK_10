//
// UAS_PD_KELOMPOK_10Dlg.h : header file
//

#pragma once

struct Tugas
{
	int id;
	CString nama;
	CString pj;
	CString deadline;
	CString status;
	int progres;

	Tugas* next;
};


// CUASPDKELOMPOK10Dlg dialog
class CUASPDKELOMPOK10Dlg : public CDialogEx
{
	// Construction
public:
	CUASPDKELOMPOK10Dlg(CWnd* pParent = nullptr);

	// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_UAS_PD_KELOMPOK_10_DIALOG };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);

	// Implementation
protected:
	HICON m_hIcon;

	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();

	DECLARE_MESSAGE_MAP()

private:

	// Linked List
	Tugas* head;

	// Control
	CListCtrl m_listTugas;
	CComboBox m_status;

	// Function
	void TambahTugas();
	Tugas* CariByID(int id);
	void RefreshList();
	void SaveToFile();
	void LoadFromFile();

public:

	// Event Button
	afx_msg void OnBnClickedBtnTambah();
	afx_msg void OnBnClickedButtonSimpan();
	afx_msg void OnBnClickedButtonCari();
	afx_msg void OnBnClickedBtnEdit();
	afx_msg void OnBnClickedButtonHapus();
	afx_msg void OnBnClickedButtonUpdate();
	afx_msg void OnBnClickedButtonProgress();
};
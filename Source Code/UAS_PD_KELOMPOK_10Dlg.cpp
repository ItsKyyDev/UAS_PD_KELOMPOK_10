
// UAS_PD_KELOMPOK_10Dlg.cpp : implementation file
//

#include "pch.h"
#include "framework.h"
#include "UAS_PD_KELOMPOK_10.h"
#include "UAS_PD_KELOMPOK_10Dlg.h"
#include "afxdialogex.h"
#include <fstream>
#include <sstream>
#include <string>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CAboutDlg dialog used for App About

class CAboutDlg : public CDialogEx
{
public:
	CAboutDlg();

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

// Implementation
protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialogEx(IDD_ABOUTBOX)
{
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()


// CUASPDKELOMPOK10Dlg dialog



CUASPDKELOMPOK10Dlg::CUASPDKELOMPOK10Dlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_UAS_PD_KELOMPOK_10_DIALOG, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);

	head = nullptr;
}

void CUASPDKELOMPOK10Dlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_LIST_TUGAS, m_listTugas);
	DDX_Control(pDX, IDC_COMBO_STATUS, m_status);
}

BEGIN_MESSAGE_MAP(CUASPDKELOMPOK10Dlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()

	ON_BN_CLICKED(IDC_BTN_TAMBAH, &CUASPDKELOMPOK10Dlg::OnBnClickedBtnTambah)
	ON_BN_CLICKED(IDC_BUTTON_SIMPAN, &CUASPDKELOMPOK10Dlg::OnBnClickedButtonSimpan)
	ON_BN_CLICKED(IDC_BUTTON_CARI, &CUASPDKELOMPOK10Dlg::OnBnClickedButtonCari)
	ON_BN_CLICKED(IDC_BTN_EDIT, &CUASPDKELOMPOK10Dlg::OnBnClickedBtnEdit)
	ON_BN_CLICKED(IDC_BUTTON_HAPUS, &CUASPDKELOMPOK10Dlg::OnBnClickedButtonHapus)
	ON_BN_CLICKED(IDC_BUTTON_UPDATE, &CUASPDKELOMPOK10Dlg::OnBnClickedButtonUpdate)
	ON_BN_CLICKED(IDC_BUTTON_PROGRESS, &CUASPDKELOMPOK10Dlg::OnBnClickedButtonProgress)
END_MESSAGE_MAP()


// CUASPDKELOMPOK10Dlg message handlers

BOOL CUASPDKELOMPOK10Dlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	m_status.AddString(_T("Belum Dikerjakan"));
	m_status.AddString(_T("Dalam Proses"));
	m_status.AddString(_T("Selesai"));

	m_status.SetCurSel(0);

	m_listTugas.SetExtendedStyle(
		LVS_EX_FULLROWSELECT |
		LVS_EX_GRIDLINES
	);

	m_listTugas.InsertColumn(0, _T("ID"), LVCFMT_CENTER, 50);
	m_listTugas.InsertColumn(1, _T("Nama"), LVCFMT_LEFT, 120);
	m_listTugas.InsertColumn(2, _T("PJ"), LVCFMT_LEFT, 100);
	m_listTugas.InsertColumn(3, _T("Deadline"), LVCFMT_CENTER, 80);
	m_listTugas.InsertColumn(4, _T("Status"), LVCFMT_CENTER, 90);
	m_listTugas.InsertColumn(5, _T("%"), LVCFMT_CENTER, 50);

	LoadFromFile();

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CUASPDKELOMPOK10Dlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialogEx::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CUASPDKELOMPOK10Dlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// The system calls this function to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CUASPDKELOMPOK10Dlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}

//MULAI DARI SINI!!!
void CUASPDKELOMPOK10Dlg::RefreshList()
{
	m_listTugas.DeleteAllItems();

	Tugas* temp = head;
	int row = 0;

	while (temp != nullptr)
	{
		CString strID;
		strID.Format(_T("%d"), temp->id);

		CString strProgress;
		strProgress.Format(_T("%d"), temp->progres);

		m_listTugas.InsertItem(row, strID);
		m_listTugas.SetItemText(row, 1, temp->nama);
		m_listTugas.SetItemText(row, 2, temp->pj);
		m_listTugas.SetItemText(row, 3, temp->deadline);
		m_listTugas.SetItemText(row, 4, temp->status);
		m_listTugas.SetItemText(row, 5, strProgress);

		temp = temp->next;
		row++;
	}
}

void CUASPDKELOMPOK10Dlg::LoadFromFile()
{
	std::ifstream file("tugas.txt");

	if (!file.is_open())
		return;

	std::string line;

	while (getline(file, line))
	{
		std::stringstream ss(line);

		std::string id;
		std::string nama;
		std::string pj;
		std::string deadline;
		std::string status;
		std::string progres;

		getline(ss, id, '|');
		getline(ss, nama, '|');
		getline(ss, pj, '|');
		getline(ss, deadline, '|');
		getline(ss, status, '|');
		getline(ss, progres, '|');

		Tugas* baru = new Tugas;

		baru->id = atoi(id.c_str());
		baru->nama = CA2T(nama.c_str());
		baru->pj = CA2T(pj.c_str());
		baru->deadline = CA2T(deadline.c_str());
		baru->status = CA2T(status.c_str());
		baru->progres = atoi(progres.c_str());

		baru->next = nullptr;

		if (head == nullptr)
		{
			head = baru;
		}
		else
		{
			Tugas* temp = head;

			while (temp->next != nullptr)
			{
				temp = temp->next;
			}

			temp->next = baru;
		}
	}

	file.close();

	RefreshList();
}

Tugas* CUASPDKELOMPOK10Dlg::CariByID(int id)
{
	Tugas* temp = head;

	while (temp != nullptr)
	{
		if (temp->id == id)
		{
			return temp;
		}

		temp = temp->next;
	}

	return nullptr;
}

void CUASPDKELOMPOK10Dlg::OnBnClickedBtnTambah()
{
	{
		Tugas* baru = new Tugas;

		CString strID;
		CString strNama;
		CString strPJ;
		CString strDeadline;
		CString strProgress;

		GetDlgItemText(IDC_EDIT_ID, strID);
		GetDlgItemText(IDC_EDIT_NAMA, strNama);
		GetDlgItemText(IDC_EDIT_PJ, strPJ);
		GetDlgItemText(IDC_EDIT_DEADLINE, strDeadline);
		GetDlgItemText(IDC_EDIT_PROGRESS, strProgress);

		baru->id = _ttoi(strID);
		baru->nama = strNama;
		baru->pj = strPJ;
		baru->deadline = strDeadline;
		baru->progres = _ttoi(strProgress);

		m_status.GetWindowText(baru->status);

		baru->next = nullptr;

		if (head == nullptr)
		{
			head = baru;
		}
		else
		{
			Tugas* temp = head;

			while (temp->next != nullptr)
			{
				temp = temp->next;
			}

			temp->next = baru;
		}

		RefreshList();
	}
}

void CUASPDKELOMPOK10Dlg::OnBnClickedButtonSimpan()
{
	std::ofstream file("tugas.txt");

	if (!file.is_open())
	{
		AfxMessageBox(_T("Gagal membuka file!"));
		return;
	}

	Tugas* temp = head;

	while (temp != nullptr)
	{
		CT2A nama(temp->nama);
		CT2A pj(temp->pj);
		CT2A deadline(temp->deadline);
		CT2A status(temp->status);

		file << temp->id << "|"
			<< (LPCSTR)nama << "|"
			<< (LPCSTR)pj << "|"
			<< (LPCSTR)deadline << "|"
			<< (LPCSTR)status << "|"
			<< temp->progres
			<< std::endl;

		temp = temp->next;
	}

	file.close();

	AfxMessageBox(_T("Data berhasil disimpan!"));
}
void CUASPDKELOMPOK10Dlg::OnBnClickedButtonCari()
{
	CString strID;

	GetDlgItemText(
		IDC_EDIT_ID,
		strID);

	int id = _ttoi(strID);

	Tugas* hasil = CariByID(id);

	if (hasil == nullptr)
	{
		AfxMessageBox(_T("Data tidak ditemukan!"));
		return;
	}

	SetDlgItemText(
		IDC_EDIT_NAMA,
		hasil->nama);

	SetDlgItemText(
		IDC_EDIT_PJ,
		hasil->pj);

	SetDlgItemText(
		IDC_EDIT_DEADLINE,
		hasil->deadline);

	CString strProgress;

	strProgress.Format(
		_T("%d"),
		hasil->progres);

	SetDlgItemText(
		IDC_EDIT_PROGRESS,
		strProgress);

	int pos =
		m_status.FindStringExact(
			-1,
			hasil->status);

	if (pos != CB_ERR)
	{
		m_status.SetCurSel(pos);
	}

	AfxMessageBox(_T("Data ditemukan!"));
}

void CUASPDKELOMPOK10Dlg::OnBnClickedBtnEdit()
{
	CString strID;
	CString strNama;
	CString strPJ;
	CString strDeadline;
	CString strProgress;

	GetDlgItemText(IDC_EDIT_ID, strID);
	GetDlgItemText(IDC_EDIT_NAMA, strNama);
	GetDlgItemText(IDC_EDIT_PJ, strPJ);
	GetDlgItemText(IDC_EDIT_DEADLINE, strDeadline);
	GetDlgItemText(IDC_EDIT_PROGRESS, strProgress);

	int id = _ttoi(strID);

	Tugas* temp = CariByID(id);

	if (temp == nullptr)
	{
		AfxMessageBox(_T("Data tidak ditemukan!"));
		return;
	}

	temp->nama = strNama;
	temp->pj = strPJ;
	temp->deadline = strDeadline;
	temp->progres = _ttoi(strProgress);

	m_status.GetWindowText(temp->status);

	RefreshList();

	AfxMessageBox(_T("Data berhasil diedit!"));
}


void CUASPDKELOMPOK10Dlg::OnBnClickedButtonHapus()
{
	CString strID;
	GetDlgItemText(IDC_EDIT_ID, strID);

	int id = _ttoi(strID);

	if (head == nullptr)
	{
		AfxMessageBox(_T("Data kosong!"));
		return;
	}

	// Jika node pertama
	if (head->id == id)
	{
		Tugas* hapus = head;
		head = head->next;
		delete hapus;

		RefreshList();

		AfxMessageBox(_T("Data berhasil dihapus!"));
		return;
	}

	Tugas* prev = head;
	Tugas* curr = head->next;

	while (curr != nullptr)
	{
		if (curr->id == id)
		{
			prev->next = curr->next;
			delete curr;

			RefreshList();

			AfxMessageBox(_T("Data berhasil dihapus!"));
			return;
		}

		prev = curr;
		curr = curr->next;
	}

	AfxMessageBox(_T("Data tidak ditemukan!"));
}
void CUASPDKELOMPOK10Dlg::OnBnClickedButtonUpdate()
{
	CString strID;
	CString strProgress;

	GetDlgItemText(
		IDC_EDIT_ID,
		strID);

	GetDlgItemText(
		IDC_EDIT_PROGRESS,
		strProgress);

	int id = _ttoi(strID);

	Tugas* temp = CariByID(id);

	if (temp == nullptr)
	{
		AfxMessageBox(_T("Data tidak ditemukan!"));
		return;
	}

	m_status.GetWindowText(
		temp->status);

	temp->progres =
		_ttoi(strProgress);

	RefreshList();

	AfxMessageBox(
		_T("Status berhasil diperbarui!"));
}
void CUASPDKELOMPOK10Dlg::OnBnClickedButtonProgress()
{
	int totalTugas = 0;
	int selesai = 0;
	int proses = 0;
	int belum = 0;
	int totalProgress = 0;

	Tugas* temp = head;

	while (temp != nullptr)
	{
		totalTugas++;

		totalProgress += temp->progres;

		if (temp->status == _T("Selesai"))
		{
			selesai++;
		}
		else if (temp->status == _T("Dalam Proses"))
		{
			proses++;
		}
		else
		{
			belum++;
		}

		temp = temp->next;
	}

	int rataRata = 0;

	if (totalTugas > 0)
	{
		rataRata = totalProgress / totalTugas;
	}

	CString laporan;

	laporan.Format(
		_T("Jumlah Tugas : %d\n")
		_T("Tugas Selesai : %d\n")
		_T("Dalam Proses : %d\n")
		_T("Belum Dikerjakan : %d\n\n")
		_T("Rata-rata Progress : %d%%"),
		totalTugas,
		selesai,
		proses,
		belum,
		rataRata
	);

	AfxMessageBox(laporan);
}
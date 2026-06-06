# 📋 Aplikasi Pengelolaan Tugas Kelompok

Proyek UAS Pemrograman Dasar berbasis **GUI (Graphical User Interface)** menggunakan **Microsoft Foundation Class (MFC)** dan **Bahasa Pemrograman C++**.

Aplikasi ini digunakan untuk membantu pengguna dalam mengelola tugas kelompok, mulai dari pencatatan tugas, pemantauan progres, hingga penyimpanan data secara permanen menggunakan file teks.

---

## 👥 Anggota Kelompok

| Nama                  | NRP        | Tugas                         |
| --------------------- |------------| ----------------------------- |
| Riefky Latief Rosyadi | 3225600101 | Struktur Data dan Input Tugas |
| Raihan Dharma Putra A | 3225600108 | Status dan Monitoring Progres |
| Muhammad Haykal       | 3225600107 | Tampilan dan Manipulasi Data  |

---

## Fitur Utama

### ✅ Tambah Data Tugas

Menambahkan data tugas baru ke dalam sistem.

### ✅ Cari Data Tugas

Mencari tugas berdasarkan ID.

### ✅ Edit Data Tugas

Mengubah informasi tugas yang telah tersimpan.

### ✅ Hapus Data Tugas

Menghapus data tugas dari sistem.

### ✅ Simpan Data

Menyimpan data tugas ke file `tugas.txt`.

### ✅ Load Data

Membaca data dari file saat aplikasi dijalankan.

### ✅ Update Status dan Progress

Memperbarui status pengerjaan dan persentase progres tugas.

### ✅ Monitoring Progress

Menampilkan statistik tugas berupa:

* Jumlah tugas
* Tugas selesai
* Tugas dalam proses
* Tugas belum dikerjakan
* Rata-rata progres tugas

---

## 📂 Struktur Data

Aplikasi menggunakan struktur data **Singly Linked List** untuk menyimpan data tugas secara dinamis.

```cpp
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
```

---

## 📸 Tampilan Program

Tambahkan screenshot hasil program pada folder:

```text
assets/
```

Contoh screenshot:

* Tampilan utama aplikasi
* Proses tambah data
* Proses pencarian data
* Proses edit data
* Monitoring progress

---

## 📁 Struktur Proyek

```text
UAS_PD_KELOMPOK_10
│
├── UAS_PD_KELOMPOK_10.cpp
├── UAS_PD_KELOMPOK_10.h
├── UAS_PD_KELOMPOK_10Dlg.cpp
├── UAS_PD_KELOMPOK_10Dlg.h
├── Resource.h
├── UAS_PD_KELOMPOK_10.rc
├── res/
├── tugas.txt
└── README.md
```

---

## ▶️ Cara Menjalankan Program

1. Buka file `UAS_PD_KELOMPOK_10.sln`
2. Jalankan menggunakan Visual Studio 
3. Build Solution
4. Run aplikasi

---

## 🎯 Tujuan Proyek

Mengimplementasikan konsep:

* Pointer
* Dynamic Memory Allocation
* Singly Linked List
* File Handling
* CRUD (Create, Read, Update, Delete)
* GUI Programming menggunakan MFC

dalam sebuah aplikasi pengelolaan tugas kelompok yang mudah digunakan.

---

## 📄 Lisensi

Proyek ini dibuat untuk keperluan akademik pada mata kuliah Pemrograman Dasar.

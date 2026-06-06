
// UAS_PD_KELOMPOK_10.h : main header file for the PROJECT_NAME application
//

#pragma once

#ifndef __AFXWIN_H__
	#error "include 'pch.h' before including this file for PCH"
#endif

#include "resource.h"		// main symbols


// CUASPDKELOMPOK10App:
// See UAS_PD_KELOMPOK_10.cpp for the implementation of this class
//

class CUASPDKELOMPOK10App : public CWinApp
{
public:
	CUASPDKELOMPOK10App();

// Overrides
public:
	virtual BOOL InitInstance();

// Implementation

	DECLARE_MESSAGE_MAP()
};

extern CUASPDKELOMPOK10App theApp;

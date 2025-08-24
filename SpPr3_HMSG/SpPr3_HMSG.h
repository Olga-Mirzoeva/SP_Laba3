#pragma once
#include <windows.h>
#include <Windowsx.h>
#include <tchar.h>
#include "resource.h"

#define IDC_BTN_SAVE	150
#define IDC_BTN_ADD		151
#define IDC_EDIT1		152
#define IDC_LISTBOX		153

//-- Prototypes -------------------
LRESULT CALLBACK Pr3_WndProc(HWND, UINT, WPARAM, LPARAM);
BOOL Pr3_WndProc_OnCreate(HWND hwnd, LPCREATESTRUCT lpCreateStruct);
void Pr3_WndProc_OnMenuSelect(HWND hwnd, HMENU hmenu, int item, HMENU hmenuPopup, UINT flags);
void Pr3_WndProc_OnCommand(HWND hwnd, int id, HWND hwndCtl, UINT codeNotify);
void Pr3_WndProc_OnLButtonDown(HWND hwnd, BOOL fDoubleClick, int x, int y, UINT keyFlags);
void Pr3_WndProc_OnContextMenu(HWND hwnd, HWND hwndContext, UINT xPos, UINT yPos);

//-- Global Variables ------------
extern LPCTSTR  g_lpszClassName;
extern  LPCTSTR  g_lpszAplicationTitle;
extern LPCTSTR  g_lpszDestroyMessage;
extern HINSTANCE g_hInst;
extern HWND hWnd, hWnd1;

extern  HWND hButtonSave;
extern  HWND hButtonAdd;
extern  HWND hButtonExit;
extern  HWND hEdit;
extern  HWND hListBox;
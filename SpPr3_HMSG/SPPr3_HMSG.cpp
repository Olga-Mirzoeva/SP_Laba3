#include "SpPr3_HMSG.h"

LPCTSTR  g_lpszClassName = TEXT("sp_pr3_class");
LPCTSTR  g_lpszAplicationTitle = TEXT("Главное окно приложения. Програмист Алексей Жулдыбин");
HINSTANCE g_hInst;
HWND hWnd;

// Головная функция
int APIENTRY _tWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance,
	LPTSTR lpszCmdLine, int nCmdShow)
{
	g_hInst = hInstance;
	WNDCLASSEX wc;
	MSG msg;
	
	memset(&wc, 0, sizeof(WNDCLASSEX));
	//ZeroMemory(&wc, sizeof(WNDCLASSEX));
	wc.cbSize = sizeof(WNDCLASSEX);
	wc.lpszClassName = g_lpszClassName;
	wc.lpfnWndProc = Pr3_WndProc;
	wc.style = CS_VREDRAW | CS_HREDRAW;
	wc.hInstance = hInstance;
	//wc.hIcon = LoadIcon(NULL, MAKEINTRESOURCE(IDI_APPLICATION));
	wc.hIcon = LoadIcon(hInstance, MAKEINTRESOURCE(IDI_ICON1));
	//wc.hCursor = LoadCursor(NULL, MAKEINTRESOURCE(IDC_ARROW));
	wc.hCursor = LoadCursor(hInstance, MAKEINTRESOURCE(IDC_NODROP));
	//wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
		HBRUSH hbr;
		COLORREF color = RGB(255, 0, 0);
		hbr = CreateSolidBrush(color);
	wc.hbrBackground = hbr;
	wc.lpszMenuName = NULL;//MAKEINTRESOURCE(IDR_MENU1);// 
	wc.cbClsExtra = 0;
	wc.cbWndExtra = 0;
	if (!RegisterClassEx(&wc))
	{
		MessageBox(NULL, TEXT("Ошибка регистрации класса окна!"),
			TEXT("Ошибка"), MB_OK | MB_ICONERROR);
		return FALSE;
	}
//
	HMENU hmenu1;
	hmenu1 = LoadMenu(g_hInst, MAKEINTRESOURCE(IDR_MENU1));
	hWnd = CreateWindowEx(NULL, g_lpszClassName, g_lpszAplicationTitle,
		WS_OVERLAPPEDWINDOW,
		600, 100, 	600, 500,
		NULL,	hmenu1, 	hInstance, 	NULL 	);
	if (!hWnd)
	{
		MessageBox(NULL, TEXT("Окно не создано!"),
			TEXT("Ошибка"), MB_OK | MB_ICONERROR);
		return FALSE;
	}
	ShowWindow(hWnd, nCmdShow);
	UpdateWindow(hWnd);
	///====================================/////
	while (GetMessage(&msg, NULL, 0, 0))
	{
		DispatchMessage(&msg);
		TranslateMessage(&msg);
	}
	return msg.wParam;
}




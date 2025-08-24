// Оконная процедура
#include "SpPr3_HMSG.h"

LPCTSTR  g_lpszDestroyMessage = TEXT("Поступило сообщение WM_DESTROY, из обработчика "
	" которого и выполнен данный вывод. Сообщение поступило в связи "
	" с разрушением окна приложения");

LRESULT CALLBACK Pr3_WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam)
{

	switch (msg)
	{
		HANDLE_MSG(hWnd, WM_CREATE, Pr3_WndProc_OnCreate);
		HANDLE_MSG(hWnd, WM_MENUSELECT, Pr3_WndProc_OnMenuSelect);
		HANDLE_MSG(hWnd, WM_COMMAND, Pr3_WndProc_OnCommand);
		HANDLE_MSG(hWnd, WM_LBUTTONDOWN, Pr3_WndProc_OnLButtonDown);
		HANDLE_MSG(hWnd, WM_CONTEXTMENU, Pr3_WndProc_OnContextMenu);


	case WM_PAINT: // Вывод при обновлении окна
	{   HDC hDC;
	PAINTSTRUCT ps;
	hDC = BeginPaint(hWnd, &ps); // Получение контекста для
	// обновления окна
	TextOut(hDC, 10, 10, TEXT("Hello, World!"), 13); // Вывод 	в контекст
	EndPaint(hWnd, &ps); // Завершение обновления окна
	}break;

	case WM_DESTROY: // Завершение работы приложения
	{  HDC hdc;
	hdc = GetDC(hWnd);
	TextOut(hdc, 110, 40, g_lpszDestroyMessage, lstrlen(g_lpszDestroyMessage)); // Вывод 	в контекст
//	ReleaseDC(hWnd, hdc);
	MessageBox(hWnd, g_lpszDestroyMessage, TEXT("ИЗ WM_DESTROY"), MB_OK);
	ReleaseDC(hWnd, hdc);
	PostQuitMessage(0); // Посылка WM_QUIT приложению
	}break;

	default: // Вызов "Обработчика по умолчанию"
		return(DefWindowProc(hWnd, msg, wParam, lParam));
	}
	return 0;// Для ветвей с "break"
}
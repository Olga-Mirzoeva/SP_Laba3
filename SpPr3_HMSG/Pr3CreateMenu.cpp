#include "SpPr3_HMSG.h"

BOOL isMenuItemEnabled(HMENU hMenu, UINT menuItemId)
{
	MENUITEMINFO mii;
	mii.cbSize = sizeof(mii);
	mii.fMask = MIIM_STATE;
	GetMenuItemInfo(hMenu, menuItemId, FALSE, &mii);

	return (mii.fState == MF_ENABLED);
}

void CreateContextMenu(HWND hWnd)
{
	HMENU hMenu = GetMenu(hWnd);
	HMENU hSubMenu = GetSubMenu(
		hMenu,	// parent menu handle
		1		// parent menu position
	);
	WORD command;
	POINT curpos;

	// set focus
	SetForegroundWindow(hWnd);

	// get position for popup menu
	GetCursorPos(&curpos);

	// create popup menu
	HMENU hPopupMenu = CreatePopupMenu();
	InsertMenu(hPopupMenu, 0, MF_STRING, IDM_EDIT_COPY, TEXT("Копировать"));
	InsertMenu(hPopupMenu, 0, MF_STRING, IDM_EDIT_SEL, TEXT("Выделить"));

	// copy state from main menu
	UINT uEnabled;
	uEnabled = isMenuItemEnabled(hMenu, IDM_EDIT_COPY) ? MF_ENABLED : MF_DISABLED;
	EnableMenuItem(hPopupMenu, IDM_EDIT_COPY, uEnabled);
	uEnabled = isMenuItemEnabled(hMenu, IDM_EDIT_SEL) ? MF_ENABLED : MF_DISABLED;
	EnableMenuItem(hPopupMenu, IDM_EDIT_SEL, uEnabled);

	// draw context menu
	SetForegroundWindow(hWnd);
	command = TrackPopupMenu(
		hPopupMenu,
		TPM_LEFTBUTTON | TPM_HORPOSANIMATION | TPM_RETURNCMD,
		curpos.x, curpos.y,
		0,
		hWnd,
		NULL);

	// send menu control message
	if (command > 0)
		SendMessage(hWnd, WM_COMMAND, command, 0);

	DestroyMenu(hPopupMenu);
}
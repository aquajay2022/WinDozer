#include <Windows.h>
#include <stdio.h>
#include <windef.h>
#include <winuser.h>
#include <stdint.h>
#include <errhandlingapi.h>

#pragma comment(lib, "User32.lib")
/*if (shift_key_state == 1) {
			short b = CloseWindow(hWnd);

		}
		else {
			continue;
		}*/
int main(void) {
	printf("Hello Micheal, Windozer here!");
	while (1) {
		POINT point_struct;
		short space_key_pos = GetKeyState(0x20); // 0x20 here is the Virtual Key Code for the space bar key
		int GetCursorPos_status = GetCursorPos(&point_struct);
		int hWnd = WindowFromPoint(point_struct);
		//printf("x: %li y: %li current hWnd: %i Space key position: %i\n", point_struct.x, point_struct.y, hWnd, space_key_pos);
		if (space_key_pos < 0) {
			//short b = CloseWindow(hWnd); <- simply minimises the window (produces interesting results on the taskbar and so on
			LRESULT Message_Status = SendMessage(hWnd, 0x0010, 0, 0);
			if (Message_Status == 0) {
				printf("Window was WinDozed succesfully!\n");
			}
			else {
				uint32_t Error_Code = GetLastError();
				printf("The DestroyWindow() func did not succeed, here is an error code instead! %i\n", Error_Code);
			}
		}
		else {
			continue;
		}
		
	}
}

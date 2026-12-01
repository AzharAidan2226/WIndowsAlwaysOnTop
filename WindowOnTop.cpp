#include "WindowOnTop.h"

#if PLATFORM_WINDOWS
#include "Windows/WindowsHWrapper.h" // Gunakan ini sebagai pengganti PreWindowsApi/PostWindowsApi
#include "Windows/AllowWindowsPlatformTypes.h"
#include <Windows.h>
#include "Windows/HideWindowsPlatformTypes.h"
#endif

void UWindowOnTop::SetGameWindowAlwaysOnTop(bool bEnable) // Pastikan 'bool', bukan 'sbool'
{
#if PLATFORM_WINDOWS
	// Mendapatkan handle window yang aktif (Game Window)
	HWND GameWindowHandle = GetActiveWindow();

	if (GameWindowHandle)
	{
		if (bEnable)
		{
			// Set ke TopMost
			SetWindowPos(GameWindowHandle, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
		}
		else
		{
			// Set kembali ke Normal
			SetWindowPos(GameWindowHandle, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
		}
	}
#endif
}
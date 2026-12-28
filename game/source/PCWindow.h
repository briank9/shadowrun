// The window of the PC version, its cursor and the monitors. All names are guesses.
#pragma once

#include "PCInput.h"
#include "SharedWString.h"

class RegistryKey;

// A function of the program that gets all messages of the window in place of the game.
typedef long (__stdcall* WindowFunction)(void* window, unsigned message, unsigned wParam, long lParam);

extern unsigned long g_windowStyle;                                    // 0x0193da64
extern void*         g_window;                                         // 0x0193da68
extern bool          g_isWindowActive;                                 // 0x0193da72
extern bool          g_keepsCursorInside;                              // 0x0193da73  in the middle of the window, so that the mouse can turn the view
// The size of the picture.
extern int           g_pictureWidth;                                   // 0x010f2ab4
extern int           g_pictureHeight;                                  // 0x010f2ab8

// With a function given here the window sends it all messages.
void SetWindowFunction(WindowFunction function);                       // 0x00672050
void ClearWindowFunction();                                            // 0x00672060

void InitWindowLock();                                                 // 0x00672070
void UseWindow(void* instance, void* window, int unknown, bool unknown2, int unknown3); // 0x00672080
void DeleteWindowLock();                                               // 0x00672100
void StartWindow(void* instance, const char* icon, WindowFunction function, const char* className, const char* title,
                 unsigned long style, unsigned long extendedStyle, int x, int y, bool isHidden); // 0x006733c0
// -1 for x: near the top left corner of the desktop. A hidden window has a size of its own.
void MakeWindow(void* instance, const char* icon, WindowFunction function, const char* className, const char* title,
                unsigned long style, unsigned long extendedStyle, int x, int y, bool isHidden);  // 0x00672e90
long __stdcall HandleWindowMessage(void* window, unsigned message, unsigned wParam, long lParam); // 0x006729a0
// The size of a window with a picture of the given size in it.
void GetWindowSize(int width, int height, int* windowWidth, int* windowHeight); // 0x006720b0
bool CheckWindow(void* window, int index);                             // 0x006732c0

// Both return whether the window is in front.
bool UpdateCursor(bool keepsPosition);                                 // 0x00672140
bool UpdateCursorPicture();                                            // 0x00672770
// Shows the cursor from 0 on, hides it below.
void SetCursorState(int state);                                        // 0x00672210
void RefreshCursor();                                                  // 0x00672780

void SaveWindowPlace(void* window, const char* name, RegistryKey* key); // 0x00672320
bool LoadWindowPlace(void* window, const char* name, RegistryKey* key); // 0x00672370
bool RunProgram(const char* command, bool showsWindow);                // 0x00672660  waits until it is done

SharedWString GetErrorText(unsigned long error);                       // 0x00672a30
void ReportError(unsigned long error);                                 // 0x00673200
void GetMachineName(SharedWString& name);                              // 0x00672ad0
void GetAccountName(SharedWString& name);                              // 0x00672c20

long StartGraphics(void* window, bool unknown, int unknown2);          // 0x00678ea0

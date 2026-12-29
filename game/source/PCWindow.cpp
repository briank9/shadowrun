// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PCWindow.cpp - the window of the PC version, its cursor and the monitors. All names are guesses.
// Range in the exe: 0x00672050-0x00673bb6. Not here yet: 0x006738d0, which moves a window onto the monitor that shows most of it; it is
// also the function that makes the list of the monitors.
#include "GameMemory.h"
#include <string.h>
#include <vector>
#include "PCWindow.h"
#include "RasterizerPC9.h"
#include "RegistryKey.h"
#include "SharedString.h"
#include "UserManager.h"

// The functions of Windows used here, written from the calls in the exe.
struct Lock
{
    int m_data[6];
};
struct WindowClass
{
    unsigned       m_size;
    unsigned       m_style;
    WindowFunction m_function;
    int            m_classExtra;
    int            m_windowExtra;
    void*          m_instance;
    void*          m_icon;
    void*          m_cursor;
    void*          m_background;
    const char*    m_menu;
    const char*    m_name;
    void*          m_smallIcon;
};
struct WindowPlace
{
    unsigned    m_size;
    unsigned    m_flags;
    unsigned    m_state;
    ScreenPoint m_minimized;
    ScreenPoint m_maximized;
    ScreenArea  m_normal;
};
struct WindowInfo
{
    unsigned m_size;
    unsigned m_unknown04[14];
};
struct ProgramStart
{
    unsigned long  m_size;
    char*          m_unknown04;
    char*          m_desktop;
    char*          m_title;
    unsigned long  m_place[8];
    unsigned short m_windowState;
    unsigned short m_unknown32;
    void*          m_unknown34;
    void*          m_files[3];
};
struct ProgramInfo
{
    void*         m_process;
    void*         m_thread;
    unsigned long m_processId;
    unsigned long m_threadId;
};

extern "C"
{
__declspec(dllimport) void __stdcall InitializeCriticalSection(Lock* lock);
__declspec(dllimport) void __stdcall DeleteCriticalSection(Lock* lock);
__declspec(dllimport) void __stdcall EnterCriticalSection(Lock* lock);
__declspec(dllimport) int  __stdcall TryEnterCriticalSection(Lock* lock);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Lock* lock);
__declspec(dllimport) unsigned long __stdcall GetLastError();
__declspec(dllimport) unsigned long __stdcall FormatMessageW(unsigned long flags, const void* source, unsigned long message,
                                                             unsigned long language, wchar_t* text, unsigned long size, void* arguments);
__declspec(dllimport) void* __stdcall LocalFree(void* block);
__declspec(dllimport) int  __stdcall CloseHandle(void* handle);
__declspec(dllimport) int  __stdcall CreateProcessA(const char* program, char* command, void* security, void* threadSecurity, int inherits,
                                                    unsigned long flags, void* variables, const char* folder, ProgramStart* start,
                                                    ProgramInfo* info);
__declspec(dllimport) int  __stdcall GetExitCodeProcess(void* process, unsigned long* result);
__declspec(dllimport) int  __stdcall GetComputerNameA(char* name, unsigned long* size);
__declspec(dllimport) int  __stdcall GetUserNameA(char* name, unsigned long* size);

__declspec(dllimport) void* __stdcall GetStockObject(int object);
__declspec(dllimport) void* __stdcall LoadIconA(void* instance, const char* name);
__declspec(dllimport) void* __stdcall LoadCursorA(void* instance, const char* name);
__declspec(dllimport) void* __stdcall SetCursor(void* cursor);
__declspec(dllimport) int   __stdcall GetCursorPos(ScreenPoint* point);
__declspec(dllimport) int   __stdcall SetCursorPos(int x, int y);
__declspec(dllimport) unsigned short __stdcall RegisterClassExA(const WindowClass* windowClass);
__declspec(dllimport) void* __stdcall CreateWindowExA(unsigned long extendedStyle, const char* className, const char* title,
                                                      unsigned long style, int x, int y, int width, int height, void* parent, void* menu,
                                                      void* instance, void* context);
__declspec(dllimport) void* __stdcall GetDesktopWindow();
__declspec(dllimport) void* __stdcall GetForegroundWindow();
__declspec(dllimport) long  __stdcall DefWindowProcA(void* window, unsigned message, unsigned wParam, long lParam);
__declspec(dllimport) int   __stdcall SystemParametersInfoA(unsigned what, unsigned value, void* data, unsigned flags);
__declspec(dllimport) int   __stdcall AdjustWindowRect(ScreenArea* area, unsigned long style, int hasMenu);
__declspec(dllimport) int   __stdcall GetWindowRect(void* window, ScreenArea* area);
__declspec(dllimport) int   __stdcall GetClientRect(void* window, ScreenArea* area);
__declspec(dllimport) int   __stdcall GetWindowPlacement(void* window, WindowPlace* place);
__declspec(dllimport) int   __stdcall SetWindowPlacement(void* window, const WindowPlace* place);
__declspec(dllimport) int   __stdcall SetWindowPos(void* window, void* behind, int x, int y, int width, int height, unsigned flags);
__declspec(dllimport) int   __stdcall IsWindowVisible(void* window);
__declspec(dllimport) int   __stdcall ShowWindow(void* window, int state);
__declspec(dllimport) long  __stdcall GetWindowLongA(void* window, int index);
__declspec(dllimport) int   __stdcall GetWindowInfo(void* window, WindowInfo* info);
__declspec(dllimport) int   __stdcall EnumDisplayMonitors(void* context, const ScreenArea* area,
                                                          int(__stdcall* function)(void*, void*, ScreenArea*, long), long parameter);
}

enum { kMaxPathLength = 260 };
enum WindowState { kWindowHidden = 0, kWindowMinimized = 2, kShowWindow = 5, kMinimizeWindow = 6 };
enum WindowPosFlag { kKeepSize = 1, kKeepPosition = 2, kKeepOrder = 4 };
#define ARROW_CURSOR ((const char*)32512)

struct Monitor
{
    ScreenArea m_area;
    void*      m_handle;                                               // +0x10

    Monitor() {}
    // INLINE: 00672110 ??0Monitor@@QAE@ABUScreenArea@@PAX@Z
    Monitor(const ScreenArea& area, void* handle) : m_area(area), m_handle(handle) {}
};
typedef std::vector<Monitor> Monitors;

// INLINE: 006723b0 ??8?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 006723d0 ??9?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 006723f0 ?capacity@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEIXZ
// INLINE: 00672410 ?size@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEIXZ
// INLINE: 00672430 ??0?$allocator@UMonitor@@@std@@QAE@XZ
// INLINE: 00672450 ??E?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00672460 ?_Xlen@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@KAXXZ
// INLINE: 006724d0 ??0?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAE@PAUMonitor@@@Z
// INLINE: 006724e0 ??D?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEABUMonitor@@XZ
// INLINE: 006724f0 ?max_size@?$allocator@UMonitor@@@std@@QBEIXZ
// INLINE: 00672500 ??G?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEHABV01@@Z
// INLINE: 00672520 ??Y?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00672540 ??$_Iter_random@PAUMonitor@@PAU1@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUMonitor@@0@Z
// INLINE: 00672580 ??$_Fill@PAUMonitor@@U1@@std@@YAXPAUMonitor@@0ABU1@@Z
// INLINE: 006725e0 ??$_Copy_backward_opt@PAUMonitor@@PAU1@Urandom_access_iterator_tag@std@@@std@@YAPAUMonitor@@PAU1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00672620 ??$_Construct@UMonitor@@U1@@std@@YAXPAUMonitor@@ABU1@@Z
// INLINE: 00672650 ??$_Destroy@UMonitor@@@std@@YAXPAUMonitor@@@Z
// INLINE: 006727c0 ??E?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAEAAV01@XZ
// INLINE: 006727e0 ??0?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAE@PAUMonitor@@@Z
// INLINE: 006727f0 ??D?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEAAUMonitor@@XZ
// INLINE: 00672800 ?max_size@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEIXZ
// INLINE: 00672810 ??G?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@1@@Z
// INLINE: 00672830 ?deallocate@?$allocator@UMonitor@@@std@@QAEXPAUMonitor@@I@Z
// INLINE: 00672840 ??Y?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00672870 ??$_Allocate@UMonitor@@@std@@YAPAUMonitor@@IPAU1@@Z
// INLINE: 00672900 ??$_Move_backward_opt@PAUMonitor@@PAU1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAUMonitor@@PAU1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00672920 ?construct@?$allocator@UMonitor@@@std@@QAEXPAUMonitor@@ABU3@@Z
// INLINE: 00672950 ?destroy@?$allocator@UMonitor@@@std@@QAEXPAUMonitor@@@Z
// INLINE: 00672960 ??$_Uninit_copy@PAUMonitor@@PAU1@V?$allocator@UMonitor@@@std@@@std@@YAPAUMonitor@@PAU1@00AAV?$allocator@UMonitor@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00672d70 ?begin@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAE?AV?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@2@XZ
// INLINE: 00672d80 ?end@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAE?AV?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@2@XZ
// INLINE: 00672da0 ?allocate@?$allocator@UMonitor@@@std@@QAEPAUMonitor@@I@Z
// INLINE: 00672dc0 ??H?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 00672de0 ??$_Unchecked_move_backward@PAUMonitor@@PAU1@@stdext@@YAPAUMonitor@@PAU1@00@Z
// INLINE: 00672e10 ??$_Uninit_fill_n@PAUMonitor@@IU1@V?$allocator@UMonitor@@@std@@@std@@YAXPAUMonitor@@IABU1@AAV?$allocator@UMonitor@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00672e50 ??$_Destroy_range@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@YAXPAUMonitor@@0AAV?$allocator@UMonitor@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00672e60 ??$unchecked_uninitialized_copy@PAUMonitor@@PAU1@V?$allocator@UMonitor@@@std@@@stdext@@YAPAUMonitor@@PAU1@00AAV?$allocator@UMonitor@@@std@@@Z
// INLINE: 00673310 ?_Buy@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@IAE_NI@Z
// INLINE: 00673360 ??$unchecked_uninitialized_fill_n@PAUMonitor@@IU1@V?$allocator@UMonitor@@@std@@@stdext@@YAXPAUMonitor@@IABU1@AAV?$allocator@UMonitor@@@std@@@Z
// INLINE: 00673390 ??$_Destroy_range@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@YAXPAUMonitor@@0AAV?$allocator@UMonitor@@@0@@Z
// INLINE: 006733a0 ??$_Uninit_move@PAUMonitor@@PAU1@V?$allocator@UMonitor@@@std@@U_Undefined_move_tag@3@@std@@YAPAUMonitor@@PAU1@00AAV?$allocator@UMonitor@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006733d0 ??0?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAE@XZ
// INLINE: 006733e0 ?_Ufill@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@IAEPAUMonitor@@PAU3@IABU3@@Z
// INLINE: 00673420 ?_Destroy@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@IAEXPAUMonitor@@0@Z
// INLINE: 00673430 ??$_Unchecked_uninitialized_move@PAUMonitor@@PAU1@V?$allocator@UMonitor@@@std@@@stdext@@YAPAUMonitor@@PAU1@00AAV?$allocator@UMonitor@@@std@@@Z
// INLINE: 00673460 ??$_Umove@PAUMonitor@@@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@IAEPAUMonitor@@PAU2@00@Z
// INLINE: 00673490 ?_Insert_n@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@IAEXV?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@2@IABUMonitor@@@Z
// INLINE: 00673790 ?insert@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAE?AV?$_Vector_iterator@UMonitor@@V?$allocator@UMonitor@@@std@@@2@V32@ABUMonitor@@@Z
// INLINE: 00673800 ?push_back@?$vector@UMonitor@@V?$allocator@UMonitor@@@std@@@std@@QAEXABUMonitor@@@Z
// INSTANTIATE: template class std::vector<Monitor>;

// The copy of the C library for a text of 260 characters.
// INLINE: 00672550 ??$strncpy_s@$0BAE@@@YAHAAY0BAE@DPBDI@Z

extern Lock           g_cursorLock;                                    // 0x0193da4c
extern WindowFunction g_windowFunction;                                // 0x0193da80
// The window belongs to the thread that loads the game, and its messages read the state there; the game sets it from its own thread
// (SetCursorState, for example from 0x00712180). That is why it is volatile.
extern volatile int   g_cursorState;                                   // 0x0193da84  the cursor is hidden below 0
extern Monitors*      g_monitors;                                      // 0x0193da88

// The window hands its messages to this function until ClearWindowFunction.
// FUNCTION: 00672050 ?SetWindowFunction@@YAXP6GJPAXIIJ@Z@Z
void SetWindowFunction(WindowFunction function)
{
    g_windowFunction = function;
}

// Messages to the window are no longer handed on to a function of somebody else.
// FUNCTION: 00672060 ?ClearWindowFunction@@YAXXZ
void ClearWindowFunction()
{
    g_windowFunction = 0;
}

// Gets the lock ready that guards the cursor.
// FUNCTION: 00672070 ?InitWindowLock@@YAXXZ
void InitWindowLock()
{
    InitializeCriticalSection(&g_cursorLock);
}

// Starts the graphics in a window that somebody else has made. Nobody calls it.
// FUNCTION: 00672080 ?UseWindow@@YAXPAX0H_N1@Z
void UseWindow(void* instance, void* window, int unknown, bool isSafe, bool isFullScreen)
{
    InitializeCriticalSection(&g_cursorLock);
    g_window = window;
    PC::RasterizerPC9::Create(window, isSafe, isFullScreen);
}

// Calculates how large the whole window must be so that its inside has a given size.
// FUNCTION: 006720b0 ?GetWindowSize@@YAXHHPAH0@Z
void GetWindowSize(int width, int height, int* windowWidth, int* windowHeight)
{
    ScreenArea area = { 0, 0, width, height };
    AdjustWindowRect(&area, g_windowStyle, 0);
    *windowWidth = area.right - area.left;
    *windowHeight = area.bottom - area.top;
}

// Deletes the lock again at the end of the game.
// FUNCTION: 00672100 ?DeleteWindowLock@@YAXXZ
void DeleteWindowLock()
{
    DeleteCriticalSection(&g_cursorLock);
}

// Gives Windows the picture of the cursor, and puts it back into the middle of the window while the game keeps it there.
// FUNCTION: 00672140 ?UpdateCursor@@YA_N_N@Z
bool UpdateCursor(bool keepsPosition)
{
    if (GetForegroundWindow() != g_window)
        return false;
    if (!g_isWindowActive)
        return false;
    if (TryEnterCriticalSection(&g_cursorLock))
    {
        if (g_cursorState >= 0)
            SetCursor(LoadCursorA(0, ARROW_CURSOR));
        else
            SetCursor(0);
        bool isGuideOpen = false;
        Netlib::UserManager* users = Netlib::UserManager::s_instance;
        if (users && users->m_isGuideOpen)
            isGuideOpen = true;
        if (g_keepsCursorInside && !keepsPosition && !isGuideOpen)
        {
            ScreenArea area;
            GetWindowRect(g_window, &area);
            ScreenPoint middle;
            middle.x = (area.right - area.left) / 2 + area.left;
            middle.y = (area.bottom - area.top) / 2 + area.top;
            SetCursorPos(middle.x, middle.y);
        }
        LeaveCriticalSection(&g_cursorLock);
    }
    return true;
}

// Shows or hides the cursor. A hidden one is kept in the middle of the window, so that the mouse can always go on.
// FUNCTION: 00672210 ?SetCursorState@@YAXH@Z
void SetCursorState(int state)
{
    EnterCriticalSection(&g_cursorLock);
    if (g_cursorState == state)
    {
        LeaveCriticalSection(&g_cursorLock);
        return;
    }
    g_cursorState = state;
    if (g_cursorState >= 0)
    {
        g_keepsCursorInside = false;
        SetCursor(LoadCursorA(0, ARROW_CURSOR));
        ScreenPoint point;
        GetCursorPos(&point);
        SetCursorPos(point.x, point.y);                                // Windows shows the new picture only when it moves
    }
    if (g_cursorState < 0)
    {
        SetCursor(0);
        if (g_input && g_input->m_unknown48)
        {
            ScreenArea area;
            GetWindowRect(g_window, &area);
            ScreenPoint middle;
            middle.x = (area.right - area.left) / 2 + area.left;
            middle.y = (area.bottom - area.top) / 2 + area.top;
            SetCursorPos(middle.x, middle.y);
            g_keepsCursorInside = true;
            LeaveCriticalSection(&g_cursorLock);
            return;
        }
        ScreenPoint point;
        GetCursorPos(&point);
        SetCursorPos(point.x, point.y);
    }
    LeaveCriticalSection(&g_cursorLock);
}

// Saves the place and size of the window in the registry, and whether it is maximized.
// FUNCTION: 00672320 ?SaveWindowPlace@@YAXPAXPBDPAVRegistryKey@@@Z
void SaveWindowPlace(void* window, const char* name, RegistryKey* key)
{
    WindowPlace place;
    place.m_size = sizeof(place);
    GetWindowPlacement(window, &place);
    if (!IsWindowVisible(window))
        place.m_state = kWindowHidden;
    key->WriteBinary(name, &place, sizeof(place));
}

// Puts a window back to the place that is stored in the registry; returns false when nothing is stored.
// FUNCTION: 00672370 ?LoadWindowPlace@@YA_NPAXPBDPAVRegistryKey@@@Z
bool LoadWindowPlace(void* window, const char* name, RegistryKey* key)
{
    WindowPlace* place = 0;
    key->ReadBinary(name, (void**)&place);
    if (place)
    {
        SetWindowPlacement(window, place);
        return true;
    }
    return false;
}

// Returns whether the program could be started. A console program without a window stays unseen.
// ORIGINAL BUG: it asks without a pause until the program is done, which keeps one processor busy.
// FUNCTION: 00672660 ?RunProgram@@YA_NPBD_N@Z
bool RunProgram(const char* command, bool showsWindow)
{
    enum { kNoWindow = 0x08000000, kStillRunning = 259 };
    ProgramStart start;
    ProgramInfo info;
    memset(&start, 0, sizeof(start));
    start.m_size = sizeof(start);
    char text[kMaxPathLength];
    strncpy_s(text, command, sizeof(text) - 1);
    text[sizeof(text) - 1] = 0;
    if (!CreateProcessA(0, text, 0, 0, 0, showsWindow ? 0 : kNoWindow, 0, 0, &start, &info))
        return false;
    unsigned long result;
    do
    {
        if (!GetExitCodeProcess(info.m_process, &result))
        {
            CloseHandle(info.m_process);
            CloseHandle(info.m_thread);
            return false;
        }
    } while (result == kStillRunning);
    CloseHandle(info.m_process);
    CloseHandle(info.m_thread);
    return true;
}

// Brings the picture of the pointer up to date; calls UpdateCursor with true.
// FUNCTION: 00672770 ?UpdateCursorPicture@@YA_NXZ
bool UpdateCursorPicture()
{
    return UpdateCursor(true);
}

// Switches the cursor off and on again, or the other way round, so that Windows takes over its state.
// FUNCTION: 00672780 ?RefreshCursor@@YAXXZ
void RefreshCursor()
{
    if (g_cursorState >= 0)
    {
        SetCursorState(-1);
        SetCursorState(1);
    }
    else
    {
        SetCursorState(1);
        SetCursorState(-1);
    }
}

// Handles the window messages for pointer and input before Windows gets them.
// FUNCTION: 006729a0 ?HandleWindowMessage@@YGJPAXIIJ@Z
long __stdcall HandleWindowMessage(void* window, unsigned message, unsigned wParam, long lParam)
{
    enum { kSetCursorMessage = 32 };
    if (message == kSetCursorMessage)
    {
        if (g_windowFunction == 0 || g_cursorState < 0)
        {
            if (UpdateCursor(true))
                return 1;
        }
    }
    if (g_windowFunction)
        return g_windowFunction(window, message, wParam, lParam);
    if (g_input)
    {
        int result = Input_HandleMessage(message, wParam, lParam);
        if (result)
            return result;
    }
    return DefWindowProcA(window, message, wParam, lParam);
}

// What Windows says about an error, empty when it knows nothing.
// FUNCTION: 00672a30 ?GetErrorText@@YA?AVSharedWString@@K@Z
SharedWString GetErrorText(unsigned long error)
{
    enum { kAllocates = 0x100, kIgnoresInserts = 0x200, kFromSystem = 0x1000 };
    enum { kDefaultLanguage = 0x400 };
    wchar_t* text = L"";
    unsigned long length = FormatMessageW(kAllocates | kIgnoresInserts | kFromSystem, 0, error, kDefaultLanguage, (wchar_t*)&text, 0, 0);
    SharedWString result;
    if (length)
    {
        result = text;
        LocalFree(text);
    }
    return result;
}

// The name of the computer as Windows knows it, or "unavailable".
// FUNCTION: 00672ad0 ?GetMachineName@@YAXAAVSharedWString@@@Z
void GetMachineName(SharedWString& name)
{
    char text[kMaxPathLength];
    unsigned long size = 257;
    if (GetComputerNameA(text, &size))
    {
        SharedString plain(text);
        name = FromUtf8(plain);
    }
    else
        name = L"unavailable";
}

// The name with which the player has logged in to Windows.
// FUNCTION: 00672c20 ?GetAccountName@@YAXAAVSharedWString@@@Z
void GetAccountName(SharedWString& name)
{
    char text[kMaxPathLength];
    unsigned long size = 257;
    if (GetUserNameA(text, &size))
    {
        SharedString plain(text);
        name = FromUtf8(plain);
    }
    else
        name = L"unavailable";
}

// Registers the class of the window and makes it. The texts of the errors are put together, but go nowhere in this version.
// FUNCTION: 00672e90 ?MakeWindow@@YAXPAXPBDP6GJ0IIJ@Z11KKHH_N@Z
void MakeWindow(void* instance, const char* icon, WindowFunction function, const char* className, const char* title,
                unsigned long style, unsigned long extendedStyle, int x, int y, bool isHidden)
{
    enum { kColorOfWindow = 6, kBlackBrush = 4, kKeepsPicture = 0x40, kWorkArea = 48 };
    void* background = isHidden ? (void*)kColorOfWindow : GetStockObject(kBlackBrush);
    WindowClass windowClass;
    windowClass.m_size = sizeof(windowClass);
    windowClass.m_style = kKeepsPicture;
    windowClass.m_function = function;
    windowClass.m_classExtra = 0;
    windowClass.m_windowExtra = 0;
    windowClass.m_instance = instance;
    windowClass.m_icon = LoadIconA(instance, icon);
    windowClass.m_cursor = LoadCursorA(0, ARROW_CURSOR);
    windowClass.m_background = background;
    windowClass.m_menu = 0;
    windowClass.m_name = className;
    windowClass.m_smallIcon = 0;
    if (!RegisterClassExA(&windowClass))
    {
        SharedWString error = GetErrorText(GetLastError());
        SharedWString text = L"RegisterClassEx Failure: " + error;
    }
    g_windowStyle = style;
    int width = 400;
    int height = 225;
    if (!isHidden)
    {
        ScreenArea area = { 0, 0, g_pictureWidth, g_pictureHeight };
        AdjustWindowRect(&area, style, 0);
        width = area.right - area.left;
        height = area.bottom - area.top;
    }
    ScreenArea desktop;
    SystemParametersInfoA(kWorkArea, 0, &desktop, 0);
    int left, top;
    if (x == -1)
    {
        left = desktop.left + 16;
        top = desktop.top + 13;
    }
    else
    {
        left = x;
        top = y;
    }
    void* parent = GetDesktopWindow();
    g_window = CreateWindowExA(extendedStyle, className, title, style, left, top, width, height, parent, 0, instance, 0);
    if (!g_window)
    {
        SharedWString error = GetErrorText(GetLastError());
        SharedWString text = L"CreateWindowEx Failure: " + error;
    }
    if (isHidden)
        ShowWindow(g_window, kWindowHidden);
}

// The text goes nowhere in this version.
// FUNCTION: 00673200 ?ReportError@@YAXK@Z
void ReportError(unsigned long error)
{
    SharedWString text(L"Windows API Failure: ");
    text += GetErrorText(error).GetText();
}

// Asks Windows about a window and throws the answer away. Left over from a test; nobody calls it.
// FUNCTION: 006732c0 ?CheckWindow@@YA_NPAXH@Z
bool CheckWindow(void* window, int index)
{
    enum { kExtendedStyle = -20 };
    if (index == -1)
        GetWindowLongA(window, kExtendedStyle);
    WindowInfo info;
    info.m_size = sizeof(info);
    if (!GetWindowInfo(window, &info))
    {
        ReportError(GetLastError());
        return false;
    }
    return true;
}

// Prepares the lock for the window messages and creates the window of the game.
// FUNCTION: 006733c0 ?StartWindow@@YAXPAXPBDP6GJ0IIJ@Z11KKHH_N@Z
void StartWindow(void* instance, const char* icon, WindowFunction function, const char* className, const char* title,
                 unsigned long style, unsigned long extendedStyle, int x, int y, bool isHidden)
{
    InitializeCriticalSection(&g_cursorLock);
    MakeWindow(instance, icon, function, className, title, style, extendedStyle, x, y, isHidden);
}

// Windows calls it for every monitor.
// ORIGINAL BUG: it notes the second value, the context, which is always 0 here, in place of the monitor. Nobody reads it.
// FUNCTION: 00673890 ?AddMonitor@@YGHPAX0PAUScreenArea@@J@Z
int __stdcall AddMonitor(void* handle, void* context, ScreenArea* area, long parameter)
{
    g_monitors->push_back(Monitor(*area, context));
    return 1;
}

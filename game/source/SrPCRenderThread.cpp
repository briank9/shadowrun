// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrPCRenderThread.cpp - the name is ours. The thread of the game for Windows that owns the window and draws, at 0x00408290-0x00408807
// in the exe.
// CHECKED ELSEWHERE: 00636150 (it comes out right in the file of its own class)
#include "SrPCRenderThread.h"
#include "DirectXRasterizer.h"
#include "LiveLibrary.h"
#include "MainThread.h"
#include "MoviePlayer.h"
#include "NullRasterizer.h"
#include "RequestQueue.h"
#include "SrApplication.h"
#include "SrRenderTargets.h"

#include <string.h>

struct WindowMessage
{
    void*         m_window;
    unsigned      m_message;
    unsigned      m_wParam;
    long          m_lParam;
    unsigned long m_time;
    long          m_x;
    long          m_y;
};

extern "C"
{
__declspec(dllimport) long  __stdcall CoInitialize(void* reserved);
__declspec(dllimport) void  __stdcall CoUninitialize();
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
__declspec(dllimport) int   __stdcall ShowWindow(void* window, int state);
__declspec(dllimport) int   __stdcall LoadStringW(void* instance, unsigned id, wchar_t* text, int size);
__declspec(dllimport) int   __stdcall MessageBoxW(void* window, const wchar_t* text, const wchar_t* title, unsigned type);
__declspec(dllimport) void  __stdcall Sleep(unsigned long milliseconds);
__declspec(dllimport) int   __stdcall PeekMessageA(WindowMessage* message, void* window, unsigned first, unsigned last, unsigned options);
__declspec(dllimport) int   __stdcall TranslateMessage(const WindowMessage* message);
__declspec(dllimport) long  __stdcall DispatchMessageA(const WindowMessage* message);
}
// A function of Games for Windows - LIVE: whether the library used the message itself.
int __stdcall XLivePreTranslateMessage(const WindowMessage* message);  // 0x0040891c

extern unsigned long g_renderThread;                                   // 0x01279688  the thread that may use the graphics card
extern bool g_unknown10FCEBE;                                          // 0x010fcebe
extern bool g_isWideScreen;                                            // 0x010fcebf
extern bool g_unknown1279731;                                          // 0x01279731
extern bool g_hasUnknown42F98;                                         // 0x01942f98
extern bool g_isDedicatedServer;                                       // 0x01942c0c
extern bool g_isAlert37Wanted;                                         // 0x01942c79  the window was closed

enum { kShow = 5, kRemove = 1, kQuitMessage = 0x12, kTimeOut = 0x102, kForever = -1 };
enum { kRetryCancel = 5, kCancel = 2 };
enum { kNoGraphicsText = 111, kNoGraphicsTitle = 112 };
enum { kTextSize = 200, kTryTime = 500, kWaitTime = 60 };

// FUNCTION: 00408290 ?GetMoviePlayer@@YAPAVMoviePlayer@@XZ
MoviePlayer* GetMoviePlayer()
{
    return g_moviePlayer;
}

// FUNCTION: 004082b0 ??0srPCRenderThread@@QAE@XZ
srPCRenderThread::srPCRenderThread()
{
    m_unknown34 = 1.0f;
    m_unknown38 = 1.0f;
    m_width = 1280;
    m_height = 720;
    m_isCancelled = false;
    m_maxTries = 1;
}

// Sets the picture of a window for the first time: finds out again what the card can do and makes the targets in the size of the window.
// FUNCTION: 00408350 ?StartPicture@@YAX_N00H0000MM@Z
void StartPicture(bool isWide, bool unknown1, bool isFullScreen, int unknown2, bool unknown3, bool unknown4, bool hasUnknown42F98, bool unknown43,
                  float unknown5, float unknown6)
{
    PC::RasterizerPC9* rasterizer = (PC::RasterizerPC9*)DirectX::g_rasterizer;
    g_unknown10FCEBE = unknown1;
    g_isWideScreen = isWide;
    rasterizer->ForgetShaderSupport();
    if (unknown4)
        g_unknown1279731 = true;
    int width = rasterizer->m_parameters.m_width;
    int height = rasterizer->m_parameters.m_height;
    sr::srRenderTargetManager* targets = (sr::srRenderTargetManager*)g_renderTargetManager;
    targets->AllowFloatPictures(unknown43);
    targets->CreateTargets(false, width, height, isFullScreen);
    g_hasUnknown42F98 = !hasUnknown42F98;
}

// Makes the window and the graphics card, then draws one picture for each start signal. Without a signal for a while it still draws the
// menus. The messages of the window are handled here as well, unless another thread has the graphics card.
// FUNCTION: 004083d0 ?Run@srPCRenderThread@@UAEHXZ
int srPCRenderThread::Run()
{
    CoInitialize(0);
    IO::RequestQueue* requests = (IO::RequestQueue*)TlsGetValue(g_requestQueueSlot);
    StartWindow(m_instance, m_icon, m_function, m_className, m_title, m_style, m_extendedStyle, m_x, m_y, g_isDedicatedServer);
    bool isServer = g_isDedicatedServer;
    if (isServer)
    {
        PC::NullRasterizer::Create(g_window);
        ShowWindow(g_window, kShow);
        g_renderThread = g_mainThread->GetId();
    }
    else
    {
        int numTries = 0;
        bool isReady = false;
        while (!isReady)
        {
            isReady = PC::RasterizerPC9::Create(g_window, m_isSafe, false) != 0;
            ++numTries;
            if (isReady)
                g_renderThread = g_mainThread->GetId();
            else if (numTries >= m_maxTries)
            {
                wchar_t title[kTextSize];
                wchar_t text[kTextSize];
                LoadStringW(m_instance, kNoGraphicsTitle, title, kTextSize);
                LoadStringW(m_instance, kNoGraphicsText, text, kTextSize);
                if (MessageBoxW(0, text, title, kRetryCancel) == kCancel)
                {
                    m_isCancelled = true;
                    break;
                }
            }
            else
                Sleep(kTryTime);
        }
    }
    SetEvent(m_startedEvent);
    WindowMessage message;
    memset(&message, 0, sizeof(message));
    WaitForSingleObject(m_event, kForever);
    if (!m_isCancelled)
    {
        if (!isServer)
        {
            if (m_isFullScreen)
                ((sr::srApplication*)g_application)->SetPicture(0, 0, m_width, m_height, true, m_unknown3F, m_isWideScreen, true);
            else
                StartPicture(m_isWideScreen, m_unknown3F, false, m_unknown30, m_unknown40, m_unknown41, m_hasUnknown42F98, m_unknown43,
                             m_unknown34, m_unknown38);
        }
        g_renderThread = g_mainThread->GetId();
        SetCursorState(-1);
        SetEvent(m_startedEvent);
        while (!m_mustStop)
        {
            void* event = m_event;
            unsigned long result = WaitForSingleObject(event, kWaitTime);
            if (m_mustStop)
                break;
            if (g_renderThread == GetId())
            {
                while (PeekMessageA(&message, 0, 0, 0, kRemove))
                {
                    if (!XLivePreTranslateMessage(&message))
                    {
                        TranslateMessage(&message);
                        DispatchMessageA(&message);
                        if (message.m_message == kQuitMessage)
                            g_isAlert37Wanted = true;
                    }
                }
                if (isServer)
                {
                    ((sr::srApplication*)m_application)->SignalLostDevice();
                    if (requests)
                        requests->ProcessFor(0.005f);
                    if (m_mustHandOver || g_isAlert37Wanted)
                    {
                        m_mustHandOver = false;
                        g_renderThread = g_mainThread->GetId();
                    }
                    SetEvent(m_doneEvent);
                }
                else if (result == kTimeOut)
                {
                    if (!g_isAlert37Wanted)
                    {
                        if (DirectX::g_rasterizer)
                        {
                            DirectX::g_rasterizer->BeginScene();
                            sr::srApplication* application = (sr::srApplication*)m_application;
                            if (application)
                            {
                                application->UpdateMenus();
                                application->RenderMenus();
                            }
                            if (Netlib::g_liveLibrary.m_hasDevice)
                                Netlib::g_liveLibrary.Render();
                            DirectX::g_rasterizer->EndScene();
                            DirectX::g_rasterizer->Present(0);
                            DeleteUnused(this);
                        }
                        if (requests)
                            requests->ProcessFor(0.005f);
                    }
                    continue;
                }
                else
                {
                    m_application->DrawState();
                    DeleteUnused(this);
                    if (requests)
                        requests->ProcessFor(0.005f);
                    if (m_mustHandOver || g_isAlert37Wanted)
                    {
                        m_mustHandOver = false;
                        g_renderThread = g_mainThread->GetId();
                    }
                    SetEvent(m_doneEvent);
                }
            }
            else if (result != kTimeOut)
                SetEvent(m_doneEvent);
        }
    }
    MoviePlayer* movies = g_moviePlayer;
    if (movies && movies->IsOpen())
        movies->Close();
    if (DirectX::g_rasterizer)
        DirectX::g_rasterizer->Shutdown();
    DeleteUnused(this);
    delete DirectX::g_rasterizer;
    DirectX::g_rasterizer = 0;
    CoUninitialize();
    return 0;
}

// STATUS: MATCH
// DOES: [Rendering] Work of the thread that draws the game on the PC: creates the window and the graphics device, then handles window messages and draws.
// NAME: srPCRenderThread::Run
#include <string.h>
#pragma intrinsic(memset)
typedef void* Handle;
typedef unsigned long DWORD;
typedef unsigned short WCHAR;
struct MSG {
    Handle hwnd;
    unsigned message, wParam;
    long lParam;
    DWORD time;
    long x, y;
};

extern "C" {
    __declspec(dllimport) long __stdcall CoInitialize(void*);
    __declspec(dllimport) void __stdcall CoUninitialize();
    __declspec(dllimport) void* __stdcall TlsGetValue(DWORD);
    __declspec(dllimport) int __stdcall ShowWindow(Handle, int);
    __declspec(dllimport) int __stdcall LoadStringW(Handle, unsigned, WCHAR*, int);
    __declspec(dllimport) int __stdcall MessageBoxW(Handle, const WCHAR*, const WCHAR*, unsigned);
    __declspec(dllimport) int __stdcall SetEvent(Handle);
    __declspec(dllimport) void __stdcall Sleep(DWORD);
    __declspec(dllimport) DWORD __stdcall WaitForSingleObject(Handle, DWORD);
    __declspec(dllimport) int __stdcall PeekMessageA(MSG*, Handle, unsigned, unsigned, unsigned);
    __declspec(dllimport) int __stdcall TranslateMessage(const MSG*);
    __declspec(dllimport) long __stdcall DispatchMessageA(const MSG*);
}
struct Scheduler { void RunUntilDeadline(float); };
struct Window { void SetMode(int, int, int, int, int, bool, bool, bool); };
struct Scene {
    void SignalEventYield();
    void FrameUpdate();
    void UpdateUI();
    void Render();
};
struct RenderDevice {
    virtual void vf00();
    virtual void Shutdown();
    virtual void vf02();
    virtual void Release(int);
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void BeginFrame();
    virtual void EndFrame();
    virtual void vf1b();
    virtual void vf1c();
    virtual void Present(int);
};
struct Video { bool IsActive(); void Release(); };
struct Overlay { char pad; bool active; void Update(); };
struct Thread { char pad[0x10]; DWORD id; };
struct srPCRenderThread;
extern DWORD g_schedulerSlot;
extern bool g_windowOnly, g_quit;
extern Handle g_hwnd;
extern Thread* g_mainThread;
extern DWORD g_owner;
extern Window* g_window;
extern RenderDevice* g_device;
extern Overlay g_overlay;
extern Video* g_video;

void InitWindow(Handle, int, int, int, int, int, int, int, int, bool);
void PrepareWindow(Handle);
int InitGraphics(Handle, bool, int);
void ApplyModeFlags(bool, bool, int, int, bool, bool, bool, bool, float, float);
void SetCursorVisible(int);
int __stdcall FilterMessage(MSG*);
void Pool_FlushSLists(srPCRenderThread*);

struct srPCRenderThread {
    char pad00[0x10];
    DWORD id;
    volatile int stop;
    int pad18;
    Handle wake, done, ready;
    bool dirty;
    volatile bool releaseWindow;
    Scene* scene;
    int mode;
    float scaleX, scaleY;
    bool fullscreen, initFlag, optionA, optionB, optionC, optionD, optionE, optionF;
    bool cancelled;
    Handle instance;
    int options[8];
    int width, height, maxAttempts;
    Handle Event() { return wake; }
    int LoaderWindow_ThreadProc();
};

// FUNCTION: 004083d0
int srPCRenderThread::LoaderWindow_ThreadProc() {
    CoInitialize(0);
    Scheduler* scheduler = static_cast<Scheduler*>(TlsGetValue(g_schedulerSlot));
    InitWindow(instance, options[0], options[1], options[2], options[3],
               options[4], options[5], options[6], options[7], g_windowOnly);
    bool windowOnly = g_windowOnly;
    if (windowOnly) {
        PrepareWindow(g_hwnd);
        ShowWindow(g_hwnd, 5);
        g_owner = g_mainThread->id;
    } else {
        int attempts = 0;
        bool success = false;
        while (!success) {
            success = InitGraphics(g_hwnd, initFlag, 0) != 0;
            ++attempts;
            if (success) {
                g_owner = g_mainThread->id;
            } else if (attempts >= maxAttempts) {
                WCHAR caption[200], message[200];
                LoadStringW(instance, 112, caption, 200);
                LoadStringW(instance, 111, message, 200);
                if (MessageBoxW(0, message, caption, 5) == 2) {
                    cancelled = true;
                    break;
                }
            } else {
                Sleep(500);
            }
        }
    }
    SetEvent(ready);
    MSG msg;
    memset(&msg, 0, sizeof(msg));
    WaitForSingleObject(wake, -1);
    if (!cancelled) {
        if (!windowOnly) {
            if (fullscreen)
                g_window->SetMode(0, 0, width, height, 1, optionB, optionA, true);
            else
                ApplyModeFlags(optionA, optionB, 0, mode, optionC, optionD,
                               optionE, optionF, scaleX, scaleY);
        }
        g_owner = g_mainThread->id;
        SetCursorVisible(-1);
        SetEvent(ready);
        while (!stop) {
            DWORD wait = WaitForSingleObject(Event(), 60);
            if (stop) break;
            if (g_owner == id) {
                while (PeekMessageA(&msg, 0, 0, 0, 1)) {
                    if (!FilterMessage(&msg)) {
                        TranslateMessage(&msg);
                        DispatchMessageA(&msg);
                        if (msg.message == 0x12) g_quit = true;
                    }
                }
                if (windowOnly) {
                    scene->SignalEventYield();
                    if (scheduler) scheduler->RunUntilDeadline(0.005f);
                    if (releaseWindow || g_quit) {
                        releaseWindow = false;
                        g_owner = g_mainThread->id;
                    }
                    SetEvent(done);
                } else if (wait == 258) {
                    if (!g_quit) {
                        if (g_device) {
                            g_device->BeginFrame();
                            Scene* current = scene;
                            if (current) {
                                current->FrameUpdate();
                                current->UpdateUI();
                            }
                            if (g_overlay.active) g_overlay.Update();
                            g_device->EndFrame();
                            g_device->Present(0);
                            Pool_FlushSLists(this);
                        }
                        if (scheduler) scheduler->RunUntilDeadline(0.005f);
                    }
                    continue;
                } else {
                    scene->Render();
                    Pool_FlushSLists(this);
                    if (scheduler) scheduler->RunUntilDeadline(0.005f);
                    if (releaseWindow || g_quit) {
                        releaseWindow = false;
                        g_owner = g_mainThread->id;
                    }
                    SetEvent(done);
                }
            } else if (wait != 258) {
                SetEvent(done);
            }
        }
    }
    Video* video = g_video;
    if (video && video->IsActive()) video->Release();
    if (g_device) g_device->Shutdown();
    Pool_FlushSLists(this);
    if (g_device) g_device->Release(1);
    g_device = 0;
    CoUninitialize();
    return 0;
}

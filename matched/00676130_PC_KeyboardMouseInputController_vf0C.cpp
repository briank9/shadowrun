// STATUS: MATCH
// NAME: PC::KeyboardMouseInputController::ReleaseExclusive (own name)
// DOES: [Input] Ends exclusive use of the mouse: releases keyboard and mouse, switches the mouse to shared (foreground) DirectInput access and acquires both again.
struct IDirectInputDevice8 {
    virtual long __stdcall QueryInterface() = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall GetCapabilities() = 0;
    virtual long __stdcall EnumObjects() = 0;
    virtual long __stdcall GetProperty() = 0;
    virtual long __stdcall SetProperty() = 0;
    virtual long __stdcall Acquire() = 0;
    virtual long __stdcall Unacquire() = 0;
    virtual long __stdcall GetDeviceState() = 0;
    virtual long __stdcall GetDeviceData() = 0;
    virtual long __stdcall SetDataFormat() = 0;
    virtual long __stdcall SetEventNotification() = 0;
    virtual long __stdcall SetCooperativeLevel(void* window, unsigned long flags) = 0;   // +0x34
};
enum { DISCL_NONEXCLUSIVE = 2, DISCL_FOREGROUND = 4 };

struct AppWindow {
    char pad_0[0x50];
    void* window;
};
extern AppWindow* g_appWindow;      // 0x1279680

class KeyboardMouseInputController {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual bool Acquire();         // vf04, 0x676170
    virtual void Unacquire();       // vf05, 0x675160
    virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf0A(); virtual void vf0B();
    virtual void ReleaseExclusive();   // vf0C
    char pad_4[0x14];
    IDirectInputDevice8* m_mouse;   // +0x18
    bool m_exclusive;               // +0x1c
};

// FUNCTION: 00676130
void KeyboardMouseInputController::ReleaseExclusive()
{
    if (!m_exclusive) return;
    Unacquire();
    AppWindow* app = g_appWindow;
    if (m_mouse->SetCooperativeLevel(app->window, DISCL_NONEXCLUSIVE | DISCL_FOREGROUND) == 0)
        m_exclusive = false;
    Acquire();
}

// STATUS: MATCH
// DOES: [Input] Reads the state of keyboard and mouse.
// NAME: PC::KeyboardMouseInputController::Update
#include <string.h>
#include <stdlib.h>

struct Point { int x, y; };
struct Rect { long left, top, right, bottom; };
extern "C" {
    __declspec(dllimport) short __stdcall GetKeyState(int key);
    __declspec(dllimport) void* __stdcall GetFocus();
    __declspec(dllimport) int __stdcall GetWindowRect(void*, Rect*);
    __declspec(dllimport) int __stdcall ClipCursor(const Rect*);
    __declspec(dllimport) int __stdcall GetCursorPos(Point*);
    __declspec(dllimport) int __stdcall ScreenToClient(void*, Point*);
}

struct MouseState {
    long x, y, wheel;
    unsigned char buttons[8];
};
struct Clock { double GetSeconds(); };   // 0x671f90
extern Clock* g_clock;                   // 0x126dee8
extern int g_keyCount;                   // 0x10fcee8
extern int g_keyMap[];                   // 0x193daa0
extern bool g_center;                    // 0x193da73

struct IDirectInputDevice8 {
    virtual long __stdcall QueryInterface(const void* riid, void** ppv);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCapabilities(void*);
    virtual long __stdcall EnumObjects(void*, void*, unsigned long);
    virtual long __stdcall GetProperty(const void*, void*);
    virtual long __stdcall SetProperty(const void*, const void*);
    virtual long __stdcall Acquire();
    virtual long __stdcall Unacquire();
    virtual long __stdcall GetDeviceState(unsigned long, void*);
};

struct InputSys {
    char pad0[0x50];
    void* hwnd;
    char pad54[0x68 - 0x54];
    Point cursor;
    char pad70[16];
    Rect clip;
};
extern InputSys* g_inputSys;             // 0x1279680

namespace PC {
#pragma pack(push, 4)
struct KeyboardMouseInputController {
    virtual void vf00(); virtual void vf01();
    virtual bool vf02();
    virtual void vf03(); virtual bool vf04(); virtual void vf05();
    int pad4[2];
    float* axes;
    int capacity;
    IDirectInputDevice8* keyboard;
    IDirectInputDevice8* mouse;
    bool capture, acquired, idle;
    double lastInput;
    Point lastPosition;
};
#pragma pack(pop)

inline float Clamp(float v) {
    return v < 0.0f ? 0.0f : v > 1.0f ? 1.0f : v;
}

// FUNCTION: 00676e10
bool KeyboardMouseInputController::vf02()
{
    InputSys* sys = g_inputSys;
    unsigned char keys[256];
    memset(keys, 0, sizeof(keys));
    if (!idle)
        idle = g_clock->GetSeconds() - lastInput > 600.0;
    if (keyboard->GetDeviceState(sizeof(keys), keys) < 0) {
        vf05();
        return false;
    }

    bool active = false;
    for (int i = 0; i < g_keyCount; ++i) {
        int code = g_keyMap[i];
        if (code != -1) {
            if (keys[i] & 0x80) {
                axes[code] = 1.0f;
                active = true;
            } else {
                axes[code] = 0.0f;
            }
        }
    }
    if (axes[81] > 0.0f || axes[143] > 0.0f) {
        axes[40] = 0.0f;
        axes[26] = 0.0f;
    }
    if (!(GetKeyState(0x90) & 1))
        axes[96] = 0.0f;

    MouseState state;
    if (mouse->GetDeviceState(sizeof(state), &state) < 0) {
        vf05();
        return false;
    }
    axes[170] = state.x > 0 ? (float)state.x / 300.0f : 0.0f;
    axes[171] = state.x < 0 ? -((float)state.x / 300.0f) : 0.0f;
    axes[172] = state.y > 0 ? (float)state.y / 300.0f : 0.0f;
    axes[173] = state.y < 0 ? -((float)state.y / 300.0f) : 0.0f;
    axes[174] = state.wheel > 0 ? (float)state.wheel / 120.0f : 0.0f;
    axes[175] = state.wheel < 0 ? -((float)state.wheel / 120.0f) : 0.0f;
    for (int i = 170; i < 176; ++i)
        axes[i] = Clamp(axes[i]);
    for (int i = 0; i < 8; ++i)
        axes[176 + i] = (state.buttons[i] & 0x80) ? 1.0f : 0.0f;
    for (int i = 176; i < 184; ++i)
        if (axes[i] > double(0.1f))
            active = true;

    if ((capture && GetFocus() == sys->hwnd) || g_center) {
        Rect r;
        GetWindowRect(sys->hwnd, &r);
        r.top += 64;
        r.bottom -= 64;
        r.left += 64;
        r.right -= 64;
        ClipCursor(&r);
    } else {
        ClipCursor(&sys->clip);
    }
    Point p;
    GetCursorPos(&p);
    ScreenToClient(sys->hwnd, &p);
    sys->cursor = p;
    axes[184] = (float)p.x;
    axes[185] = (float)p.y;
    if (abs(p.x - lastPosition.x) > 1 || abs(p.y - lastPosition.y) > 1) {
        lastPosition = p;
        active = true;
    }
    if (active) {
        idle = false;
        lastInput = g_clock->GetSeconds();
    }
    return true;
}
}

// STATUS: MATCH
// DOES: [Input] Creates the object for keyboard and mouse.
// NAME: PC::KeyboardMouseInputController::KeyboardMouseInputController
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct GUID_ { unsigned long a; unsigned short b, c; unsigned char d[8]; };
struct DIDATAFORMAT_ { int d[6]; };
extern const GUID_ GUID_SysKeyboard_;                 // 0xfefa1c
extern const GUID_ GUID_SysMouse_;                    // 0xfefa2c
extern const DIDATAFORMAT_ c_dfDIKeyboard_;           // 0xfee7e4
extern const DIDATAFORMAT_ c_dfDIMouse_;              // 0xfee5dc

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
    virtual long __stdcall GetDeviceData(unsigned long, void*, unsigned long*, unsigned long);
    virtual long __stdcall SetDataFormat(const DIDATAFORMAT_*);
    virtual long __stdcall SetEventNotification(void*);
    virtual long __stdcall SetCooperativeLevel(void* hwnd, unsigned long flags);
};
struct IDirectInput8 {
    virtual long __stdcall QueryInterface(const void* riid, void** ppv);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall CreateDevice(const GUID_& g, IDirectInputDevice8** dev, void* outer);
};

struct InputSys {
    char pad_0[0x50];
    void* hwnd;                                       // +0x50
    int pad_54;
    IDirectInput8* di;                                // +0x58
};
extern InputSys* g_inputSys;                          // 0x1279680

namespace PC {
struct InputController {
    InputController();                              // 0xbcdcf0
    virtual ~InputController();
    int pad_4[2];
    Array<float> axes;                              // +0xc
};
struct KeyboardMouseInputController : InputController {
    IDirectInputDevice8* keyboard;   // +0x14
    IDirectInputDevice8* mouse;      // +0x18
    char flag_1c;
    char acquired;                   // +0x1d
    KeyboardMouseInputController();
    virtual ~KeyboardMouseInputController();
};

// FUNCTION: 00676ce0
KeyboardMouseInputController::KeyboardMouseInputController()
{
    acquired = 0;
    axes.Resize(0xba);
    InputSys* s = g_inputSys;
    s->di->CreateDevice(GUID_SysKeyboard_, &keyboard, 0);
    keyboard->SetDataFormat(&c_dfDIKeyboard_);
    keyboard->SetCooperativeLevel(s->hwnd, 6);
    s->di->CreateDevice(GUID_SysMouse_, &mouse, 0);
    mouse->SetDataFormat(&c_dfDIMouse_);
    flag_1c = 0;
}
}

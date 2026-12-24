// STATUS: MATCH
// DOES: [Input] Destroys the object for keyboard and mouse.
// NAME: PC::KeyboardMouseInputController::~KeyboardMouseInputController
// PC::KeyboardMouseInputController destructor: unacquire both DirectInput devices (+0x14 keyboard, +0x18 mouse),
// clear the acquired flag, release them (mouse first), then the out-of-line base dtor.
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
};

namespace PC {
struct InputController {
    virtual ~InputController();
    int pad_4[4];
};
struct KeyboardMouseInputController : InputController {
    IDirectInputDevice8* keyboard;   // +0x14
    IDirectInputDevice8* mouse;      // +0x18
    char flag_1c;
    char acquired;                   // +0x1d
    void Unacquire() {
        keyboard->Unacquire();
        mouse->Unacquire();
        acquired = 0;
    }
    virtual ~KeyboardMouseInputController() {
        Unacquire();
        if (mouse) mouse->Release();
        if (keyboard) keyboard->Release();
    }
};
}

// FUNCTION: 00675070 ??1KeyboardMouseInputController@PC@@UAE@XZ
void f(PC::KeyboardMouseInputController* o) { o->PC::KeyboardMouseInputController::~KeyboardMouseInputController(); }

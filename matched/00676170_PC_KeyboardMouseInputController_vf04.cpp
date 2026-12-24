// STATUS: MATCH
// DOES: [Input] Takes hold of keyboard and mouse.
// NAME: PC::KeyboardMouseInputController::Acquire
struct Device {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual long __stdcall acquire();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual void f11(); virtual void f12();
    virtual long __stdcall setCooperativeLevel(void*, unsigned);
};
struct App {
    char pad[0x50];
    void* window;
};
extern App* g_app;
namespace PC {
struct KeyboardMouseInputController {
    char pad[0x14];
    Device* keyboard;
    Device* mouse;
    bool configure, acquired;
    bool vf04();
};

// FUNCTION: 00676170
bool KeyboardMouseInputController::vf04() {
    if (!acquired) {
        if (keyboard->acquire() < 0)
            return false;
        if (configure) {
            App* app = g_app;
            if (mouse->setCooperativeLevel(app->window, 5) < 0)
                return false;
        }
        if (mouse->acquire() < 0)
            return false;
        acquired = true;
        return true;
    }
    return true;
}
}

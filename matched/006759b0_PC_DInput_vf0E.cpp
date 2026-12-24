// STATUS: MATCH
// DOES: [Input] Reads all input devices once per frame.
// NAME: PC::DInput::Update
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
void Input_UpdateCursorClip(int);

namespace DirectX {
struct Device {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    char pad04[5];
    bool reset;
};
struct GenericInput {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual void vf0B();
    virtual void vf0C();
    virtual void vf0D();
    virtual void vf0E(float dt);
    char pad04[4];
    bool pending;
    char pad09[0x23];
    Device** devices;
    int count;
    char pad34[0x1c];
};
}

namespace PC {
struct DInput : DirectX::GenericInput {
    void* hwnd;
    char pad54[4];
    void* input;
    bool background;
    char pad5d[0x34];
    bool reset;
    virtual void vf0E(float dt);
};
}

// FUNCTION: 006759b0
void PC::DInput::vf0E(float dt) {
    if (reset) {
        int n = count;
        for (int i = 0; i < n; ++i) {
            DirectX::Device* d = devices[i];
            d->reset = true;
            d->vf02();
        }
        reset = false;
    }
    Input_UpdateCursorClip(0);
    if (pending) {
        vf0B();
        pending = false;
    }
    if (input && (background || GetForegroundWindow() == hwnd))
        GenericInput::vf0E(dt);
}

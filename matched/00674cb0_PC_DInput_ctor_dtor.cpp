// STATUS: MATCH
// DOES: [Input] Destroys the input system.
// NAME: PC::DInput::~DInput
struct IInput {
    virtual long __stdcall QueryInterface(void*, void**) = 0;
    virtual unsigned __stdcall AddRef() = 0;
    virtual unsigned __stdcall Release() = 0;
};
namespace DirectX {
struct GenericInput {
    char pad[0x54];
    virtual ~GenericInput();
};
}
namespace PC {
struct DInput : DirectX::GenericInput {
    IInput* input;
    virtual ~DInput();
};
extern DInput* g_input;

// FUNCTION: 00674cb0
DInput::~DInput() {
    g_input = 0;
    if (input) input->Release();
}
}

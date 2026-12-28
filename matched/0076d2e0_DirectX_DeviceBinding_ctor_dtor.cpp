// STATUS: MATCH
// DOES: [Input] Destroys a link between a button and a command, with its name.
// NAME: DirectX::DeviceBinding::~DeviceBinding
// FUNCTION: 0076d2e0
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct RefStr {
    int* p;
    __forceinline ~RefStr() {
        if (p && InterlockedDecrement((long*)(p - 1)) == 0) {
            FreeMem(p - 1, g_alloc);
        }
    }
};
struct DeviceBinding {
    virtual void v0();
    RefStr str;
    ~DeviceBinding();
};
DeviceBinding::~DeviceBinding() {
}

// STATUS: MATCH
// NAME: Effect_BeginPass
// DOES: [Rendering] Begins a pass of an effect and notes the effect as the active one; protects the settings of the floating point unit during the call.
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(true), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[64];
        int (__stdcall *invoke)(Device*, unsigned);
    } *vtable;
};
extern Device* g_device;

// FUNCTION: 00537200
void callWithFPState(Device* device, unsigned arg) {
    FPStateSaver saver;
    device->vtable->invoke(device, arg);
    g_device = device;
}

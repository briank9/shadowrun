// STATUS: MATCH
// NAME: Effect_SetTechnique
// DOES: [Rendering] Chooses the technique of an effect and notes both; protects the settings of the floating point unit during the call.
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(false), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[58];
        int (__stdcall *invoke)(Device*, unsigned);
    } *vtable;
};
extern Device* g_device;
extern unsigned g_value;

// FUNCTION: 005372e0
void callWithFPState(Device* device, unsigned arg) {
    FPStateSaver saver;
    device->vtable->invoke(device, arg);
    g_value = arg;
    g_device = device;
}

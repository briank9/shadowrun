// STATUS: MATCH
// NAME: Effect_EndPass
// DOES: [Rendering] Ends the pass of an effect and clears the notes about the active effect; protects the settings of the floating point unit during the call.
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(false), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[66];
        int (__stdcall *invoke)(Device*);
    } *vtable;
};
extern Device* g_device;
extern unsigned g_value;

// FUNCTION: 00537270
void callWithFPState(Device* device) {
    FPStateSaver saver;
    device->vtable->invoke(device);
    g_device = 0;
    g_value = -1;
}

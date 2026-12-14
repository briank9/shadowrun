// STATUS: MATCH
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

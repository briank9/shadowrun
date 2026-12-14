// STATUS: MATCH
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(false), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[67];
        int (__stdcall *invoke)(Device*);
    } *vtable;
};

extern int g_state;

// FUNCTION: 00537190
int callWithFPState(Device* device) {
    FPStateSaver saver;
    int result = device->vtable->invoke(device);
    g_state = 0;
    return result;
}

// STATUS: MATCH
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(false), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[52];
        int (__stdcall *invoke)(Device*, int, int);
    } *vtable;
};

// FUNCTION: 00537350
int callWithFPState(Device* device, int a, int b) {
    FPStateSaver saver;
    return device->vtable->invoke(device, a, b);
}

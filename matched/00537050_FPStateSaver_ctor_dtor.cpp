// STATUS: MATCH
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(true), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[61];
        int (__stdcall *invoke)(Device*, int, unsigned*);
    } *vtable;
};

// FUNCTION: 00537050
unsigned callWithFPState(Device* device, int a) {
    FPStateSaver saver;
    unsigned value;
    device->vtable->invoke(device, a, &value);
    return value;
}

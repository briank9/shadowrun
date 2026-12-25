// STATUS: MATCH
// NAME: Effect_IsTechniqueValid
// DOES: [Rendering] Returns whether the graphics card can run a technique of an effect; protects the settings of the floating point unit during the call.
struct FPStateSaver {
    virtual ~FPStateSaver() {}
    unsigned state;
    bool saved, active, enabled;
    FPStateSaver() : active(true), enabled(true) {}
};
struct Device {
    struct Vtable {
        void* pad[60];
        int (__stdcall *invoke)(Device*, int);
    } *vtable;
};

// FUNCTION: 005370c0
bool callWithFPState(Device* device, int a) {
    FPStateSaver saver;
    return device->vtable->invoke(device, a) == 0;
}

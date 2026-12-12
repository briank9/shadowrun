// STATUS: MATCH
struct FPStateSaver {
    int state;
    bool saved, enabled, restored;
    FPStateSaver() : enabled(false), restored(true) {}
    virtual ~FPStateSaver() {}
};
struct Device { int apply(void*); };

// FUNCTION: 00536ff0
int ApplyWithFPState(Device* device, void* arg) {
    FPStateSaver saver;
    return device->apply(arg);
}

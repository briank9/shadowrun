// STATUS: MATCH
// NAME: Effect_CommitChanges
// DOES: [Rendering] Sends changed shader values of an effect to the graphics card; protects the settings of the floating point unit during the call.
struct FPStateSaver {
    unsigned state;
    bool active, save, restore;
    FPStateSaver() : save(true), restore(true) {}
    virtual ~FPStateSaver() {}
};
struct Device;
struct VTable {
    void* pad[65];
    long (__stdcall *Invoke)(Device*);
};
struct Device { VTable* vtbl; };

// FUNCTION: 00537130
long InvokeWithFPStateSaver(Device* device)
{
    FPStateSaver saver;
    return device->vtbl->Invoke(device);
}

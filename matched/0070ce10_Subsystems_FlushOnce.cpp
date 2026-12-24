// STATUS: MATCH
// DOES: [Rendering] Before the graphics device is reset: releases everything that lives in video memory, once.
// NAME: RenderDevice_ReleaseForReset
struct Optional { void Flush(); };
struct Device {
    virtual void v0();
    virtual void v1();
    virtual void Flush();
};
struct System {
    virtual void v0();
    virtual void v1();
    virtual void Flush(int);
};
struct Config { char reserved[0x34]; unsigned value; };
extern Optional* optional;
extern Device* device;
extern System* systemInstance;
extern Config* config;
extern void Flush();
extern void SetValue(unsigned);
struct Subsystems {
    char reserved[0x1d8];
    bool enabled;
    char padding[0x53];
    volatile int flushed;
    void FlushOnce();
};

// FUNCTION: 0070ce10
void Subsystems::FlushOnce() {
    if (!flushed) {
        if (enabled)
            optional->Flush();
        Flush();
        device->Flush();
        systemInstance->Flush(-1);
        SetValue(0);
        SetValue(config->value);
        flushed = 1;
    }
}

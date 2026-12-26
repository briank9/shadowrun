// STATUS: MATCH
// DOES: [Core] Notes the time and updates all active input devices.
// NAME: PC_DInput_UpdateDevices
struct Clock {
    double Now();
};
extern Clock* g_clock;

namespace PC {
struct Device {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void f3(); virtual void f4(); virtual void f5();
    virtual void f6(); virtual void f7();
    virtual bool IsActive();
    virtual void f9();
    virtual void Update();
};

struct DInput {
    char pad[0x2c];
    Device** devices;
    int count;
    char pad34[0xc];
    double timestamp;
    void vf10();
};

// FUNCTION: 00bcda30
void DInput::vf10() {
    timestamp = g_clock->Now();
    for (int i = 0; i < count; ++i) {
        if (devices[i]->IsActive())
            devices[i]->Update();
    }
}
}

// STATUS: MATCH
// DOES: [Input] Lets go of an older controller and clears its values.
// NAME: PC::DXController::Unacquire
struct InputDevice {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual long __stdcall Unacquire() = 0;
};
namespace PC {
struct DXController {
    char pad[0xc];
    float* values;
    int field10;
    bool acquired;
    InputDevice* device;
    void vf05();
};

// FUNCTION: 006751c0
void DXController::vf05() {
    device->Unacquire();
    values[0] = 0.0f;
    values[1] = 0.0f;
    values[2] = 0.0f;
    values[3] = 0.0f;
    values[4] = 0.0f;
    values[5] = 0.0f;
    values[6] = 0.0f;
    values[7] = 0.0f;
    values[8] = 0.0f;
    values[9] = 0.0f;
    values[10] = 0.0f;
    values[11] = 0.0f;
    acquired = false;
}
}

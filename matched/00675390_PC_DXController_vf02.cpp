// STATUS: MATCH
// DOES: [Input] Reads the state of an older controller.
// NAME: PC::DXController::Update
#include <string.h>

struct Device {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual long __stdcall GetDeviceState(unsigned size, void* state); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual long __stdcall Poll();
};

struct JoystickState {
    long x, y, z, rx, ry, rz;
    long sliders[2];
    unsigned pov[4];
    unsigned char buttons[128];
    long velocity[8], acceleration[8], force[8];
};

template<class T> struct Array {
    T* data;
    int count;
    T& operator[](int index) { return data[index]; }
};

namespace PC {
struct InputValue { float value; };
struct DXController {
    char pad0[9];
    bool enabled;
    InputValue* inputs;
    int count;
    bool connected;
    Device* device;
    int pad1c[2];
    int buttonCount;
    int buttonBase;
    int povCount;
    int povBase;
    Array<int> buttonMap;
    Array<int> axisMap;
    Array<int> sliders;
    Array<int> bias;
    int leftButton, rightButton;

    __forceinline void SetAxis(int index, long value)
    {
        value += bias[index];
        float f;
        if (index == 4 || index == 5)
            f = ((float)value + 32768.0) / 65535.0;
        else
            f = ((float)value + 32768.0) / 65535.0 * 2.0 - 1.0;
        index *= 2;
        if (f >= 0.0f) {
            inputs[index].value = f;
            inputs[index + 1].value = 0.0f;
        } else {
            inputs[index + 1].value = -f;
            inputs[index].value = 0.0f;
        }
    }

    void SetPov(int index, unsigned angle);
    bool vf02();
};

// FUNCTION: 00675390
bool DXController::vf02()
{
    connected = false;
    if (enabled) {
        JoystickState state;
        memset(&state, 0, sizeof(state));
        long result = device->Poll();
        if (result != 0 && result != 1)
            return false;
        result = device->GetDeviceState(sizeof(state), &state);
        if (result == 0x8007001e || result == 0x8007000c)
            return false;
        connected = true;

        for (int i = 0; i < buttonCount; ++i)
            inputs[buttonMap[i] + buttonBase].value = state.buttons[i] == 0x80 ? 1.0f : 0.0f;

        SetAxis(axisMap[0], state.x);
        SetAxis(axisMap[1], state.y);
        SetAxis(axisMap[2], state.rx);
        SetAxis(axisMap[3], state.ry);
        SetAxis(axisMap[4], state.z);
        SetAxis(axisMap[5], state.rz);
        if (leftButton != -1)
            SetAxis(4, state.buttons[leftButton] == 0x80 ? 32767 : -32768);
        if (rightButton != -1)
            SetAxis(5, state.buttons[rightButton] == 0x80 ? 32767 : -32768);
        for (int i = 0; i < sliders.count; ++i) {
            int slider = sliders[i];
            if (slider != -1)
                SetAxis(axisMap[i], state.sliders[slider]);
        }
        for (int i = 0; i < povCount; ++i)
            SetPov(povBase + i * 4, state.pov[i]);
    }
    return true;
}
}

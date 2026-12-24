// STATUS: MATCH
// DOES: [Camera] Destroys the free debug camera with its controller bindings.
// NAME: sr::FlyGhost::~FlyGhost
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*) throw();
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

namespace DirectX {
struct String {
    char* name;
    __forceinline ~String() {
        if (name && !InterlockedDecrement((long*)name - 1))
            Mem_FreeOrRelease((long*)name - 1, g_heap);
    }
};
struct DeviceBinding {
    String name;
    __forceinline virtual ~DeviceBinding() {}
};
struct JoystickAxisBinding : DeviceBinding {
    char fields[0x18];
};
struct DeviceSwitchBinding : DeviceBinding {
    char fields[0x24];
    virtual ~DeviceSwitchBinding();
};
struct JoystickSwitchBinding : DeviceSwitchBinding {
    float state[4];
    __forceinline virtual ~JoystickSwitchBinding() {}
};
}

namespace sr {
struct FlyGhost {
    char state[0x88];
    DirectX::JoystickAxisBinding axis0, axis1, axis2, axis3, axis4, axis5;
    DirectX::JoystickSwitchBinding button0, button1, button2, button3, button4;
    DirectX::JoystickSwitchBinding button5, button6, button7, button8, button9;
    virtual ~FlyGhost();
};

// FUNCTION: 007c10e0
FlyGhost::~FlyGhost() {}
}

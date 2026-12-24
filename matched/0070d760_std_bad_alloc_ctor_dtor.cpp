// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Input] Creates the controller button bindings of the menus for all four players: both sticks, the direction pad and all buttons; held directions repeat.
// NAME: sr::srApplication::InitGamepadBindings
#include <new>

extern void* g_inputHeap; // 0127968c
void* __stdcall Mem_AllocWithTlsHeap(unsigned int, void*);

namespace DirectX {
struct JoystickSwitchBinding {
    char data[0x3c];
    JoystickSwitchBinding(const wchar_t*, int, int, float, float, float, float, float); // 00bcf180

    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_inputHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};

struct JoystickRepeatingSwitchBinding : JoystickSwitchBinding {
    char repeatData[0xc];
    JoystickRepeatingSwitchBinding(const wchar_t*, int, int, float, float, float, float, float, float, float); // 00bcf400
};
}

using namespace DirectX;

struct InputManager {
    char pad[0x4f0];
    JoystickRepeatingSwitchBinding* leftStickUp[4];
    JoystickRepeatingSwitchBinding* leftStickDown[4];
    JoystickRepeatingSwitchBinding* leftStickLeft[4];
    JoystickRepeatingSwitchBinding* leftStickRight[4];
    JoystickRepeatingSwitchBinding* rightStickUp[4];
    JoystickRepeatingSwitchBinding* rightStickDown[4];
    JoystickRepeatingSwitchBinding* rightStickLeft[4];
    JoystickRepeatingSwitchBinding* rightStickRight[4];
    JoystickRepeatingSwitchBinding* dpadUp[4];
    JoystickRepeatingSwitchBinding* dpadDown[4];
    JoystickRepeatingSwitchBinding* dpadLeft[4];
    JoystickRepeatingSwitchBinding* dpadRight[4];
    JoystickSwitchBinding* aButton[4];
    JoystickSwitchBinding* bButton[4];
    JoystickSwitchBinding* xButton[4];
    JoystickSwitchBinding* yButton[4];
    JoystickSwitchBinding* backButton[4];
    JoystickSwitchBinding* startButton[4];
    JoystickSwitchBinding* leftShoulderButton[4];
    JoystickSwitchBinding* rightShoulderButton[4];
    JoystickSwitchBinding* leftTriggerButton[4];
    JoystickSwitchBinding* rightTriggerButton[4];

    void Game_FrameUpdate(); // 00712220
    void InitGamepadBindings();
};

// FUNCTION: 0070d760
void InputManager::InitGamepadBindings() {
    if (!leftStickUp[0]) {
        for (int i = 0; i < 4; ++i) {
            leftStickUp[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Up", i, 3, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            leftStickDown[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Down", i, 2, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            leftStickLeft[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Left", i, 1, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            leftStickRight[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Right", i, 0, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            rightStickUp[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Up", i, 7, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            rightStickDown[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Down", i, 6, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            rightStickLeft[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Left", i, 5, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            rightStickRight[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Right", i, 4, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            dpadUp[i] = new JoystickRepeatingSwitchBinding(L"Dpad Up", i, 23, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            dpadDown[i] = new JoystickRepeatingSwitchBinding(L"Dpad Down", i, 22, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            dpadLeft[i] = new JoystickRepeatingSwitchBinding(L"Dpad Left", i, 25, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            dpadRight[i] = new JoystickRepeatingSwitchBinding(L"Dpad Right", i, 24, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            aButton[i] = new JoystickSwitchBinding(L"A Button", i, 12, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            bButton[i] = new JoystickSwitchBinding(L"B Button", i, 13, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            xButton[i] = new JoystickSwitchBinding(L"X Button", i, 14, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            yButton[i] = new JoystickSwitchBinding(L"Y Button", i, 15, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            backButton[i] = new JoystickSwitchBinding(L"Back Button", i, 19, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            startButton[i] = new JoystickSwitchBinding(L"Start Button", i, 18, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            leftShoulderButton[i] = new JoystickSwitchBinding(L"Left Shoulder Button", i, 17, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            rightShoulderButton[i] = new JoystickSwitchBinding(L"Right Shoulder Button", i, 16, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            leftTriggerButton[i] = new JoystickSwitchBinding(L"Left trigger Button", i, 8, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            rightTriggerButton[i] = new JoystickSwitchBinding(L"Right trigger Button", i, 10, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
        }
    }
    Game_FrameUpdate();
}

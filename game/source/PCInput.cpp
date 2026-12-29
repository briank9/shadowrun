// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PCInput.cpp - game controllers, keyboard and mouse of the PC version (namespace PC).
// Range in the exe: 0x00674bd0-0x00677fa5, without gaps. The class names are those of the exe, the names of the functions and of the file are ours.
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "Clock.h"
#include "GameAssert.h"
#include "GameMath.h"
#include "KeyNames.h"
#include "PCInput.h"
#include "PCWindow.h"
#include "SharedString.h"

extern "C"
{
__declspec(dllimport) int __stdcall ClipCursor(const ScreenArea* area);
__declspec(dllimport) int __stdcall GetClipCursor(ScreenArea* area);
__declspec(dllimport) void* __stdcall GetForegroundWindow();
__declspec(dllimport) void* __stdcall GetFocus();
__declspec(dllimport) int __stdcall GetWindowRect(void* window, ScreenArea* area);
__declspec(dllimport) int __stdcall ClientToScreen(void* window, ScreenPoint* point);
__declspec(dllimport) int __stdcall ScreenToClient(void* window, ScreenPoint* point);
__declspec(dllimport) int __stdcall SetCursorPos(int x, int y);
__declspec(dllimport) int __stdcall GetCursorPos(ScreenPoint* point);
__declspec(dllimport) short __stdcall GetKeyState(int key);
void __debugbreak();
long __stdcall DirectInput8Create(void* instance, unsigned long version, const Guid& id, void** library, void* outer);
}
#pragma intrinsic(__debugbreak)

struct MotorSpeeds
{
    unsigned short m_left;
    unsigned short m_right;
};
unsigned long __stdcall XInputSetState(unsigned long number, MotorSpeeds* speeds);
struct GamepadState
{
    unsigned long  m_packet;
    unsigned short m_buttons;
    unsigned char  m_leftTrigger, m_rightTrigger;
    short          m_leftX, m_leftY, m_rightX, m_rightY;
};
unsigned long __stdcall XInputGetState(unsigned long number, GamepadState* state);

struct KeyEvent
{
    unsigned short m_key, m_scanCode;
    unsigned long  m_flags, m_time, m_extra;
};
struct MouseEvent
{
    long          m_x, m_y;
    unsigned long m_data, m_flags, m_time, m_extra;
};
struct InputEvent
{
    unsigned long m_kind;                                              // 1 is a key
    union
    {
        KeyEvent   m_key;
        MouseEvent m_mouse;
    };
};
extern "C" __declspec(dllimport) unsigned __stdcall SendInput(unsigned count, InputEvent* events, int size);

struct Guid
{
    unsigned long m_data[4];
};
struct DeviceObject
{
    unsigned long m_size;
    Guid          m_id;
    unsigned long m_offset;
    unsigned long m_kind;
    unsigned long m_flags;                                             // +0x1c
};
struct DeviceDescription
{
    unsigned long  m_size;
    Guid           m_id;                                               // +0x04
    Guid           m_productId;
    unsigned long  m_kind;                                             // +0x24
    char           m_name[260];
    char           m_productName[260];
    Guid           m_driverId;
    unsigned short m_usagePage;
    unsigned short m_usage;
};
struct DeviceAbilities
{
    unsigned long m_size;
    unsigned long m_flags;
    unsigned long m_kind;
    unsigned long m_numAxes;
    unsigned long m_numButtons;
    unsigned long m_numDirectionPads;
    unsigned long m_unknown18[5];
};
// The values that an axis can take.
struct AxisRange
{
    unsigned long m_size;
    unsigned long m_headerSize;
    unsigned long m_object;
    unsigned long m_how;
    long          m_low;
    long          m_high;
};
struct EffectParameters
{
    unsigned long  m_size;
    unsigned long  m_flags;
    unsigned long  m_duration;
    unsigned long  m_samplePeriod;
    unsigned long  m_gain;
    unsigned long  m_triggerButton;
    unsigned long  m_triggerRepeatInterval;
    unsigned long  m_numAxes;
    unsigned long* m_axes;
    long*          m_directions;
    void*          m_envelope;
    unsigned long  m_forceSize;
    void*          m_force;
    unsigned long  m_startDelay;
};
// A force that goes back and forth.
struct Force
{
    long m_magnitude;
    long m_offset;
};
struct JoystickState
{
    long          m_x, m_y, m_z, m_rx, m_ry, m_rz;
    long          m_sliders[2];
    unsigned long m_directionPads[4];
    unsigned char m_buttons[128];
    long          m_velocity[8], m_acceleration[8], m_force[8];
};
struct MouseState
{
    long          m_x, m_y, m_wheel;
    unsigned char m_buttons[8];
};
enum { kMaxPathLength = 260 };
enum CooperativeLevel { kExclusive = 1, kNotExclusive = 2, kForeground = 4, kBackground = 8 };

extern const Guid             kSystemKeyboard;                         // 0x00fefa1c
extern const Guid             kSystemMouse;                            // 0x00fefa2c
extern const Guid             kConstantForce;                          // 0x00fef9ac
extern const Guid             kInputLibraryId;                         // 0x00fefb8c
extern const DeviceDataFormat kKeyboardFormat;                         // 0x00fee7e4
extern const DeviceDataFormat kMouseFormat;                            // 0x00fee5dc
extern const DeviceDataFormat kJoystickFormat;                         // 0x00fee3d4

// What each key of the keyboard stands for in the values of the controller, or -1.
extern int  g_numKeys;                                                 // 0x010fcee8  238
extern int  g_keys[];                                                  // 0x0193daa0
// The values of up, right, down and left, seen from the first value of a direction pad.
extern int  g_directions[4];                                           // 0x010fcf80
extern unsigned long g_axisObjects[6];             // 0x010fcfd4
extern bool g_isVibrationOn;                                           // 0x010fcebd


namespace PC
{
// Gives the device back to DirectInput.
// FUNCTION: 00674bd0 ?Release@DXController@PC@@UAEXXZ
void DXController::Release()
{
    InputDevice* device = m_device;
    if (device)
        device->Release();
    m_device = 0;
}

// Connects to a controller that is already open; returns whether that worked, and closes it for good on most errors.
// FUNCTION: 00674bf0 ?Acquire@DXController@PC@@UAE_NXZ
bool DXController::Acquire()
{
    if (m_isEnabled)
    {
        long result = m_device->Acquire();
        // "Access denied" may go away again.
        if (result < 0 && result != (long)0x80070005)
            m_isEnabled = false;
        else
            m_isConnected = true;
        return result >= 0;
    }
    return false;
}

// Enlarges the area in which the mouse may move to a new screen size.
// FUNCTION: 00674c40 ?GrowCursorArea@DInput@PC@@QAEXHH@Z
void DInput::GrowCursorArea(int right, int bottom)
{
    m_cursorArea.right = right > m_cursorArea.right ? right : m_cursorArea.right;
    m_cursorArea.bottom = bottom > m_cursorArea.bottom ? bottom : m_cursorArea.bottom;
    ClipCursor(&m_cursorArea);
}

// Lets the mouse pointer go wherever it could go before the game was started.
// FUNCTION: 00674c80 ?RestoreCursorArea@DInput@PC@@QAEXXZ
void DInput::RestoreCursorArea()
{
    m_cursorArea = m_oldCursorArea;
    ClipCursor(&m_cursorArea);
}

// FUNCTION: 00674cb0 ??1DInput@PC@@UAE@XZ
// FUNCTION: 00675910 ??_GDInput@PC@@UAEPAXI@Z
DInput::~DInput()
{
    s_instance = 0;
    if (m_library)
        m_library->Release();
}

// FUNCTION: 00674d50 ?IsInFront@DInput@PC@@QBE_NXZ
bool DInput::IsInFront() const
{
    if (!m_inBackground)
    {
        if (GetForegroundWindow() != m_window)
            return false;
    }
    return true;
}

// Asks for all controllers to be switched on and read again.
// FUNCTION: 00674d70 ?ResetControllers@DInput@PC@@UAEXXZ
void DInput::ResetControllers()
{
    m_resetSoon = true;
}

// Moves the mouse pointer to a place in the window of the game.
// FUNCTION: 00674d80 ?SetCursorPosition@DInput@PC@@UAEXPBM@Z
void DInput::SetCursorPosition(const float* position)
{
    ScreenPoint point;
    point.x = (long)position[0];
    point.y = (long)position[1];
    ClientToScreen(m_window, &point);
    SetCursorPos(point.x, point.y);
}

// FUNCTION: 00674dc0 ?GetKeyName@DInput@PC@@UAE_NHPAVSharedWString@@@Z
bool DInput::GetKeyName(int key, SharedWString* name)
{
    wchar_t buffer[kMaxPathLength];
    for (int i = 0; i < g_numKeys; i++)
    {
        if (g_keys[i] == key)
        {
            const wchar_t* text = ::GetKeyName((unsigned char)i, buffer, kMaxPathLength);
            if (text)
            {
                *name = text;
                return true;
            }
            return false;
        }
    }
    return false;
}

// DirectInput calls this for each part of a controller. Counts those with force feedback; 1 means go on.
// FUNCTION: 00674e60 ?CountForceAxis@PC@@YGHPBUDeviceObject@@PAX@Z
int __stdcall CountForceAxis(const DeviceObject* object, void* count)
{
    if (object->m_flags & 1)
        ++*(unsigned*)count;
    return 1;
}

static inline void MakeEffect(InputDevice*& device, InputEffect** effect, EffectParameters& parameters)
{
    if (*effect == 0 && device->CreateEffect(kConstantForce, &parameters, effect, 0) >= 0)
        (*effect)->Start((unsigned long)-1, 0);
}

// Switches the force feedback of an older controller on or off.
// FUNCTION: 00674e80 ?EnableVibration@DXController@PC@@QAEX_N@Z
void DXController::EnableVibration(bool isEnabled)
{
    m_hasVibration = isEnabled;
    if (!isEnabled)
        return;
    if (m_device->EnumObjects(CountForceAxis, &m_numForceAxes, 3) < 0)
        return;
    if (m_numForceAxes > 2)
        m_numForceAxes = 2;
    unsigned long axes[2] = { 0, 4 };
    long directions[2] = { 0, 0 };
    Force force = { 0, 0 };
    EffectParameters parameters;
    memset(&parameters, 0, sizeof(parameters));
    parameters.m_numAxes = m_numForceAxes;
    parameters.m_size = sizeof(parameters);
    parameters.m_flags = 0x12;
    parameters.m_duration = (unsigned long)-1;
    parameters.m_samplePeriod = 0;
    parameters.m_gain = 10000;
    parameters.m_triggerButton = (unsigned long)-1;
    parameters.m_triggerRepeatInterval = 0;
    parameters.m_axes = axes;
    parameters.m_directions = directions;
    parameters.m_envelope = 0;
    parameters.m_forceSize = sizeof(force);
    parameters.m_force = &force;
    parameters.m_startDelay = 0;
    MakeEffect(m_device, &m_leftEffect, parameters);
    MakeEffect(m_device, &m_rightEffect, parameters);
}

// Calls virtual function 6 of the object when the flag at offset 8 is set.
// FUNCTION: 00674fc0 ?StopVibration@DXController@PC@@UAEXXZ
void DXController::StopVibration()
{
    if (m_hasVibration)
        SetVibration(0.0f, 0.0f);
}

// Something was pressed or moved: the controller is in use again.
// FUNCTION: 00674fe0 ?ResetIdleTime@XInputController@PC@@UAEXXZ
void XInputController::ResetIdleTime()
{
    m_lastChange = Generic::g_mainClock->GetTime();
    m_isIdle = false;
}

// FUNCTION: 00675000 ?SetVibration@XInputController@PC@@UAEXMM@Z
void XInputController::SetVibration(float left, float right)
{
    if (g_isVibrationOn)
    {
        MotorSpeeds speeds;
        speeds.m_left = (unsigned short)(left * 65535.0);
        speeds.m_right = (unsigned short)(right * 65535.0);
        XInputSetState(m_number, &speeds);
    }
}

// Switches both motors off.
// FUNCTION: 00675050 ?StopVibration@XInputController@PC@@UAEXXZ
void XInputController::StopVibration()
{
    MotorSpeeds speeds;
    speeds.m_left = 0;
    speeds.m_right = 0;
    XInputSetState(m_number, &speeds);
}

// FUNCTION: 00675070 ??1KeyboardMouseInputController@PC@@UAE@XZ
// FUNCTION: 00676100 ??_GKeyboardMouseInputController@PC@@UAEPAXI@Z
KeyboardMouseInputController::~KeyboardMouseInputController()
{
    m_keyboard->Unacquire();
    m_mouse->Unacquire();
    m_isAcquired = false;
    if (m_mouse)
        m_mouse->Release();
    if (m_keyboard)
        m_keyboard->Release();
}

// FUNCTION: 00675100 ?Release@KeyboardMouseInputController@PC@@UAEXXZ
void KeyboardMouseInputController::Release()
{
}

// FUNCTION: 00675110 ?IsConnected@KeyboardMouseInputController@PC@@UAE_NXZ
bool KeyboardMouseInputController::IsConnected()
{
    return m_isAcquired;
}

// FUNCTION: 00675120 ?IsIdle@KeyboardMouseInputController@PC@@UAE_NXZ
bool KeyboardMouseInputController::IsIdle()
{
    return m_isIdle;
}

// FUNCTION: 00675130 ?SetExclusive@KeyboardMouseInputController@PC@@UAEXXZ
void KeyboardMouseInputController::SetExclusive()
{
}

// Something was pressed or moved: keyboard and mouse are in use again.
// FUNCTION: 00675140 ?ResetIdleTime@KeyboardMouseInputController@PC@@UAEXXZ
void KeyboardMouseInputController::ResetIdleTime()
{
    m_lastChange = Generic::g_mainClock->GetTime();
    m_isIdle = false;
}

// Gives the keyboard and the mouse back to Windows, if they are in use.
// FUNCTION: 00675160 ?Unacquire@KeyboardMouseInputController@PC@@UAEXXZ
void KeyboardMouseInputController::Unacquire()
{
    if (m_isAcquired)
    {
        m_keyboard->Unacquire();
        m_mouse->Unacquire();
        m_isAcquired = false;
    }
}

// FUNCTION: 00675190 ?SetVibration@KeyboardMouseInputController@PC@@UAEXMM@Z
void KeyboardMouseInputController::SetVibration(float, float)
{
}

// FUNCTION: 006751a0 ?StopVibration@KeyboardMouseInputController@PC@@UAEXXZ
void KeyboardMouseInputController::StopVibration()
{
}

// Lets go of an older controller and clears its values.
// FUNCTION: 006751c0 ?Unacquire@DXController@PC@@UAEXXZ
void DXController::Unacquire()
{
    m_device->Unacquire();
    m_values[0] = 0.0f;
    m_values[1] = 0.0f;
    m_values[2] = 0.0f;
    m_values[3] = 0.0f;
    m_values[4] = 0.0f;
    m_values[5] = 0.0f;
    m_values[6] = 0.0f;
    m_values[7] = 0.0f;
    m_values[8] = 0.0f;
    m_values[9] = 0.0f;
    m_values[10] = 0.0f;
    m_values[11] = 0.0f;
    m_isConnected = false;
}

// The angle is in hundredths of a degree. Between two directions both are pressed.
// FUNCTION: 006752f0 ?SetDirectionPad@DXController@PC@@QAEXHK@Z
void DXController::SetDirectionPad(int first, unsigned long angle)
{
    m_values[first] = 0.0f;
    m_values[first + 1] = 0.0f;
    m_values[first + 2] = 0.0f;
    m_values[first + 3] = 0.0f;
    if ((unsigned short)angle != 0xffff)
    {
        int direction = (angle + 2250) / 4500;
        if (direction & 1)
        {
            m_values[g_directions[direction / 2] + first] = 1.0f;
            m_values[g_directions[(direction / 2 + 1) % 4] + first] = 1.0f;
        }
        else
        {
            m_values[g_directions[direction / 2] + first] = 1.0f;
        }
    }
}

// Moves a stick; a trigger only goes one way. There is one value for each direction.
// FUNCTION: 00675240 ?SetAxis@DXController@PC@@QAEXHJ_N@Z
void DXController::SetAxis(int axis, long value, bool isMapped)
{
    int place = isMapped ? m_axes[axis] : axis;
    value += m_axisOffsets[place];
    float position;
    if (place != kLeftTriggerAxis && place != kRightTriggerAxis)
        position = ((float)value + 32768.0) / 65535.0 * 2.0 - 1.0;
    else
        position = ((float)value + 32768.0) / 65535.0;
    place *= 2;
    if (position >= 0.0f)
    {
        m_values[place] = position;
        m_values[place + 1] = 0.0f;
    }
    else
    {
        m_values[place + 1] = -position;
        m_values[place] = 0.0f;
    }
}

// Asks DirectInput for the present state and turns buttons, axes, sliders and direction pads into the numbers of the game.
// FUNCTION: 00675390 ?Update@DXController@PC@@UAE_NXZ
bool DXController::Update()
{
    m_isConnected = false;
    if (m_isEnabled)
    {
        JoystickState state;
        memset(&state, 0, sizeof(state));
        long result = m_device->Poll();
        if (result != 0 && result != 1)
            return false;
        result = m_device->GetDeviceState(sizeof(state), &state);
        // Somebody else has it, or it was not acquired.
        if (result == 0x8007001e || result == 0x8007000c)
            return false;
        m_isConnected = true;
        for (int i = 0; i < m_numButtons; ++i)
            m_values[m_buttons[i] + m_firstButton] = state.m_buttons[i] == 0x80 ? 1.0f : 0.0f;
        SetAxis(0, state.m_x, true);
        SetAxis(1, state.m_y, true);
        SetAxis(2, state.m_rx, true);
        SetAxis(3, state.m_ry, true);
        SetAxis(4, state.m_z, true);
        SetAxis(5, state.m_rz, true);
        if (m_leftTrigger != -1)
            SetAxis(kLeftTriggerAxis, state.m_buttons[m_leftTrigger] == 0x80 ? 32767 : -32768, false);
        if (m_rightTrigger != -1)
            SetAxis(kRightTriggerAxis, state.m_buttons[m_rightTrigger] == 0x80 ? 32767 : -32768, false);
        for (int i = 0; i < m_sliders.GetSize(); ++i)
        {
            int slider = m_sliders[i];
            if (slider != -1)
                SetAxis(i, state.m_sliders[slider], true);
        }
        for (int i = 0; i < m_numDirectionPads; ++i)
            SetDirectionPad(m_firstDirectionPad + i * 4, state.m_directionPads[i]);
    }
    return true;
}

// Reads in the background too, when it was told to.
// FUNCTION: 00675940 ?AcquireAll@DInput@PC@@UAEXXZ
void DInput::AcquireAll()
{
    if (m_inBackground || GetForegroundWindow() == m_window)
    {
        for (int i = 0; i < m_controllers.GetSize(); ++i)
            m_controllers[i]->Acquire();
    }
}

// Gives all devices free, for example when another window comes to the front.
// FUNCTION: 00675980 ?UnacquireAll@DInput@PC@@UAEXXZ
void DInput::UnacquireAll()
{
    for (int i = 0; i < m_controllers.GetSize(); ++i)
        m_controllers[i]->Unacquire();
}

// Runs once in each frame: does what was asked for since the last one, then reads the devices if the game is in front.
// FUNCTION: 006759b0 ?Update@DInput@PC@@UAEXM@Z
void DInput::Update(float duration)
{
    if (m_resetSoon)
    {
        int count = m_controllers.GetSize();
        for (int i = 0; i < count; ++i)
        {
            DirectX::Controller* controller = m_controllers[i];
            controller->m_isEnabled = true;
            controller->Update();
        }
        m_resetSoon = false;
    }
    UpdateCursor(false);
    if (m_acquireSoon)
    {
        AcquireAll();
        m_acquireSoon = false;
    }
    if (m_library && (m_inBackground || GetForegroundWindow() == m_window))
        GenericInput::Update(duration);
}

}

// Reacts to window messages about focus, screen saver and mouse position.
// FUNCTION: 00675a30 ?Input_HandleMessage@@YGHIIJ@Z
int __stdcall Input_HandleMessage(unsigned message, unsigned wParam, long)
{
    enum
    {
        kMove = 0x3, kActivate = 0x6, kSetFocus = 0x7, kKillFocus = 0x8, kKeyDown = 0x100, kKeyUp = 0x101, kChar = 0x102, kSystemKeyDown = 0x104,
        kSystemKeyUp = 0x105, kSystemCommand = 0x112, kMouseMove = 0x200, kLeftDown = 0x201, kLeftUp = 0x202, kLeftDouble = 0x203,
        kRightDown = 0x204, kRightUp = 0x205, kRightDouble = 0x206, kMiddleDown = 0x207, kMiddleUp = 0x208, kMiddleDouble = 0x209,
        kWheel = 0x20a, kOtherDown = 0x20b, kOtherUp = 0x20c
    };
    enum { kScreenSaver = 0xf140, kMonitorPower = 0xf170 };

    switch (message)
    {
    case kMove:
        return 0;
    case kActivate:
    {
        bool isActive;
        if ((wParam & 0xffff) == 1 || (wParam & 0xffff) == 2)
            isActive = true;
        else
            isActive = false;
        // Not when the window is minimized.
        if ((wParam & 0xffff0000) != 0 || !isActive)
            break;
    }
    case kSetFocus:
        g_input->AcquireAll();
        return 0;
    case kKillFocus:
        g_input->UnacquireAll();
        return 0;
    case kKeyDown:
        return 0;
    case kKeyUp:
        return 0;
    case kChar:
        return 0;
    case kSystemKeyDown:
        return 0;
    case kSystemKeyUp:
        return 0;
    case kSystemCommand:
        if ((wParam & 0xfff0) == kScreenSaver || (wParam & 0xfff0) == kMonitorPower)
            return 0;
        break;
    case kMouseMove:
    case kLeftDown:
    case kRightDown:
    case kMiddleDown:
    case kOtherDown:
    {
        PC::DInput* input = g_input;
        ScreenPoint cursor;
        GetCursorPos(&cursor);
        input->m_screenCursor.x = cursor.x;
        input->m_screenCursor.y = cursor.y;
        break;
    }
    case kLeftUp:
    case kRightUp:
    case kMiddleUp:
    case kOtherUp:
        return 0;
    case kLeftDouble:
    case kRightDouble:
    case kMiddleDouble:
    case kWheel:
        break;
    }
    return 0;
}

namespace PC
{
// FUNCTION: 00675b70 ?SetVibration@DXController@PC@@UAEXMM@Z
void DXController::SetVibration(float left, float right)
{
    if (m_hasVibration && (!IsNearZero(left - m_leftStrength) || !IsNearZero(right - m_rightStrength)))
    {
        m_leftStrength = left;
        m_rightStrength = right;
        long rightMagnitude = (long)(right * 10000.0);
        Force force;
        long directions[2];
        EffectParameters parameters;
        directions[0] = 0;
        directions[1] = 0;
        memset(&parameters, 0, sizeof(parameters));
        parameters.m_size = sizeof(parameters);
        parameters.m_flags = 0x12;
        parameters.m_numAxes = m_numForceAxes;
        parameters.m_directions = directions;
        parameters.m_envelope = 0;
        parameters.m_forceSize = sizeof(force);
        parameters.m_force = &force;
        parameters.m_startDelay = 0;
        if (m_leftEffect)
        {
            force.m_magnitude = force.m_offset = (long)(left * -10000.0);
            m_leftEffect->SetParameters(&parameters, 0x20000100);
        }
        if (m_rightEffect)
        {
            force.m_magnitude = force.m_offset = rightMagnitude;
            m_rightEffect->SetParameters(&parameters, 0x20000100);
        }
    }
}

// FUNCTION: 00675cc0 ?SetVibration@DInput@PC@@UAEXHMM@Z
void DInput::SetVibration(int controller, float left, float right)
{
    if (controller < m_controllers.GetSize())
    {
        DirectX::Controller* device = m_controllers[controller];
        if (device)
            device->SetVibration(left, right);
    }
}

// Switches the motors of one controller off; nothing for a number that does not exist.
// FUNCTION: 00675cf0 ?StopVibration@DInput@PC@@UAEXH@Z
void DInput::StopVibration(int controller)
{
    if (controller < m_controllers.GetSize())
    {
        DirectX::Controller* device = m_controllers[controller];
        if (device)
            device->StopVibration();
    }
}

static inline double GetScreenSaverInterval() { return 30.0; }

// Reads the state of an Xbox controller, and keeps the screen saver away while it is used.
// FUNCTION: 00675d10 ?Update@XInputController@PC@@UAE_NXZ
bool XInputController::Update()
{
    enum
    {
        kUp = 0x1, kDown = 0x2, kLeft = 0x4, kRight = 0x8, kStart = 0x10, kBack = 0x20, kLeftThumb = 0x40, kRightThumb = 0x80,
        kLeftShoulder = 0x100, kRightShoulder = 0x200, kA = 0x1000, kB = 0x2000, kX = 0x4000, kY = 0x8000
    };

    m_isConnected = false;
    if (!m_isEnabled)
        return false;
    GamepadState state;
    if (XInputGetState(m_number, &state))
    {
        m_isEnabled = false;
        return false;
    }
    if (m_packet != state.m_packet)
    {
        m_isIdle = false;
        double now = Generic::g_mainClock->GetTime();
        double elapsed = now - m_lastChange;
        m_packet = state.m_packet;
        m_lastChange = now;
        // Windows does not count a controller as activity. A key that is released keeps the screen saver away.
        static double s_remaining = GetScreenSaverInterval();
        s_remaining -= elapsed;
        if (s_remaining < 0.0)
        {
            s_remaining = GetScreenSaverInterval();
            InputEvent event;
            event.m_kind = 1;
            event.m_key.m_key = 0;
            event.m_key.m_scanCode = 0;
            event.m_key.m_flags = 2;
            event.m_key.m_time = 0;
            event.m_key.m_extra = 0;
            SendInput(1, &event, sizeof(event));
        }
    }
    else
    {
        m_isIdle = Generic::g_mainClock->GetTime() - m_lastChange > 600.0;
    }
    m_isConnected = true;
    m_values[8] = state.m_leftTrigger / 255.0f;
    m_values[10] = state.m_rightTrigger / 255.0f;
    m_values[0] = state.m_leftX > 0 ? state.m_leftX / 32767.0f : 0.0f;
    m_values[1] = state.m_leftX < 0 ? state.m_leftX / -32768.0f : 0.0f;
    m_values[3] = state.m_leftY > 0 ? state.m_leftY / 32767.0f : 0.0f;
    m_values[2] = state.m_leftY < 0 ? state.m_leftY / -32768.0f : 0.0f;
    m_values[4] = state.m_rightX > 0 ? state.m_rightX / 32767.0f : 0.0f;
    m_values[5] = state.m_rightX < 0 ? state.m_rightX / -32768.0f : 0.0f;
    m_values[7] = state.m_rightY > 0 ? state.m_rightY / 32767.0f : 0.0f;
    m_values[6] = state.m_rightY < 0 ? state.m_rightY / -32768.0f : 0.0f;
    m_values[23] = state.m_buttons & kUp ? 1.0f : 0.0f;
    m_values[22] = state.m_buttons & kDown ? 1.0f : 0.0f;
    m_values[25] = state.m_buttons & kLeft ? 1.0f : 0.0f;
    m_values[24] = state.m_buttons & kRight ? 1.0f : 0.0f;
    m_values[18] = state.m_buttons & kStart ? 1.0f : 0.0f;
    m_values[19] = state.m_buttons & kBack ? 1.0f : 0.0f;
    m_values[20] = state.m_buttons & kLeftThumb ? 1.0f : 0.0f;
    m_values[21] = state.m_buttons & kRightThumb ? 1.0f : 0.0f;
    m_values[17] = state.m_buttons & kLeftShoulder ? 1.0f : 0.0f;
    m_values[16] = state.m_buttons & kRightShoulder ? 1.0f : 0.0f;
    m_values[12] = state.m_buttons & kA ? 1.0f : 0.0f;
    m_values[13] = state.m_buttons & kB ? 1.0f : 0.0f;
    m_values[14] = state.m_buttons & kX ? 1.0f : 0.0f;
    m_values[15] = state.m_buttons & kY ? 1.0f : 0.0f;
    return true;
}

// Ends exclusive use of the mouse: releases keyboard and mouse, switches the mouse to shared (foreground) DirectInput access and
// acquires both again.
// FUNCTION: 00676130 ?ReleaseExclusive@KeyboardMouseInputController@PC@@UAEXXZ
void KeyboardMouseInputController::ReleaseExclusive()
{
    if (!m_isExclusive)
        return;
    Unacquire();
    DInput* input = g_input;
    if (m_mouse->SetCooperativeLevel(input->m_window, kNotExclusive | kForeground) == 0)
        m_isExclusive = false;
    Acquire();
}

// Takes hold of both devices, the mouse for this window alone if wanted. False when Windows does not allow it.
// FUNCTION: 00676170 ?Acquire@KeyboardMouseInputController@PC@@UAE_NXZ
bool KeyboardMouseInputController::Acquire()
{
    if (!m_isAcquired)
    {
        if (m_keyboard->Acquire() < 0)
            return false;
        if (m_isExclusive)
        {
            DInput* input = g_input;
            if (m_mouse->SetCooperativeLevel(input->m_window, kExclusive | kForeground) < 0)
                return false;
        }
        if (m_mouse->Acquire() < 0)
            return false;
        m_isAcquired = true;
        return true;
    }
    return true;
}

// FUNCTION: 00676260 ??0XInputController@PC@@QAE@H@Z
XInputController::XInputController(int number)
{
    m_number = number;
    m_isConnected = false;
    m_values.Resize(26);
    m_isIdle = false;
    m_packet = 0;
    m_lastChange = Generic::g_mainClock->GetTime();
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 00676360 ??1XInputController@PC@@UAE@XZ
// FUNCTION: 006763c0 ??_GXInputController@PC@@UAEPAXI@Z
XInputController::~XInputController()
{
}

// FUNCTION: 00676370 ?Release@XInputController@PC@@UAEXXZ
void XInputController::Release()
{
}

// FUNCTION: 00676380 ?Acquire@XInputController@PC@@UAE_NXZ
bool XInputController::Acquire()
{
    return true;
}

// FUNCTION: 00676390 ?Unacquire@XInputController@PC@@UAEXXZ
void XInputController::Unacquire()
{
}

// FUNCTION: 006763a0 ?IsConnected@XInputController@PC@@UAE_NXZ
bool XInputController::IsConnected()
{
    return m_isConnected;
}

// FUNCTION: 006763b0 ?IsIdle@XInputController@PC@@UAE_NXZ
bool XInputController::IsIdle()
{
    return m_isIdle;
}

// FUNCTION: 006763f0 ??0DXController@PC@@QAE@XZ
DXController::DXController()
{
    m_device = 0;
    m_numAxes = 0;
    m_firstAxis = 0;
    m_numButtons = 0;
    m_firstButton = 0;
    m_numDirectionPads = 0;
    m_firstDirectionPad = 0;
    m_leftEffect = 0;
    m_rightEffect = 0;
    m_leftTrigger = -1;
    m_rightTrigger = -1;
    m_leftStrength = 0.0f;
    m_rightStrength = 0.0f;
}

// FUNCTION: 00676470 ?IsConnected@DXController@PC@@UAE_NXZ
bool DXController::IsConnected()
{
    return m_isConnected;
}

// FUNCTION: 00676480 ??1DXController@PC@@UAE@XZ
// FUNCTION: 00677560 ??_GDXController@PC@@UAEPAXI@Z
DXController::~DXController()
{
    if (m_leftEffect)
    {
        m_leftEffect->Unload();
        m_leftEffect->Release();
    }
    // ORIGINAL BUG: the strength instead of the effect. The effect stays when the motor stands still.
    if (m_rightStrength != 0.0f)
    {
        m_rightEffect->Unload();
        m_rightEffect->Release();
    }
    if (m_device)
        m_device->Release();
    m_device = 0;
}

// Adds an older controller that was found on the computer.
// FUNCTION: 00676580 ?AddController@PC@@YGHPBUDeviceDescription@@PAX@Z
int __stdcall AddController(const DeviceDescription* description, void*)
{
    // A joystick, a wheel or something of the first person kind.
    unsigned char kind = (unsigned char)description->m_kind;
    if (kind != 0x14 && kind != 0x18 && kind != 0x15)
        return 1;
    DInput* input = g_input;
    InputDevice* device;
    long result = input->m_library->CreateDevice(description->m_id, &device, 0);
    if (result != 0)
        return 1;
    // These have some buttons and axes in other places.
    bool isTiger = strncmp(description->m_productName, "Tiger", 5) == 0;
    unsigned long level = input->m_inBackground ? kBackground : kForeground;
    level |= kExclusive;
    device->SetCooperativeLevel(input->m_window, level);
    if (device->SetDataFormat(&kJoystickFormat))
    {
        if (Assert_Message(L"Couldn't set data format on joystick"))
            __debugbreak();
        device->Release();
        return 1;
    }
    DXController* controller = new DXController;
    DeviceDescription description2;
    memset(&description2, 0, sizeof(description2));
    description2.m_size = sizeof(description2);
    device->GetDeviceInfo(&description2);
    DeviceAbilities abilities;
    memset(&abilities, 0, sizeof(abilities));
    abilities.m_size = sizeof(abilities);
    device->GetCapabilities(&abilities);
    {
        SharedString name(description2.m_productName);
        controller->m_name = FromUtf8(name);
    }
    controller->m_device = device;
    if (abilities.m_numAxes == 0)
    {
        delete controller;
        return 1;
    }
    controller->EnableVibration((abilities.m_flags & 0x100) != 0);
    AxisRange range;
    range.m_size = sizeof(range);
    range.m_headerSize = 16;
    range.m_how = 1;
    range.m_low = -32768;
    range.m_high = 32767;
    controller->m_firstAxis = 0;
    controller->m_sliders.Resize(DXController::kNumAxes);
    for (int i = 0; i < controller->m_sliders.GetSize(); ++i)
        controller->m_sliders[i] = -1;
    // An axis that the device does not have may be a slider.
    int slider = 0;
    for (int i = 0; i < DXController::kNumAxes; ++i)
    {
        range.m_object = g_axisObjects[i];
        if (device->SetProperty((const Guid*)4, &range))
        {
            range.m_object = 24 + 4 * slider;
            if (!device->SetProperty((const Guid*)4, &range))
                controller->m_sliders[i] = slider++;
        }
        ++controller->m_numAxes;
    }
    controller->m_axisOffsets.Resize(controller->m_numAxes);
    for (int i = 0; i < controller->m_axisOffsets.GetSize(); ++i)
        controller->m_axisOffsets[i] = 0;
    controller->m_axes.Resize(controller->m_numAxes);
    for (int i = 0; i < controller->m_axes.GetSize(); ++i)
        controller->m_axes[i] = i;
    if (isTiger)
    {
        controller->m_axes[2] = 5;
        controller->m_axes[3] = 4;
        controller->m_axes[4] = 2;
        controller->m_axes[5] = 3;
        abilities.m_numButtons -= 2;
    }
    controller->m_firstButton = DXController::kFirstButton;
    controller->m_numButtons = abilities.m_numButtons;
    controller->m_buttons.Resize(abilities.m_numButtons);
    for (int i = 0; i < controller->m_buttons.GetSize(); ++i)
        controller->m_buttons[i] = i;
    if (isTiger)
    {
        controller->m_buttons[6] = 8;
        controller->m_buttons[7] = 9;
        controller->m_buttons[8] = 6;
        controller->m_buttons[9] = 7;
    }
    controller->m_firstDirectionPad = controller->m_numButtons + controller->m_firstButton;
    controller->m_numDirectionPads = abilities.m_numDirectionPads;
    controller->m_values.Resize(controller->m_firstDirectionPad + 4 * abilities.m_numDirectionPads);
    controller->Acquire();
    input->Add(controller);
    return 0;
}

// FUNCTION: 00676ce0 ??0KeyboardMouseInputController@PC@@QAE@XZ
KeyboardMouseInputController::KeyboardMouseInputController()
{
    m_isAcquired = false;
    m_values.Resize(kNumValues);
    DInput* input = g_input;
    input->m_library->CreateDevice(kSystemKeyboard, &m_keyboard, 0);
    m_keyboard->SetDataFormat(&kKeyboardFormat);
    m_keyboard->SetCooperativeLevel(input->m_window, kNotExclusive | kForeground);
    input->m_library->CreateDevice(kSystemMouse, &m_mouse, 0);
    m_mouse->SetDataFormat(&kMouseFormat);
    m_isExclusive = false;
}

static inline float Clamp(float value) { return value < 0.0f ? 0.0f : value > 1.0f ? 1.0f : value; }

// Reads all keys, the movement of the mouse and its buttons. After ten minutes without input they count as idle.
// When the mouse belongs to the game, the pointer is kept away from the border of the window.
// FUNCTION: 00676e10 ?Update@KeyboardMouseInputController@PC@@UAE_NXZ
bool KeyboardMouseInputController::Update()
{
    enum { kNumLock = 0x90, kBorder = 64 };

    DInput* input = g_input;
    unsigned char keys[256];
    memset(keys, 0, sizeof(keys));
    if (!m_isIdle)
        m_isIdle = Generic::g_mainClock->GetTime() - m_lastChange > 600.0;
    if (m_keyboard->GetDeviceState(sizeof(keys), keys) < 0)
    {
        Unacquire();
        return false;
    }
    bool isActive = false;
    for (int i = 0; i < g_numKeys; ++i)
    {
        int key = g_keys[i];
        if (key != -1)
        {
            if (keys[i] & 0x80)
            {
                m_values[key] = 1.0f;
                isActive = true;
            }
            else
            {
                m_values[key] = 0.0f;
            }
        }
    }
    // With Alt held, Tab and Escape belong to Windows.
    if (m_values[81] > 0.0f || m_values[143] > 0.0f)
    {
        m_values[40] = 0.0f;
        m_values[26] = 0.0f;
    }
    if (!(GetKeyState(kNumLock) & 1))
        m_values[96] = 0.0f;
    MouseState state;
    if (m_mouse->GetDeviceState(sizeof(state), &state) < 0)
    {
        Unacquire();
        return false;
    }
    m_values[kMouseMove] = state.m_x > 0 ? (float)state.m_x / 300.0f : 0.0f;
    m_values[kMouseMove + 1] = state.m_x < 0 ? -((float)state.m_x / 300.0f) : 0.0f;
    m_values[kMouseMove + 2] = state.m_y > 0 ? (float)state.m_y / 300.0f : 0.0f;
    m_values[kMouseMove + 3] = state.m_y < 0 ? -((float)state.m_y / 300.0f) : 0.0f;
    m_values[kMouseMove + 4] = state.m_wheel > 0 ? (float)state.m_wheel / 120.0f : 0.0f;
    m_values[kMouseMove + 5] = state.m_wheel < 0 ? -((float)state.m_wheel / 120.0f) : 0.0f;
    for (int i = kMouseMove; i < kMouseButtons; ++i)
        m_values[i] = Clamp(m_values[i]);
    for (int i = 0; i < kNumMouseButtons; ++i)
        m_values[kMouseButtons + i] = (state.m_buttons[i] & 0x80) ? 1.0f : 0.0f;
    for (int i = kMouseButtons; i < kMouseButtons + kNumMouseButtons; ++i)
        if (m_values[i] > double(0.1f))
            isActive = true;
    if ((m_isExclusive && GetFocus() == input->m_window) || g_keepsCursorInside)
    {
        ScreenArea area;
        GetWindowRect(input->m_window, &area);
        area.top += kBorder;
        area.bottom -= kBorder;
        area.left += kBorder;
        area.right -= kBorder;
        ClipCursor(&area);
    }
    else
    {
        ClipCursor(&input->m_cursorArea);
    }
    ScreenPoint cursor;
    GetCursorPos(&cursor);
    ScreenToClient(input->m_window, &cursor);
    input->m_cursor = cursor;
    m_values[kCursorX] = (float)cursor.x;
    m_values[kCursorY] = (float)cursor.y;
    if (abs(cursor.x - m_lastCursor.x) > 1 || abs(cursor.y - m_lastCursor.y) > 1)
    {
        m_lastCursor = cursor;
        isActive = true;
    }
    if (isActive)
    {
        m_isIdle = false;
        m_lastChange = Generic::g_mainClock->GetTime();
    }
    return true;
}

// Creates a stand-in controller that never gives any input.
// FUNCTION: 006773f0 ??0NullController@PC@@QAE@XZ
NullController::NullController()
{
    m_values.Resize(KeyboardMouseInputController::kNumValues);
}

// FUNCTION: 006774c0 ?Update@NullController@PC@@UAE_NXZ
bool NullController::Update()
{
    return true;
}

// FUNCTION: 006774d0 ?Release@NullController@PC@@UAEXXZ
void NullController::Release()
{
}

// FUNCTION: 006774e0 ?Acquire@NullController@PC@@UAE_NXZ
bool NullController::Acquire()
{
    return true;
}

// FUNCTION: 006774f0 ?Unacquire@NullController@PC@@UAEXXZ
void NullController::Unacquire()
{
}

// FUNCTION: 00677500 ?SetVibration@NullController@PC@@UAEXMM@Z
void NullController::SetVibration(float, float)
{
}

// FUNCTION: 00677510 ?StopVibration@NullController@PC@@UAEXXZ
void NullController::StopVibration()
{
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 00677520 ??1NullController@PC@@UAE@XZ
// FUNCTION: 00677530 ??_GNullController@PC@@UAEPAXI@Z
NullController::~NullController()
{
}

// The game has four controllers, then keyboard and mouse. Older controllers are only looked for when there is no newer one.
// FUNCTION: 00677590 ?CreateControllers@DInput@PC@@QAEXXZ
void DInput::CreateControllers()
{
    int numMissing = 0;
    for (int i = 0; i < 4; i++)
    {
        DirectX::Controller* controller = new XInputController(i);
        if (!controller->Update())
            numMissing++;
        Add(controller);
    }
    if (numMissing == 4)
    {
        m_library->EnumDevices(0, AddController, 0, 1);
        if (m_controllers.GetSize() == 5)
        {
            delete m_controllers[0];
            m_controllers[0] = m_controllers[4];
            m_controllers[4] = 0;
            m_controllers.Resize(4);
        }
    }
    Add(new KeyboardMouseInputController());
}

// Creates the input system with its table of keys.
// FUNCTION: 00677760 ??0DInput@PC@@QAE@PAX0_NH1@Z
DInput::DInput(void* window, void* instance, bool inBackground, int unknown, bool hasNoInput) :
    DirectX::GenericInput(unknown), m_library(0)
{
    s_instance = this;
    m_window = window;
    m_instance = instance;
    m_inBackground = inBackground;
    m_unknown48 = false;
    m_hasNoInput = hasNoInput;
    m_resetSoon = false;
    for (int i = 0; i < g_numKeys; i++)
        g_keys[i] = -1;
    g_keys[1] = 26;
    g_keys[2] = 27;
    g_keys[3] = 28;
    g_keys[4] = 29;
    g_keys[5] = 30;
    g_keys[6] = 31;
    g_keys[7] = 32;
    g_keys[8] = 33;
    g_keys[9] = 34;
    g_keys[10] = 35;
    g_keys[11] = 36;
    g_keys[12] = 37;
    g_keys[13] = 38;
    g_keys[14] = 39;
    g_keys[15] = 40;
    g_keys[16] = 41;
    g_keys[17] = 42;
    g_keys[18] = 43;
    g_keys[19] = 44;
    g_keys[20] = 45;
    g_keys[21] = 46;
    g_keys[22] = 47;
    g_keys[23] = 48;
    g_keys[24] = 49;
    g_keys[25] = 50;
    g_keys[26] = 51;
    g_keys[27] = 52;
    g_keys[28] = 53;
    g_keys[29] = 54;
    g_keys[30] = 55;
    g_keys[31] = 56;
    g_keys[32] = 57;
    g_keys[33] = 58;
    g_keys[34] = 59;
    g_keys[35] = 60;
    g_keys[36] = 61;
    g_keys[37] = 62;
    g_keys[38] = 63;
    g_keys[39] = 64;
    g_keys[40] = 65;
    g_keys[41] = 66;
    g_keys[42] = 67;
    g_keys[43] = 68;
    g_keys[44] = 69;
    g_keys[45] = 70;
    g_keys[46] = 71;
    g_keys[47] = 72;
    g_keys[48] = 73;
    g_keys[49] = 74;
    g_keys[50] = 75;
    g_keys[51] = 76;
    g_keys[52] = 77;
    g_keys[53] = 78;
    g_keys[54] = 79;
    g_keys[55] = 80;
    g_keys[56] = 81;
    g_keys[57] = 82;
    g_keys[58] = 83;
    g_keys[59] = 84;
    g_keys[60] = 85;
    g_keys[61] = 86;
    g_keys[62] = 87;
    g_keys[63] = 88;
    g_keys[64] = 89;
    g_keys[65] = 90;
    g_keys[66] = 91;
    g_keys[67] = 92;
    g_keys[68] = 93;
    g_keys[69] = 94;
    g_keys[70] = 95;
    g_keys[71] = 96;
    g_keys[72] = 97;
    g_keys[73] = 98;
    g_keys[74] = 99;
    g_keys[75] = 100;
    g_keys[76] = 101;
    g_keys[77] = 102;
    g_keys[78] = 103;
    g_keys[79] = 104;
    g_keys[80] = 105;
    g_keys[81] = 106;
    g_keys[82] = 107;
    g_keys[83] = 108;
    g_keys[86] = 109;
    g_keys[87] = 110;
    g_keys[88] = 111;
    g_keys[100] = 112;
    g_keys[101] = 113;
    g_keys[102] = 114;
    g_keys[112] = 115;
    g_keys[115] = 116;
    g_keys[121] = 117;
    g_keys[123] = 118;
    g_keys[125] = 119;
    g_keys[126] = 120;
    g_keys[141] = 121;
    g_keys[144] = 122;
    g_keys[145] = 123;
    g_keys[146] = 124;
    g_keys[147] = 125;
    g_keys[148] = 126;
    g_keys[149] = 127;
    g_keys[150] = 128;
    g_keys[151] = 129;
    g_keys[153] = 130;
    g_keys[156] = 131;
    g_keys[157] = 132;
    g_keys[160] = 133;
    g_keys[161] = 134;
    g_keys[162] = 135;
    g_keys[164] = 136;
    g_keys[174] = 137;
    g_keys[176] = 138;
    g_keys[178] = 139;
    g_keys[179] = 140;
    g_keys[181] = 141;
    g_keys[183] = 142;
    g_keys[184] = 143;
    g_keys[197] = 144;
    g_keys[199] = 145;
    g_keys[200] = 146;
    g_keys[201] = 147;
    g_keys[203] = 148;
    g_keys[205] = 149;
    g_keys[207] = 150;
    g_keys[208] = 151;
    g_keys[209] = 152;
    g_keys[210] = 153;
    g_keys[211] = 154;
    g_keys[219] = 155;
    g_keys[220] = 156;
    g_keys[221] = 157;
    g_keys[222] = 158;
    g_keys[223] = 159;
    g_keys[227] = 160;
    g_keys[229] = 161;
    g_keys[230] = 162;
    g_keys[231] = 163;
    g_keys[232] = 164;
    g_keys[233] = 165;
    g_keys[234] = 166;
    g_keys[235] = 167;
    g_keys[236] = 168;
    g_keys[237] = 169;
    m_cursor.x = 0;
    m_cursor.y = 0;
    m_screenCursor.x = 0;
    m_screenCursor.y = 0;
    if (m_hasNoInput)
    {
        Add(new NullController());
        Add(new NullController());
        Add(new NullController());
        Add(new NullController());
        Add(new NullController());
    }
    else
    {
        if (DirectInput8Create(instance, 0x800, kInputLibraryId, (void**)&m_library, 0) == 0)
            CreateControllers();
    }
    GetClipCursor(&m_cursorArea);
    m_oldCursorArea = m_cursorArea;
}
}

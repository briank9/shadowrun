// The links between a button, a stick or the mouse and a command of the game. The names of the classes are those of the exe, the names of
// their functions are ours.
#pragma once

#include "DirectXHeap.h"
#include "SharedWString.h"

namespace DirectX
{
// INLINE: 0076d2e0 ??1DeviceBinding@DirectX@@UAE@XZ
// INLINE: 0076d320 ??_GDeviceBinding@DirectX@@UAEPAXI@Z
class DeviceBinding
{
public:
    static void* operator new(unsigned int size) { return ::operator new(size, g_directXHeapReference); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    DeviceBinding(const wchar_t* name);                                // 0x00bcef50
    virtual ~DeviceBinding() {}

    SharedWString m_name;                                              // +0x04
};

// INLINE: 0076d370 ??1DeviceValueBinding@DirectX@@UAE@XZ
// INLINE: 00bcf000 ??_GDeviceValueBinding@DirectX@@UAEPAXI@Z
class DeviceValueBinding : public DeviceBinding
{
public:
    // INLINE: 00bcefb0 ??0DeviceValueBinding@DirectX@@QAE@PB_WHHMMM@Z
    DeviceValueBinding(const wchar_t* name, int controller, int input, float low, float high, float scale)
        : DeviceBinding(name), m_controller(controller), m_input(input), m_low(low), m_high(high), m_scale(scale)
    {
    }

    // The value with other limits than those of the link. The base class does not use them.
    // INLINE: 0076acb0 ?GetValueBetween@DeviceValueBinding@DirectX@@UAEMMM@Z
    virtual float GetValueBetween(float low, float high) { return GetValue(); }
    virtual float GetValue();                                          // 0x00bcec50

    // INLINE: 0076ac70 ?GetInput@DeviceValueBinding@DirectX@@QBEHXZ
    int GetInput() const { return m_input; }

    int   m_controller;                                                // +0x08
    int   m_input;                                                     // +0x0c  the number of the button or stick
    float m_low;                                                       // +0x10
    float m_high;                                                      // +0x14
    float m_scale;                                                     // +0x18
};

enum SwitchState { kSwitchUp, kSwitchReleased, kSwitchPressed, kSwitchHeld };

class DeviceSwitchBinding : public DeviceValueBinding
{
public:
    DeviceSwitchBinding(const wchar_t* name, int controller, int input, float low, float high, float scale);   // 0x00bcf050
    virtual ~DeviceSwitchBinding();                                    // 0x00bcf100
    virtual int GetState();                                            // 0x00bcec90
    // The button has to be let go before it counts again; with true for all links to this button.
    virtual void Reset(bool all);                                      // 0x00bcecb0
    virtual void Update(float duration) = 0;

    // INLINE: 0076ac80 ?GetTimeInState@DeviceSwitchBinding@DirectX@@QBEMXZ
    float GetTimeInState() const { return m_timeInState; }
    // INLINE: 0076ac90 ?GetHoldTime@DeviceSwitchBinding@DirectX@@QBEMXZ
    float GetHoldTime() const { return m_holdTime; }

    float m_timeInState;                                               // +0x1c
    float m_holdTime;                                                  // +0x20  how long the button was held the last time
    int   m_state;                                                     // +0x24  a SwitchState
    bool  m_waitsForRelease;                                           // +0x28
};

class JoystickSwitchBinding : public DeviceSwitchBinding
{
public:
    JoystickSwitchBinding(const wchar_t* name, int controller, int input, float low, float high, float scale, float rise, float fall);   // 0x00bcf180
    // INLINE: 0076acc0 ??_GJoystickSwitchBinding@DirectX@@UAEPAXI@Z
    // INLINE: 0076aca0 ??1JoystickSwitchBinding@DirectX@@UAE@XZ
    virtual ~JoystickSwitchBinding() {}
    virtual void Update(float duration);                               // 0x00bcecf0

    float m_rise;                                                      // +0x2c  this much more than the lowest value means pressed
    float m_fall;                                                      // +0x30  this much less than the highest value means let go
    float m_lowest;                                                    // +0x34
    float m_highest;                                                   // +0x38
};

// Counts as pressed again and again while the button is held.
// INLINE: 00bcf470 ??1JoystickRepeatingSwitchBinding@DirectX@@UAE@XZ
class JoystickRepeatingSwitchBinding : public JoystickSwitchBinding
{
public:
    JoystickRepeatingSwitchBinding(const wchar_t* name, int controller, int input, float delay, float interval, float low, float high,
                                   float scale, float rise, float fall);   // 0x00bcf400
    virtual void Update(float duration);                               // 0x00bcee10

    float m_delay;                                                     // +0x3c
    float m_interval;                                                  // +0x40
    float m_remaining;                                                 // +0x44
};

// INLINE: 00bcf2a0 ??1MouseAxisBinding@DirectX@@UAE@XZ
// INLINE: 00bcf2e0 ??_GMouseAxisBinding@DirectX@@UAEPAXI@Z
class MouseAxisBinding : public DeviceValueBinding
{
public:
    MouseAxisBinding(const wchar_t* name, int controller, int input);  // 0x00bcf250
    virtual float GetValueBetween(float low, float high);              // 0x00bceea0
    virtual float GetValue();                                          // 0x00bcee70
};

// Two inputs that are one direction.
// INLINE: 0076d3b0 ??1DeviceAxisBinding@DirectX@@UAE@XZ
// INLINE: 00bcf380 ??_GDeviceAxisBinding@DirectX@@UAEPAXI@Z
class DeviceAxisBinding : public DeviceValueBinding
{
public:
    DeviceAxisBinding(const wchar_t* name, int controller, int input, float low, float high, float scale, int secondInput);   // 0x00bcf330
    virtual float GetValueBetween(float low, float high);              // 0x00bcef10
    virtual float GetValue();                                          // 0x00bceed0
    // Whether a second button stands for the other end of the axis.
    // INLINE: 0076acf0 ?HasSecondInput@DeviceAxisBinding@DirectX@@QBE_NXZ
    bool HasSecondInput() const { return m_secondInput != -1 ? true : false; }

    int m_secondInput;                                                 // +0x1c  -1 for none
};

// INLINE: 0076d440 ??1JoystickAxisBinding@DirectX@@UAE@XZ
// INLINE: 0076d480 ??_GJoystickAxisBinding@DirectX@@UAEPAXI@Z
class JoystickAxisBinding : public DeviceAxisBinding
{
public:
    JoystickAxisBinding(const wchar_t* name, int controller, int input, float low, float high, float scale, int secondInput)
        : DeviceAxisBinding(name, controller, input, low, high, scale, secondInput)
    {
    }
};
}

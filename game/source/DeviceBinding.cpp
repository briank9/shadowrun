// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DeviceBinding.cpp - the name is ours, the exe does not give the original one away.
// The links between buttons and commands. The functions are at 0x00bcec50-0x00bcf480 in the exe.
#include "DeviceBinding.h"
#include "PCInput.h"

namespace DirectX
{
// Asks the input manager for the value of the button or stick between the limits, times the scale.
// FUNCTION: 00bcec50 ?GetValue@DeviceValueBinding@DirectX@@UAEMXZ
float DeviceValueBinding::GetValue()
{
    return g_input->GetValue(m_controller, m_input, m_low, m_high) * m_scale;
}

// The state of the button. After Reset it counts as up until the player has let it go.
// FUNCTION: 00bcec90 ?GetState@DeviceSwitchBinding@DirectX@@UAEHXZ
int DeviceSwitchBinding::GetState()
{
    int state = m_state;
    if (state == kSwitchUp)
        m_waitsForRelease = false;
    if (m_waitsForRelease)
        return kSwitchUp;
    return state;
}

// Makes the button count as up until it is let go; all: does it for every link to the same button.
// FUNCTION: 00bcecb0 ?Reset@DeviceSwitchBinding@DirectX@@UAEX_N@Z
void DeviceSwitchBinding::Reset(bool all)
{
    if (all)
        g_input->ResetBindings(m_input);
    else
        m_waitsForRelease = true;
}

// The value has to rise and fall by a certain amount, so that a trigger does not flicker.
// FUNCTION: 00bcecf0 ?Update@JoystickSwitchBinding@DirectX@@UAEXM@Z
void JoystickSwitchBinding::Update(float duration)
{
    m_timeInState = duration + m_timeInState;
    float value = GetValue();
    if (m_state == kSwitchPressed)
        m_state = kSwitchHeld;
    else if (m_state == kSwitchReleased)
        m_state = kSwitchUp;
    if (m_state == kSwitchUp)
    {
        m_highest = 0.0f;
        if (value < m_lowest)
            m_lowest = value;
        if (value >= 1.0f || value >= m_rise + m_lowest)
        {
            m_state = kSwitchPressed;
            m_timeInState = 0.0f;
        }
    }
    else if (m_state == kSwitchHeld)
    {
        m_lowest = 1.0f;
        if (value > m_highest)
            m_highest = value;
        if (value <= 0.0f || value <= m_highest - m_fall)
        {
            m_state = kSwitchReleased;
            m_holdTime = m_timeInState;
            m_timeInState = 0.0f;
        }
    }
}

// Works like a normal button, but one that is held counts as pressed again after the delay and then after each interval.
// FUNCTION: 00bcee10 ?Update@JoystickRepeatingSwitchBinding@DirectX@@UAEXM@Z
void JoystickRepeatingSwitchBinding::Update(float duration)
{
    JoystickSwitchBinding::Update(duration);
    if (m_state == kSwitchPressed)
    {
        m_remaining = m_delay;
    }
    else if (m_state == kSwitchHeld)
    {
        m_remaining -= duration;
        if (m_remaining <= 0.0f)
        {
            m_state = kSwitchPressed;
            m_remaining = m_interval;
        }
    }
}

// How far the mouse has moved, times the scale. There are no limits.
// FUNCTION: 00bcee70 ?GetValue@MouseAxisBinding@DirectX@@UAEMXZ
float MouseAxisBinding::GetValue()
{
    return g_input->GetRawValue(m_controller, m_input) * m_scale;
}

// The same as GetValue: a mouse has no limits.
// FUNCTION: 00bceea0 ?GetValueBetween@MouseAxisBinding@DirectX@@UAEMMM@Z
float MouseAxisBinding::GetValueBetween(float, float)
{
    return g_input->GetRawValue(m_controller, m_input) * m_scale;
}

// Value of a stick direction, or of two buttons that stand for its two ends, times the scale.
// FUNCTION: 00bceed0 ?GetValue@DeviceAxisBinding@DirectX@@UAEMXZ
float DeviceAxisBinding::GetValue()
{
    return g_input->GetAxis(m_controller, m_input, m_secondInput, m_low, m_high) * m_scale;
}

// The same with other limits than those of the link.
// FUNCTION: 00bcef10 ?GetValueBetween@DeviceAxisBinding@DirectX@@UAEMMM@Z
float DeviceAxisBinding::GetValueBetween(float low, float high)
{
    return g_input->GetAxis(m_controller, m_input, m_secondInput, low, high) * m_scale;
}

// FUNCTION: 00bcef50 ??0DeviceBinding@DirectX@@QAE@PB_W@Z
DeviceBinding::DeviceBinding(const wchar_t* name)
{
    m_name = name;
}

// FUNCTION: 00bcf050 ??0DeviceSwitchBinding@DirectX@@QAE@PB_WHHMMM@Z
DeviceSwitchBinding::DeviceSwitchBinding(const wchar_t* name, int controller, int input, float low, float high, float scale)
    : DeviceValueBinding(name, controller, input, low, high, scale)
{
    g_input->AddBinding(this);
    m_timeInState = 0.0f;
    m_holdTime = 0.0f;
    m_waitsForRelease = false;
}

// FUNCTION: 00bcf100 ??1DeviceSwitchBinding@DirectX@@UAE@XZ
// FUNCTION: 00bcf3d0 ??_GDeviceSwitchBinding@DirectX@@UAEPAXI@Z
DeviceSwitchBinding::~DeviceSwitchBinding()
{
    g_input->RemoveBinding(this);
}

// FUNCTION: 00bcf180 ??0JoystickSwitchBinding@DirectX@@QAE@PB_WHHMMMMM@Z
JoystickSwitchBinding::JoystickSwitchBinding(const wchar_t* name, int controller, int input, float low, float high, float scale, float rise,
                                             float fall)
    : DeviceSwitchBinding(name, controller, input, low, high, scale), m_rise(rise), m_fall(fall)
{
    m_highest = 0.0f;
    m_lowest = GetValue();
    m_state = kSwitchUp;
}

// FUNCTION: 00bcf250 ??0MouseAxisBinding@DirectX@@QAE@PB_WHH@Z
MouseAxisBinding::MouseAxisBinding(const wchar_t* name, int controller, int input)
    : DeviceValueBinding(name, controller, input, 0.0f, 1.0f, 1.0f)
{
}

// FUNCTION: 00bcf330 ??0DeviceAxisBinding@DirectX@@QAE@PB_WHHMMMH@Z
DeviceAxisBinding::DeviceAxisBinding(const wchar_t* name, int controller, int input, float low, float high, float scale, int secondInput)
    : DeviceValueBinding(name, controller, input, low, high, scale), m_secondInput(secondInput)
{
}

// FUNCTION: 00bcf400 ??0JoystickRepeatingSwitchBinding@DirectX@@QAE@PB_WHHMMMMMMM@Z
// FUNCTION: 00bcf480 ??_GJoystickRepeatingSwitchBinding@DirectX@@UAEPAXI@Z
JoystickRepeatingSwitchBinding::JoystickRepeatingSwitchBinding(const wchar_t* name, int controller, int input, float delay, float interval,
                                                               float low, float high, float scale, float rise, float fall)
    : JoystickSwitchBinding(name, controller, input, low, high, scale, rise, fall), m_delay(delay), m_interval(interval), m_remaining(0.0f)
{
}
}

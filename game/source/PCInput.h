// The input of the PC version: game controllers, keyboard and mouse. DirectX::Controller, DirectX::GenericInput and the classes in PC
// are names of the exe; the names of their functions are ours.
#pragma once

#include "Array.h"
#include "SharedWString.h"

// The parts of DirectInput and of the window functions that the input uses.
struct DeviceObject;
struct DeviceDescription;
struct DeviceAbilities;
struct DeviceDataFormat;
struct InputEffect;
struct EffectParameters;
struct Guid;
struct ScreenPoint
{
    long x, y;
};
struct ScreenArea
{
    long left, top, right, bottom;
};

struct InputDevice
{
    virtual long __stdcall QueryInterface(const Guid& id, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall GetCapabilities(DeviceAbilities* abilities) = 0;
    virtual long __stdcall EnumObjects(int(__stdcall* function)(const DeviceObject*, void*), void* context, unsigned long flags) = 0;
    virtual long __stdcall GetProperty(const Guid* property, void* value) = 0;
    virtual long __stdcall SetProperty(const Guid* property, const void* value) = 0;
    virtual long __stdcall Acquire() = 0;
    virtual long __stdcall Unacquire() = 0;
    virtual long __stdcall GetDeviceState(unsigned long size, void* state) = 0;
    virtual long __stdcall GetDeviceData(unsigned long size, void* data, unsigned long* count, unsigned long flags) = 0;
    virtual long __stdcall SetDataFormat(const DeviceDataFormat* format) = 0;
    virtual long __stdcall SetEventNotification(void* event) = 0;
    virtual long __stdcall SetCooperativeLevel(void* window, unsigned long flags) = 0;
    virtual long __stdcall GetObjectInfo(DeviceObject* object, unsigned long id, unsigned long how) = 0;
    virtual long __stdcall GetDeviceInfo(DeviceDescription* description) = 0;
    virtual long __stdcall RunControlPanel(void* window, unsigned long flags) = 0;
    virtual long __stdcall Initialize(void* instance, unsigned long version, const Guid& id) = 0;
    virtual long __stdcall CreateEffect(const Guid& id, const EffectParameters* parameters, InputEffect** effect, void* outer) = 0;
    virtual long __stdcall EnumEffects(void* function, void* context, unsigned long type) = 0;
    virtual long __stdcall GetEffectInfo(void* info, const Guid& id) = 0;
    virtual long __stdcall GetForceFeedbackState(unsigned long* state) = 0;
    virtual long __stdcall SendForceFeedbackCommand(unsigned long command) = 0;
    virtual long __stdcall EnumCreatedEffectObjects(void* function, void* context, unsigned long flags) = 0;
    virtual long __stdcall Escape(void* data) = 0;
    virtual long __stdcall Poll() = 0;
};

struct InputEffect
{
    virtual long __stdcall QueryInterface(const Guid& id, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall Initialize(void* instance, unsigned long version, const Guid& id) = 0;
    virtual long __stdcall GetEffectGuid(Guid* id) = 0;
    virtual long __stdcall GetParameters(EffectParameters* parameters, unsigned long flags) = 0;
    virtual long __stdcall SetParameters(const EffectParameters* parameters, unsigned long flags) = 0;
    virtual long __stdcall Start(unsigned long iterations, unsigned long flags) = 0;
    virtual long __stdcall Stop() = 0;
    virtual long __stdcall GetEffectStatus(unsigned long* flags) = 0;
    virtual long __stdcall Download() = 0;
    virtual long __stdcall Unload() = 0;
};

struct InputLibrary
{
    virtual long __stdcall QueryInterface(const Guid& id, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall CreateDevice(const Guid& id, InputDevice** device, void* outer) = 0;
    virtual long __stdcall EnumDevices(unsigned long kind, int(__stdcall* function)(const DeviceDescription*, void*), void* context,
                                       unsigned long flags) = 0;
};

namespace DirectX
{
class Controller
{
public:
    Controller();                                                      // 0x00bcdcf0
    virtual ~Controller();                                             // 0x00bcdd60
    virtual void Reset();                                              // 0x00bcd920
    // Reads what is pressed; false when the device is not there.
    virtual bool Update();                                             // 0x00bcdd10
    virtual void Release();                                            // 0x00bcdd20
    virtual bool Acquire();                                            // 0x00bcdd30
    virtual void Unacquire();                                          // 0x00bcdd40
    // The strength of the two motors, from 0 to 1.
    virtual void SetVibration(float left, float right) = 0;
    virtual void StopVibration();                                      // 0x00bcd5c0
    virtual bool IsConnected();                                        // 0x00bcdd50
    // Whether nobody has touched it for ten minutes.
    // INLINE: 00676450 ?IsIdle@Controller@DirectX@@UAE_NXZ
    virtual bool IsIdle() { return false; }
    // INLINE: 00676460 ?ResetIdleTime@Controller@DirectX@@UAEXXZ
    virtual void ResetIdleTime() {}
    // Whether other programs get what the mouse does.
    // INLINE: 00676340 ?SetExclusive@Controller@DirectX@@UAEXXZ
    virtual void SetExclusive() {}
    // INLINE: 00676350 ?ReleaseExclusive@Controller@DirectX@@UAEXXZ
    virtual void ReleaseExclusive() {}

    // The controller is not read any more.
    // INLINE: 00674bb0 ?Disable@Controller@DirectX@@QAEXXZ
    void Disable() { m_isEnabled = false; }
    // The controller is read again.
    // INLINE: 00674bc0 ?Enable@Controller@DirectX@@QAEXXZ
    void Enable() { m_isEnabled = true; }

    SharedWString m_name;                                              // +0x04
    bool          m_hasVibration;                                      // +0x08
    bool          m_isEnabled;                                         // +0x09
    Array<float>  m_values;                                            // +0x0c  one for each button and each direction, from 0 to 1
};

class DeviceSwitchBinding;

class GenericInput
{
public:
    explicit GenericInput(int unknown);                                // 0x00bce570
    virtual ~GenericInput();                                           // 0x00bceb20
    virtual void ResetControllers();                                   // 0x00bce630
    // INLINE: 00674d20 ?Vf02@GenericInput@DirectX@@UAEXH@Z
    virtual void Vf02(int) {}
    // INLINE: 00674d30 ?Vf03@GenericInput@DirectX@@UAEXH@Z
    virtual void Vf03(int) {}
    virtual void SetCursorPosition(const float* position);             // 0x00bce640
    virtual float GetAxis(int controller, int first, int second, float low, float high); // 0x00bcd5d0
    virtual float GetValue(int controller, int number, float low, float high); // 0x00bcde40
    virtual float GetRawValue(int controller, int number);             // 0x00bcd9e0
    virtual bool IsConnected(unsigned controller);                     // 0x00bcda00
    // INLINE: 00674d40 ?Vf09@GenericInput@DirectX@@UAEXXZ
    virtual void Vf09() {}
    virtual void Acquire(int controller);                              // 0x00bcd9a0
    virtual void AcquireAll();                                         // 0x00bce650
    virtual void Unacquire(int controller);                            // 0x00bcd9c0
    virtual void UnacquireAll();                                       // 0x00bce660
    virtual void Update(float duration);                               // 0x00bce790
    virtual bool IsIdle(int controller, bool unknown);                 // 0x00bcda80
    virtual void ResetIdleTime();                                      // 0x00bcda30
    virtual void SetExclusive(int controller);                         // 0x00bcd960
    virtual void ReleaseExclusive(int controller);                     // 0x00bcd980
    virtual void SetVibration(int controller, float left, float right) = 0;
    virtual void StopVibration(int controller) = 0;
    virtual bool GetKeyName(int key, SharedWString* name);             // 0x00bce670

    void Add(Controller* controller);                                  // 0x00bcde70
    // The links between buttons and commands, which are updated together with the controllers.
    void AddBinding(DeviceSwitchBinding* binding);                     // 0x00bceb50
    void RemoveBinding(DeviceSwitchBinding* binding);                  // 0x00bce470
    // The button has to be let go before the links to it count again.
    void ResetBindings(int button);                                    // 0x00bce1e0
    // The group of a button: 0 for the first eight, 1 for the next four, 3 for the movement of the mouse, 2 for all others.
    static int __stdcall GetButtonGroup(int button);                   // 0x00bcd650

    int                m_unknown04;                                    // +0x04
    bool               m_acquireSoon;                                  // +0x08
    int                m_unknown0C[8];                                 // +0x0c
    Array<Controller*> m_controllers;                                  // +0x2c
    int                m_unknown34[5];                                 // +0x34
    bool               m_unknown48;                                    // +0x48
    int                m_unknown4C;                                    // +0x4c
};
}

// INLINE: 006751b0 ??A?$Array@H@@QAEAAHH@Z
// INLINE: 006761d0 ?Resize@?$Array@H@@QAEXH@Z
// INSTANTIATE: template class Array<int>;

namespace PC
{
// A controller of the Xbox 360.
class XInputController : public DirectX::Controller
{
public:
    explicit XInputController(int number);                             // 0x00676260
    virtual ~XInputController();                                       // 0x00676360
    virtual bool Update();                                             // 0x00675d10
    virtual void Release();                                            // 0x00676370
    virtual bool Acquire();                                            // 0x00676380
    virtual void Unacquire();                                          // 0x00676390
    virtual void SetVibration(float left, float right);                // 0x00675000
    virtual void StopVibration();                                      // 0x00675050
    virtual bool IsConnected();                                        // 0x006763a0
    virtual bool IsIdle();                                             // 0x006763b0
    virtual void ResetIdleTime();                                      // 0x00674fe0

    bool          m_isConnected;                                       // +0x14
    unsigned long m_number;                                            // +0x18
    bool          m_isIdle;                                            // +0x1c
    unsigned long m_packet;                                            // +0x20  changes with every button
    double        m_lastChange;                                        // +0x28
};

// An older controller, read by DirectInput.
class DXController : public DirectX::Controller
{
public:
    enum { kNumSticks = 2, kNumAxes = 6, kLeftTriggerAxis = 4, kRightTriggerAxis = 5, kFirstButton = 12 };

    DXController();                                                    // 0x006763f0
    virtual ~DXController();                                           // 0x00676480
    virtual bool Update();                                             // 0x00675390
    virtual void Release();                                            // 0x00674bd0
    virtual bool Acquire();                                            // 0x00674bf0
    virtual void Unacquire();                                          // 0x006751c0
    virtual void SetVibration(float left, float right);                // 0x00675b70
    virtual void StopVibration();                                      // 0x00674fc0
    virtual bool IsConnected();                                        // 0x00676470

    void EnableVibration(bool isEnabled);                              // 0x00674e80
    void SetAxis(int axis, long value, bool isMapped);                 // 0x00675240
    void SetDirectionPad(int first, unsigned long angle);              // 0x006752f0

    bool         m_isConnected;                                        // +0x14
    InputDevice* m_device;                                             // +0x18
    int          m_numAxes;                                            // +0x1c
    int          m_firstAxis;                                          // +0x20
    int          m_numButtons;                                         // +0x24
    int          m_firstButton;                                        // +0x28  in m_values
    int          m_numDirectionPads;                                   // +0x2c
    int          m_firstDirectionPad;                                  // +0x30  in m_values
    Array<int>   m_buttons;                                            // +0x34  what each button of the device stands for
    Array<int>   m_axes;                                               // +0x3c
    Array<int>   m_sliders;                                            // +0x44  -1 for an axis that is no slider
    Array<int>   m_axisOffsets;                                        // +0x4c
    int          m_leftTrigger;                                        // +0x54  a button, or -1
    int          m_rightTrigger;                                       // +0x58
    InputEffect* m_leftEffect;                                         // +0x5c
    InputEffect* m_rightEffect;                                        // +0x60
    float        m_leftStrength;                                       // +0x64
    float        m_rightStrength;                                      // +0x68
    unsigned     m_numForceAxes;                                       // +0x6c
};

// Stands for a controller when there is no input.
class NullController : public DXController
{
public:
    NullController();                                                  // 0x006773f0
    virtual ~NullController();                                         // 0x00677520
    virtual bool Update();                                             // 0x006774c0
    virtual void Release();                                            // 0x006774d0
    virtual bool Acquire();                                            // 0x006774e0
    virtual void Unacquire();                                          // 0x006774f0
    virtual void SetVibration(float left, float right);                // 0x00677500
    virtual void StopVibration();                                      // 0x00677510
};

class KeyboardMouseInputController : public DirectX::Controller
{
public:
    // The places in m_values. The keys stand before the mouse.
    enum
    {
        kMouseMove = 170,
        kMouseButtons = 176,
        kNumMouseButtons = 8,
        kCursorX = 184,
        kCursorY = 185,
        kNumValues = 186
    };

    KeyboardMouseInputController();                                    // 0x00676ce0
    virtual ~KeyboardMouseInputController();                           // 0x00675070
    virtual bool Update();                                             // 0x00676e10
    virtual void Release();                                            // 0x00675100
    virtual bool Acquire();                                            // 0x00676170
    virtual void Unacquire();                                          // 0x00675160
    virtual void SetVibration(float left, float right);                // 0x00675190
    virtual void StopVibration();                                      // 0x006751a0
    virtual bool IsConnected();                                        // 0x00675110
    virtual bool IsIdle();                                             // 0x00675120
    virtual void ResetIdleTime();                                      // 0x00675140
    virtual void SetExclusive();                                       // 0x00675130
    virtual void ReleaseExclusive();                                   // 0x00676130

    InputDevice* m_keyboard;                                           // +0x14
    InputDevice* m_mouse;                                              // +0x18
    bool         m_isExclusive;                                        // +0x1c
    bool         m_isAcquired;                                         // +0x1d
    bool         m_isIdle;                                             // +0x1e
    double       m_lastChange;                                         // +0x20
    ScreenPoint  m_lastCursor;                                         // +0x28
};

class DInput : public DirectX::GenericInput
{
public:
    DInput(void* window, void* instance, bool inBackground, int unknown, bool hasNoInput); // 0x00677760
    virtual ~DInput();                                                 // 0x00674cb0
    virtual void ResetControllers();                                   // 0x00674d70  with the next update
    virtual void SetCursorPosition(const float* position);             // 0x00674d80
    virtual void AcquireAll();                                         // 0x00675940
    virtual void UnacquireAll();                                       // 0x00675980
    virtual void Update(float duration);                               // 0x006759b0
    virtual void SetVibration(int controller, float left, float right); // 0x00675cc0
    virtual void StopVibration(int controller);                        // 0x00675cf0
    virtual bool GetKeyName(int key, SharedWString* name);             // 0x00674dc0

    void CreateControllers();                                          // 0x00677590
    // The area in which the cursor may move.
    void GrowCursorArea(int right, int bottom);                        // 0x00674c40
    void RestoreCursorArea();                                          // 0x00674c80
    bool IsInFront() const;                                            // 0x00674d50

    void*         m_window;                                            // +0x50
    void*         m_instance;                                          // +0x54
    InputLibrary* m_library;                                           // +0x58
    bool          m_inBackground;                                      // +0x5c  reads the controllers even when the window is not in front
    ScreenPoint   m_screenCursor;                                      // +0x60
    ScreenPoint   m_cursor;                                            // +0x68  in the window
    ScreenArea    m_oldCursorArea;                                     // +0x70  from before the game was started
    ScreenArea    m_cursorArea;                                        // +0x80
    bool          m_hasNoInput;                                        // +0x90
    bool          m_resetSoon;                                         // +0x91

    static DInput* s_instance;                                         // 0x0193de5c
};
}

extern PC::DInput* g_input;                                            // 0x01279680  the game stores the object here

// What the window has to tell the input. Answers 0 to everything.
int __stdcall Input_HandleMessage(unsigned message, unsigned wParam, long lParam); // 0x00675a30

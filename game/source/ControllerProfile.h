// The control layouts: which button, stick or key gives which command, and what they do in each frame. The names of the classes are those
// of the exe, the names of their functions are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "Array.h"
#include "DeviceBinding.h"
#include "DisplayString.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "Vec2.h"

#include <math.h>

namespace PixelStorm { class Curve; }

namespace sr
{
class ControlsManager;

// The numbers of the commands. The names come from the texts of the exe.
enum Command
{
    kCommandNothing, kCommandPadUp, kCommandPadDown, kCommandPadLeft, kCommandPadRight, kCommandStartMacro, kCommandBackMacro,
    kCommandMoveX, kCommandMoveY, kCommandLookX, kCommandLookY, kCommandVTVForward, kCommandVTVReverse, kCommandVTVRudderLeft,
    kCommandVTVRudderRight, kCommandVTVStrafeLeft, kCommandVTVStrafeRight, kCommandVTVJump, kCommandVTVDive, kCommandShoot,
    kCommandUseMagic, kCommandJump, kCommandSwitchWeapons, kCommandMelee, kCommandAction, kCommandCycleMagic, kCommandCrouch,
    kCommandZoom, kCommandUse, kCommandBuy, kCommandFlyCamera, kCommandThirdPerson, kCommandInvert, kCommandDebugMenu, kCommandHologram,
    kCommandPickUp, kCommandCycleGrenade, kCommandSwitchDeadPlayerView, kCommandMoveUp, kCommandMoveRight, kCommandMoveDown,
    kCommandMoveLeft, kCommandUserMacro0, kCommandUserMacro1, kCommandUserMacro2, kCommandUserMacro3, kCommandUserMacro4,
    kCommandUserMacro5, kCommandUserMacro6, kCommandUserMacro7, kCommandUserMacro8, kCommandUserMacro9, kCommandVTVBoost1,
    kCommandVTVBoost2, kCommandVTVBoost3, kCommandVTVLookLeft, kCommandVTVLookRight, kCommandVTVLookUp, kCommandVTVLookDown,
    kCommandVTVLookBehind, kCommandVTVChute, kCommandVTVHorn, kCommandCancelCinema, kCommandSpawnActiveObject, kCommandToggleBinding,
    kCommandActivateBindingSlot1, kCommandActivateBindingSlot2, kCommandActivateBindingSlot3, kCommandDropWeapon, kCommandPushToTalk,
    kCommandHotSlotCycleUp, kCommandHotSlotCycleDown, kCommandHotSlotCast, kCommandMouseMoveX, kCommandMouseMoveY, kCommandForceCrouch,
    kCommandWalkModifier, kCommandKeyboardPickup, kCommandKeyboardDropWeapon, kCommandKeyboardToggleBinding, kCommandDismissMenus,
    kCommandSelectMenu, kCommandCancelMenu, kCommandGiftMenu, kCommandMenuUp, kCommandMenuDown, kCommandPause, kCommandSitAwareUpdate,
    kCommandSitAwareComeHere, kCommandSitAwareGoThere, kCommandShowScoreboard, kCommandHideScoreboard, kCommandPurchaseAmmo,
    kNumCommands
};

// When a button gives its command.
enum ButtonTrigger { kTriggerNever = 0, kTriggerPress = 1, kTriggerHold = 2, kTriggerRelease = 4, kTriggerPressAndRelease = 5 };

// A button that gives a command.
// INLINE: 0076ad70 ??1JoystickActionBinding@sr@@UAE@XZ
// INLINE: 0076ad80 ??_GJoystickActionBinding@sr@@UAEPAXI@Z
class JoystickActionBinding : public DirectX::JoystickSwitchBinding
{
public:
    // INLINE: 0076ad00 ??0JoystickActionBinding@sr@@QAE@HHIMIMMMMM@Z
    JoystickActionBinding(int controller, int input, unsigned trigger, float time, unsigned command, float low, float high, float scale,
                          float rise, float fall)
        : JoystickSwitchBinding(L"", controller, input, low, high, scale, rise, fall)
    {
        m_trigger = trigger;
        m_command = command;
        m_time = time;
        m_isUsedUp = false;
    }

    // Whether the button gives its command now.
    __declspec(noinline) bool IsTriggered();                                       // 0x0076adb0
    // A command for a held button comes only once, unless the time is negative.
    // INLINE: 0076a2c0 ?SetUsedUp@JoystickActionBinding@sr@@QAEXXZ
    void SetUsedUp()
    {
        if ((m_trigger & kTriggerHold) && m_time >= 0.0f)
            m_isUsedUp = true;
    }

    float    m_time;                                                   // +0x3c  for holding, or the longest time before letting go
    unsigned m_trigger;                                                // +0x40  the sum of some ButtonTrigger
    unsigned m_command;                                                // +0x44
    bool     m_isUsedUp;                                               // +0x48
};

// The number of a button in the list of the blocked ones.
struct ButtonNumber
{
    ButtonNumber(int value) : m_value(value) {}
    ButtonNumber(const ButtonNumber& other) : m_value(other.m_value) {}
    ButtonNumber& operator=(const ButtonNumber& other)
    {
        m_value = other.m_value;
        return *this;
    }
    bool operator==(const ButtonNumber& other) const { return m_value == other.m_value; }

    int m_value;
};
typedef std::vector<ButtonNumber, HeapAllocator<ButtonNumber> > ButtonNumbers;

struct ButtonCommand
{
    int m_button;                                                      // +0x00
    int m_command;                                                     // +0x04
};

class ControllerProfile : public Node
{
public:
    enum { kFirstMouseButton = 176, kLastMouseButton = 183, kNoButton = 186 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ControllerProfile(ClassData* classData);
    virtual ~ControllerProfile();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ReleaseBindings();
    // Makes the links for a player and one controller.
    virtual void CreateBindings(ControlsManager* controls, int controller);
    // Reads all buttons and sticks for one frame. The curves say how far a stick has to be moved for looking and for moving.
    virtual void Update(ControlsManager* controls, bool isEnabled, PixelStorm::Curve* lookCurve, PixelStorm::Curve* moveCurve, float duration);
    virtual void ApplyLook(ControlsManager* controls);
    virtual void ApplyMove(ControlsManager* controls);
    // Takes out the middle of a stick and applies its curve. The last two results are how far the stick is from its middle.
    virtual void FilterStick(float& x, float& y, bool isSquare, PixelStorm::Curve* curve, float& distance, float& result);
    // INLINE: 0076df40 ?UsesMouse@ControllerProfile@sr@@UAE_NXZ
    virtual bool UsesMouse() { return m_usesMouse; }
    // The numbers of all buttons for a command as a text.
    virtual void GetButtonText(int command, SharedWString* text);

    bool IsCommandActive(int command);
    // The button for a command; one of the keyboard or of the mouse is preferred.
    int FindButton(int command);
    void OnWheelChanged(bool isOpen);
    void SetCommands(const Array<ButtonCommand>& commands, bool usesMouse);
    bool IsBlocked(int button) const;
    // A blocked button gives no command until it is let go.
    void Block(ButtonNumber button);
    void Unblock(int button);
    void UnblockAll();

    static NodeClassData* s_class;                                     // 0x01954194

    ObjectHandle<ControlsManager>      m_controls;                     // +0x0c
    Array<DirectX::DeviceValueBinding*> m_bindings;                    // +0x10  one for each entry of m_commands
    Vec2                               m_look;                         // +0x18
    Vec2                               m_move;                         // +0x20
    Vec2                               m_cursor;                       // +0x28
    Vec2                               m_lastCursor;                   // +0x30
    int                                m_controller;                   // +0x38
    int                                m_unknown3C;                    // +0x3c
    bool                               m_usesMouse;                    // +0x40
    float                              m_timeSinceWheel;               // +0x44  since the selection wheel was opened
    ButtonNumbers                      m_blockedButtons;               // +0x48
    Array<ResourceId>                  m_nameTable;                    // +0x58
    DisplayString                      m_name;                         // +0x60
    Array<ButtonCommand>               m_commands;                     // +0x64
};

// The names of the commands in the files of the game.
bool GetCommandName(SharedWString& name, unsigned command);            // 0x0076a3a0
bool FindCommand(const SharedWString& name, int& command);             // 0x0076b830
bool FindButtonTrigger(const SharedWString& name, int* trigger);       // 0x0076b720
}

namespace IO
{
Stream* ReadValue(Stream* stream, sr::ButtonCommand& value);           // 0x0076c3c0
Stream* WriteValue(Stream* stream, const sr::ButtonCommand& value);    // 0x0076c3f0
Stream* ReadValue(Stream* stream, Array<sr::ButtonCommand>& value);    // 0x00740550
Stream* WriteValue(Stream* stream, const Array<sr::ButtonCommand>& value);   // 0x00740620
}

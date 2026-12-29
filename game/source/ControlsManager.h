// Takes the commands of a player from the controller, or from the mouse and the keyboard, and gives them to his character and his camera.
// The name of the class comes from the exe, those of the functions and members are ours.
#pragma once

#include "Array.h"
#include "ControllerProfile.h"
#include "GameMath.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"
#include "Track.h"

namespace Netlib { struct LocalUserIndex; }
namespace DirectX { class JoystickSwitchBinding; }
namespace PixelStorm { class Curve; }

namespace sr
{
class Biped;
class ControllerProfile;
class humanPlayer;
class PlayerProfile;
class PlayerProfiles;

// How far a stick or a trigger must be moved.
struct StickRange
{
    float m_smallest;                                                  // +0x00  that counts
    float m_full;                                                      // +0x04  that stands for all the way
};

// Where a button counts as pressed and where as let go.
struct ButtonLimits
{
    float m_rise;                                                      // +0x00
    float m_fall;                                                      // +0x04
};

// How the button for a command works.
struct CommandSettings
{
    ButtonTrigger m_trigger;                                           // +0x00
    float        m_time;                                               // +0x04
    ButtonLimits m_otherLimits;                                        // +0x08  these three are for the groups of PC::DInput::GetButtonGroup
    ButtonLimits m_firstLimits;                                        // +0x10
    ButtonLimits m_secondLimits;                                       // +0x18
};

// How fast the stick turns the view, for each sensitivity: angles in a second.
struct StickSpeeds
{
    enum { kNumSensitivities = 10 };

    void SetDefaults();

    float m_x[kNumSensitivities];                                      // +0x00
    float m_y[kNumSensitivities];                                      // +0x28
};

class ControlsManager : public Node
{
public:
    // The layouts to begin with, for a player without buttons of his own.
    enum { kControllerLayout = 0, kMouseLayout = 5 };
    enum { kNumFixedKeys = 13, kEscapeKey = 12, kNumSensitivities = StickSpeeds::kNumSensitivities, kMaxMouseSensitivity = 100 };
    // What the free camera does.
    enum { kFreeCameraOff, kFreeCameraFlies, kFreeCameraTurns };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ControlsManager(ClassData* classData);
    virtual ~ControlsManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual SharedString GetFileName();
    // Reads the input of one frame. The first time is that of the game or, in LoadingState and PlayingState, of the cameras.
    virtual void Update(float duration, float realDuration);           // 0x00799b50
    virtual void Look(float x, float y);                               // 0x00798cb0
    virtual void LookWithMouse(float x, float y);                      // 0x007992e0
    virtual void Move(float x, float y);                               // 0x00799850
    // Carries out a command. state: pressed, held or released. isMouseButton: it comes from the mouse. Returns whether the button is used up.
    virtual bool DoCommand(int command, float x, float y, int state, int unknown, bool isMouseButton);   // 0x0079b530
    // Called in place of the input while the controls are switched off. Does nothing here.
    virtual void SkipUpdate(float duration);
    // Takes one of the ready-made layouts.
    virtual void SelectLayout(int layout);
    // Takes the buttons and keys of a player.
    virtual void UseProfile(PlayerProfile* profile);

    void SetPlayer(humanPlayer* player);
    // Links the keys that work in every layout, and takes the buttons of the player.
    void SetUpInput(int controller);
    // The names of all layouts, for the menus.
    void LoadLayoutNames();

    // The settings of a player, see PlayerProfile.h.
    void SetStickUpDownInOtherView(int value);
    void SetStickLeftRightInOtherView(int value);
    void SetStickUpDown(int value);
    void SetStickLeftRight(int value);
    void SetMouseUpDownInOtherView(int value);
    void SetMouseLeftRightInOtherView(int value);
    void SetMouseUpDown(int value);
    void SetMouseLeftRight(int value);
    void SetSmoothsMouse(bool value);
    void SetUnknown91(bool value);
    void SetStickSensitivityX(int value);
    void SetStickSensitivityY(int value);
    void SetMouseSensitivityX(int value);
    void SetMouseSensitivityY(int value);
    // Adds a number to both sensitivities in the profile of a player.
    void ChangeMouseSensitivity(int change, const PlayerProfile* profile, const Netlib::LocalUserIndex& user, PlayerProfiles* profiles);

    // How far a stick (0: the left one) must be pushed: the smallest value that counts and the one that stands for all the way.
    void GetStickRange(int stick, float* smallest, float* full);
    // The same for the group of a button.
    void GetStickLimits(int button, float* low, float* high);
    void GetCommandSettings(int command, int input, int* trigger, float* rise, float* fall, float* time);
    bool IsMouseAndKeyboard();
    // The input does nothing in the meantime.
    void Disable();
    void Enable();
    // Lets the profile know that the selection wheel was opened or closed.
    void OnWheelChanged(bool isOpen);

    float GetLookFactor(int number);
    void SetLookFactor(float value, int number);

    void OpenWheel(Biped* character, humanPlayer* player);             // 0x00798c30
    void CloseWheel(Biped* character, humanPlayer* player);            // 0x00798bb0
    void NextZoomLevel();                                              // 0x0079a7a0
    void EndZoom();                                                    // 0x0079a000
    // Speeds up turning while the stick is held to one side. Gives the factor for the turn.
    float GetAcceleration(float stick, float* heldTime, float* direction, float fullTime, float fullFactor, float neededStick);   // 0x00797a70

    // The free camera, for the programmers.
    void NextFreeCameraMode(humanPlayer* player);                      // 0x0079a5c0
    void LeaveFreeCamera();                                            // 0x0079a4e0
    void SetHudVisible(bool isVisible);                                // 0x0079a080
    void ApplyFreeCameraDirection();                                   // 0x00797bd0
    void TurnFreeCameraOver();                                         // 0x00797bf0

    // INLINE: 0076a260 ?GetPlayer@ControlsManager@sr@@QAEAAV?$ObjectHandle@VhumanPlayer@sr@@@@XZ
    ObjectHandle<humanPlayer>& GetPlayer() { return m_player; }
    ControllerProfile* GetProfile() { return m_profile.Get(); }

    static NodeClassData* s_class;                                     // 0x01957928

    SharedString                    m_fileName;                        // +0x0c
    ObjectHandle<humanPlayer>       m_player;                          // +0x10
    Array<float>                    m_lookFactors;                     // +0x14  two that are multiplied; the second one is for the zoom
    float                           m_idleTime;                        // +0x1c  since the last command
    ObjectHandle<ControllerProfile> m_profile;                         // +0x20
    int                             m_controller;                      // +0x24
    int                             m_layout;                          // +0x28  -1: none of the ready-made ones
    DirectX::JoystickSwitchBinding* m_fixedKeys[kNumFixedKeys];        // +0x2c  F1 to F12 and Escape
    // 1 or -1: x for left and right, y for up and down.
    Vec3                            m_stickSignsInOtherView;           // +0x60
    Vec3                            m_stickSigns;                      // +0x6c
    Vec3                            m_mouseSignsInOtherView;           // +0x78
    Vec3                            m_mouseSigns;                      // +0x84
    bool                            m_smoothsMouse;                    // +0x90
    bool                            m_unknown91;                       // +0x91
    bool                            m_usesMouse;                       // +0x92
    bool                            m_hasSwitchedView;                 // +0x93  for the free camera
    Array<ResourceId>               m_layouts;                         // +0x94
    Array<SharedWString>            m_layoutNames;                     // +0x9c
    PixelStorm::Curve*              m_lookCurve;                       // +0xa4
    PixelStorm::Curve*              m_accelerationCurve;               // +0xa8
    PixelStorm::Curve*              m_moveCurve;                       // +0xac
    Array<StickRange>               m_stickRanges;                     // +0xb0  one for each group of buttons
    Array<CommandSettings>          m_commands;                        // +0xb8  one for each command
    // Turning gets faster while the stick is held.
    float                           m_fullFactorX;                     // +0xc0
    float                           m_fullTimeX;                       // +0xc4  until it is reached
    float                           m_fullFactorY;                     // +0xc8
    float                           m_fullTimeY;                       // +0xcc
    float                           m_heldTimeX;                       // +0xd0
    float                           m_moveTime;                        // +0xd4  since the character was sent off
    float                           m_directionX;                      // +0xd8  -1, 0 or 1
    float                           m_realDuration;                    // +0xdc  of the frame
    float                           m_duration;                        // +0xe0  of the frame, in the time of the game
    float                           m_heldTimeY;                       // +0xe4
    float                           m_directionY;                      // +0xe8
    bool                            m_isMoving;                        // +0xec
    bool                            m_unknownED;                       // +0xed  most commands do nothing
    bool                            m_unknownEE;                       // +0xee  the wheel stays open until it is used
    bool                            m_isWalking;                       // +0xef
    float                           m_lookIdleTime;                    // +0xf0  since the last look
    SampleHistory                   m_mouseX;                          // +0xf4
    SampleHistory                   m_mouseY;                          // +0x108
    StickSpeeds                     m_stickSpeeds;                     // +0x11c
    float                           m_smallestMouseSpeed;              // +0x16c
    float                           m_fullMouseSpeed;                  // +0x170
    float                           m_walkFactor;                      // +0x174
    float                           m_crouchFactor;                    // +0x178
    int                             m_stickSensitivityX;               // +0x17c
    int                             m_stickSensitivityY;               // +0x180
    int                             m_mouseSensitivityX;               // +0x184
    int                             m_mouseSensitivityY;               // +0x188
    float                           m_unknown18C;                      // +0x18c
    float                           m_unknown190;                      // +0x190
    float                           m_unknown194;                      // +0x194
    float                           m_unknown198;                      // +0x198
    float                           m_unknown19C;                      // +0x19c
    float                           m_unknown1A0;                      // +0x1a0
    int                             m_freeCameraMode;                  // +0x1a4
    bool                            m_isDisabled;                      // +0x1a8
    int                             m_zoomLevel;                       // +0x1ac  0: none
    float                           m_unknown1B0;                      // +0x1b0
    int                             m_unknown1B4;                      // +0x1b4
    bool                            m_isMenuOpen;                      // +0x1b8  the pause menu is on top
};
}

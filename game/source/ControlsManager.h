// Takes the commands of a player from the controller, or from the mouse and the keyboard. Only what other files use: its source file is
// not made yet. The name of the class comes from the exe, those of the functions are ours.
#pragma once

#include "Node.h"
#include "ObjectHandle.h"

namespace sr
{
class ControllerProfile;
class humanPlayer;
class PlayerProfile;

class ControlsManager : public Node
{
public:
    virtual void Vf0E();                                               // 0x00799b50
    virtual void Look(float x, float y);                               // 0x00798cb0
    virtual void LookWithMouse(float x, float y);                      // 0x007992e0
    virtual void Move(float x, float y);                               // 0x00799850
    // Carries out a command. isSpecial: it comes from the mouse. Returns whether the button is used up.
    virtual bool DoCommand(int command, float x, float y, int state, int unknown, bool isMouseButton);   // 0x0079b530

    // Vf13 and Vf14 are not understood. The last one takes the buttons and keys of a player.
    virtual void Vf13();                                               // 0x00797690
    virtual void Vf14();                                               // 0x0079b320
    virtual void UseProfile(PlayerProfile* profile);                   // 0x00798140

    // The settings of a player, see PlayerProfile.h.
    void SetStickUpDownInOtherView(int value);                         // 0x00797c30
    void SetStickLeftRightInOtherView(int value);                      // 0x00797c70
    void SetStickUpDown(int value);                                    // 0x00797ca0
    void SetStickLeftRight(int value);                                 // 0x00797cd0
    void SetMouseUpDownInOtherView(int value);                         // 0x00797d00
    void SetMouseLeftRightInOtherView(int value);                      // 0x00797d30
    void SetMouseUpDown(int value);                                    // 0x00797d60
    void SetMouseLeftRight(int value);                                 // 0x00797d90
    void SetSmoothsMouse(bool value);                                  // 0x007976b0
    void SetStickSensitivityX(int value);                              // 0x007976d0
    void SetStickSensitivityY(int value);                              // 0x007976e0
    void SetMouseSensitivityX(int value);                              // 0x007976f0
    void SetMouseSensitivityY(int value);                              // 0x00797700

    // How far a stick (0: the left one) must be pushed: the smallest value that counts and the one that stands for all the way.
    void GetStickRange(int stick, float* smallest, float* full);       // 0x00797940
    bool IsMouseAndKeyboard();                                         // 0x007982c0
    void GetStickLimits(int controller, float* low, float* high);      // 0x00797900
    void GetCommandSettings(int command, int input, int* trigger, float* rise, float* fall, float* time);   // 0x00797970
    void Disable();                                                    // 0x00797670
    void Enable();                                                     // 0x00797680

    // INLINE: 0076a260 ?GetPlayer@ControlsManager@sr@@QAEAAV?$ObjectHandle@VhumanPlayer@sr@@@@XZ
    ObjectHandle<humanPlayer>& GetPlayer() { return m_player; }
    ControllerProfile* GetProfile() { return m_profile.Get(); }

    int                             m_unknown0C;                       // +0x0c
    ObjectHandle<humanPlayer>       m_player;                          // +0x10
    int                             m_unknown14[3];                    // +0x14
    ObjectHandle<ControllerProfile> m_profile;                         // +0x20
};
}

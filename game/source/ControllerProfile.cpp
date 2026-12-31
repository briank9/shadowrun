// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ControllerProfile.cpp - the name is ours, the exe does not give the original one away.
// The control layouts of the players. The functions are at 0x0076a290-0x0076e6ac in the exe.
#include "ControllerProfile.h"
#include <math.h>
#include <wchar.h>
#include "AdeptEntityManager.h"
#include "AICoreObject.h"
#include "Curve.h"
#include "DisplayStringManager.h"
#include "ErrorList.h"
#include "LocalUser.h"
#include "PCInput.h"
#include "PCWindow.h"
#include "ReceiverMessage.h"
#include "SrClassGroup.h"
#include "SrControls.h"
#include "SrHud.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "UserManager.h"

bool FormatNumber(SharedWString& out, int value);                      // 0x00488ab0

namespace sr
{
bool FindGrenadeKind(const SharedWString& name, int* kind);            // 0x008d14d0
bool FindMagicOrTech(const SharedWString& name, int* number);          // 0x008817c0

NodeClassData* ControllerProfile::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f48f3c

static const float kDeadZone = 0.15f;

// Whether the command takes a value from a stick instead of a press.
// INLINE: 0076a1e0 ?IsStick@sr@@YA_NH@Z
// INLINE: 0076a200 ?IsMouseMove@sr@@YA_NH@Z
// INSTANTIATE: bool (*g_isStick)(int) = &sr::IsStick;
// INSTANTIATE: bool (*g_isMouseMove)(int) = &sr::IsMouseMove;
inline bool IsStick(int command) { return command >= kCommandMoveX && command <= kCommandVTVDive; }
inline bool IsMouseMove(int command) { return command == kCommandMouseMoveX || command == kCommandMouseMoveY; }

// FUNCTION: 0076a290 ?UnregisterClass@ControllerProfile@sr@@SAXXZ
void ControllerProfile::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Gives the name that a command has in the files. False: the number is unknown.
// FUNCTION: 0076a3a0 ?GetCommandName@sr@@YA_NAAVSharedWString@@I@Z
bool GetCommandName(SharedWString& name, unsigned command)
{
    switch (command)
    {
    case kCommandNothing:
        name = L"nothing";
        return true;
    case kCommandPadUp:
        name = L"dpad_up";
        return true;
    case kCommandPadDown:
        name = L"dpad_down";
        return true;
    case kCommandPadLeft:
        name = L"dpad_left";
        return true;
    case kCommandPadRight:
        name = L"dpad_right";
        return true;
    case kCommandStartMacro:
        name = L"startmacro";
        return true;
    case kCommandBackMacro:
        name = L"backmacro";
        return true;
    case kCommandMoveX:
        name = L"movex";
        return true;
    case kCommandMoveY:
        name = L"movey";
        return true;
    case kCommandLookX:
        name = L"lookx";
        return true;
    case kCommandLookY:
        name = L"looky";
        return true;
    case kCommandShoot:
        name = L"shoot";
        return true;
    case kCommandUseMagic:
        name = L"magic";
        return true;
    case kCommandJump:
        name = L"jump";
        return true;
    case kCommandSwitchWeapons:
        name = L"switchweapons";
        return true;
    case kCommandDropWeapon:
        name = L"dropweapon";
        return true;
    case kCommandMelee:
        name = L"melee";
        return true;
    case kCommandAction:
        name = L"action";
        return true;
    case kCommandCycleMagic:
        name = L"cyclemagic";
        return true;
    case kCommandCrouch:
        name = L"crouch";
        return true;
    case kCommandZoom:
        name = L"zoom";
        return true;
    case kCommandUse:
        name = L"use";
        return true;
    case kCommandBuy:
        name = L"buy";
        return true;
    case kCommandFlyCamera:
        name = L"flycam";
        return true;
    case kCommandThirdPerson:
        name = L"thirdperson";
        return true;
    case kCommandInvert:
        name = L"invert_depricated";
        return true;
    case kCommandDebugMenu:
        name = L"debugmenu";
        return true;
    case kCommandHologram:
        name = L"hologram";
        return true;
    case kCommandPickUp:
        name = L"pickup";
        return true;
    case kCommandCycleGrenade:
        name = L"cyclegrenade";
        return true;
    case kCommandSwitchDeadPlayerView:
        name = L"switchDeadPlayerView";
        return true;
    case kCommandMoveUp:
        name = L"moveUp";
        return true;
    case kCommandMoveRight:
        name = L"moveRight";
        return true;
    case kCommandMoveDown:
        name = L"moveDown";
        return true;
    case kCommandMoveLeft:
        name = L"moveLeft";
        return true;
    case kCommandUserMacro0:
        name = L"usermacro0";
        return true;
    case kCommandUserMacro1:
        name = L"usermacro1";
        return true;
    case kCommandUserMacro2:
        name = L"usermacro2";
        return true;
    case kCommandUserMacro3:
        name = L"usermacro3";
        return true;
    case kCommandUserMacro4:
        name = L"usermacro4";
        return true;
    case kCommandUserMacro5:
        name = L"usermacro5";
        return true;
    case kCommandUserMacro6:
        name = L"usermacro6";
        return true;
    case kCommandUserMacro7:
        name = L"usermacro7";
        return true;
    case kCommandUserMacro8:
        name = L"usermacro8";
        return true;
    case kCommandUserMacro9:
        name = L"usermacro9";
        return true;
    case kCommandVTVForward:
        name = L"vtvforwardthrottle";
        return true;
    case kCommandVTVReverse:
        name = L"vtvreversethrottle";
        return true;
    case kCommandVTVRudderLeft:
        name = L"vtvrudderleft";
        return true;
    case kCommandVTVRudderRight:
        name = L"vtvrudderright";
        return true;
    case kCommandVTVStrafeLeft:
        name = L"vtvstrafeleft";
        return true;
    case kCommandVTVStrafeRight:
        name = L"vtvstraferight";
        return true;
    case kCommandVTVJump:
        name = L"vtvjump";
        return true;
    case kCommandVTVDive:
        name = L"vtvdive";
        return true;
    case kCommandVTVBoost1:
        name = L"vtvboost1";
        return true;
    case kCommandVTVBoost2:
        name = L"vtvboost2";
        return true;
    case kCommandVTVBoost3:
        name = L"vtvboost3";
        return true;
    case kCommandVTVLookLeft:
        name = L"vtvlookleft";
        return true;
    case kCommandVTVLookRight:
        name = L"vtvlookright";
        return true;
    case kCommandVTVLookUp:
        name = L"vtvlookup";
        return true;
    case kCommandVTVLookDown:
        name = L"vtvlookdown";
        return true;
    case kCommandVTVLookBehind:
        name = L"vtvlookbehind";
        return true;
    case kCommandVTVChute:
        name = L"vtvchute";
        return true;
    case kCommandVTVHorn:
        name = L"vtvhorn";
        return true;
    case kCommandCancelCinema:
        name = L"cancelCinema";
        return true;
    case kCommandSpawnActiveObject:
        name = L"spawnActiveObject";
        return true;
    case kCommandToggleBinding:
        name = L"toggle binding";
        return true;
    case kCommandActivateBindingSlot1:
        name = L"activate binding slot1";
        return true;
    case kCommandActivateBindingSlot2:
        name = L"activate binding slot2";
        return true;
    case kCommandActivateBindingSlot3:
        name = L"activate binding slot3";
        return true;
    case kCommandPushToTalk:
        name = L"pushToTalk";
        return true;
    case kCommandHotSlotCycleUp:
        name = L"hotSlotCycleUp";
        return true;
    case kCommandHotSlotCycleDown:
        name = L"hotSlotCycleDown";
        return true;
    case kCommandHotSlotCast:
        name = L"hotSlotCast";
        return true;
    case kCommandMouseMoveX:
        name = L"mouseMoveX";
        return true;
    case kCommandMouseMoveY:
        name = L"mouseMoveY";
        return true;
    case kCommandForceCrouch:
        name = L"forceCrouch";
        return true;
    case kCommandWalkModifier:
        name = L"walkModifier";
        return true;
    case kCommandKeyboardPickup:
        name = L"keyboardPickup";
        return true;
    case kCommandKeyboardDropWeapon:
        name = L"keyboardDropWeapon";
        return true;
    case kCommandKeyboardToggleBinding:
        name = L"keyboard toggle binding";
        return true;
    case kCommandDismissMenus:
        name = L"dismiss menus";
        return true;
    case kCommandSelectMenu:
        name = L"select menu";
        return true;
    case kCommandCancelMenu:
        name = L"cancel menu";
        return true;
    case kCommandGiftMenu:
        name = L"gift menu";
        return true;
    case kCommandMenuUp:
        name = L"menu up";
        return true;
    case kCommandMenuDown:
        name = L"menu down";
        return true;
    case kCommandPause:
        name = L"pause";
        return true;
    case kCommandSitAwareUpdate:
        name = L"Sit Aware Update";
        return true;
    case kCommandSitAwareComeHere:
        name = L"Sit Aware Come Here";
        return true;
    case kCommandSitAwareGoThere:
        name = L"Sit Aware Go There";
        return true;
    case kCommandShowScoreboard:
        name = L"show scoreboard";
        return true;
    case kCommandHideScoreboard:
        name = L"hide scoreboard";
        return true;
    case kCommandPurchaseAmmo:
        name = L"purchase ammo";
        return true;
    default:
        return false;
    }
}

// Whether the command has to be done now: on press, on release, or after the button was held long enough.
// FUNCTION: 0076adb0 ?IsTriggered@JoystickActionBinding@sr@@QAE_NXZ
bool JoystickActionBinding::IsTriggered()
{
    int state = m_state;
    if (state == DirectX::kSwitchUp)
    {
        m_isUsedUp = false;
        return false;
    }
    if (m_trigger == kTriggerPressAndRelease && m_time > 0.0f)
    {
        if (state == DirectX::kSwitchReleased && (double)m_holdTime <= (double)m_time)
            return true;
        return false;
    }
    if (m_state == DirectX::kSwitchPressed && (m_trigger & kTriggerPress))
        return true;
    if (state == DirectX::kSwitchReleased && (m_trigger & kTriggerRelease))
        return true;
    // Repeats the command when the time is negative.
    if (!m_isUsedUp && state == DirectX::kSwitchHeld && (m_trigger & kTriggerHold) && m_timeInState >= fabsf(m_time))
    {
        if (m_time < 0.0f)
            m_timeInState = 0.0f;
        return true;
    }
    return false;
}

// Whether the button of a command is down at the moment. Not for commands of sticks and mouse movement.
// FUNCTION: 0076ae50 ?IsCommandActive@ControllerProfile@sr@@QAE_NH@Z
bool ControllerProfile::IsCommandActive(int command)
{
    for (int i = 0; i < m_commands.GetSize(); ++i)
    {
        int current = m_commands[i].m_command;
        if (command == current && !IsMouseMove(current) && !IsStick(current))
        {
            int state = ((DirectX::DeviceSwitchBinding*)m_bindings[i])->GetState();
            return state == DirectX::kSwitchHeld || state == DirectX::kSwitchPressed;
        }
    }
    return false;
}

// The button that does a command; keys and mouse buttons come before those of the controller. kNoButton: none does it.
// FUNCTION: 0076aec0 ?FindButton@ControllerProfile@sr@@QAEHH@Z
int ControllerProfile::FindButton(int command)
{
    int i;
    for (i = 0; i < m_commands.GetSize(); i++)
    {
        int current = m_commands[i].m_command;
        if ((m_commands[i].m_button == 176 || m_commands[i].m_button == 177
             || (m_commands[i].m_button >= 26 && m_commands[i].m_button <= 169)) && command == current)
            return m_commands[i].m_button;
    }
    for (i = 0; i < m_commands.GetSize(); i++)
    {
        if (command == m_commands[i].m_command)
            return m_commands[i].m_button;
    }
    return kNoButton;
}

// Moves a value from one range into another one and keeps it inside.
// INLINE: 0076b090 ?MoveToRange@sr@@YAMMMMMM@Z
// INSTANTIATE: float (*g_moveToRange)(float, float, float, float, float) = &sr::MoveToRange;
inline float MoveToRange(float value, float low, float high, float newLow, float newHigh)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
    float size = high - low;
    float part = (value - low) / size;
    float newSize = newHigh - newLow;
    return newLow + part * newSize;
}

// Gives the controller free and deletes the links to its buttons. Called before new ones are made and at the end.
// FUNCTION: 0076b110 ?ReleaseBindings@ControllerProfile@sr@@UAEXXZ
void ControllerProfile::ReleaseBindings()
{
    if (g_input)
        g_input->ReleaseExclusive(m_controller);
    int count = m_bindings.GetSize();
    for (int i = 0; i < count; ++i)
        delete m_bindings[i];
    m_bindings.Clear();
}

// The selection wheel can take the stick for itself.
// FUNCTION: 0076b180 ?ApplyMove@ControllerProfile@sr@@UAEXPAVControlsManager@2@@Z
void ControllerProfile::ApplyMove(ControlsManager* controls)
{
    humanPlayer* player = controls->GetPlayer().LookUp();
    bool isUsedUp;
    if (player->HasSwappedSticks() && !m_usesMouse)
        isUsedUp = player->LookInHud(m_move.x, m_move.y, false);
    else
        isUsedUp = player->MoveInHud(m_move.x, m_move.y, m_usesMouse);
    if (isUsedUp)
    {
        m_move.y = 0.0f;
        m_move.x = 0.0f;
    }
    controls->Move(m_move.x, m_move.y);
}

// Called when the selection wheel opens or closes. With a mouse, opening restarts the time in which the cursor is held at the middle;
// closing calls Vf03(0) of the input manager.
// FUNCTION: 0076b240 ?OnWheelChanged@ControllerProfile@sr@@QAEX_N@Z
void ControllerProfile::OnWheelChanged(bool isOpen)
{
    if (m_usesMouse)
    {
        if (isOpen)
        {
            ControlsManager* controls = m_controls.Get();
            if (controls)
            {
                humanPlayer* player = controls->GetPlayer().Get();
                if (player && player->GetWindow().Get())
                    m_timeSinceWheel = 0.0f;
            }
        }
        else
        {
            g_input->Vf03(0);
        }
    }
}

inline void CutDeadZone(float& axis)
{
    if (axis < -kDeadZone)
        axis = (float)(axis + kDeadZone) * (float)(1.0 / 0.85);
    else if (axis > kDeadZone)
        axis = (float)(axis - kDeadZone) * (float)(1.0 / 0.85);
    else
        axis = 0.0f;
}
inline float Limit(float value, float low, float high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
    return value;
}
inline float Remap(float value, float low, float high, float newLow, float newHigh)
{
    float part = (Limit(value, low, high) - low) / (float)(high - low);
    return part * (float)(newHigh - newLow) + newLow;
}

// Prepares the position of a stick: cuts the dead zone, bends the length with the curve and, for isSquare, stretches the circle to a
// square. Also gives the length before and after the curve.
// FUNCTION: 0076b2a0 ?FilterStick@ControllerProfile@sr@@UAEXAAM0_NPAVCurve@PixelStorm@@00@Z
void ControllerProfile::FilterStick(float& x, float& y, bool isSquare, PixelStorm::Curve* curve, float& distance, float& result)
{
    CutDeadZone(x);
    CutDeadZone(y);
    if (fabsf(x) <= g_epsilon && fabsf(y) <= g_epsilon)
    {
        x = y = 0.0f;
        distance = result = 0.0f;
        return;
    }
    struct
    {
        float y, x;
    } direction;
    float angle = atan2f(y, x);
    direction.x = cosf(angle);
    direction.y = sinf(angle);
    float sizeX = fabsf(direction.x);
    float sizeY = fabsf(direction.y);
    float length = Limit(sqrtf(y * y + x * x), 0.0f, 1.0f);
    length = Remap(length, 0.09f, 1.0f, 0.0f, 1.0f);
    distance = length;
    if (curve)
        length = curve->Evaluate(length);
    result = length;
    x = length * direction.x;
    y = length * direction.y;
    if (isSquare)
    {
        float scale = 1.0f / (sizeY > sizeX ? sizeY : sizeX);
        x *= scale;
        y *= scale;
    }
    x = Limit(x, -1.0f, 1.0f);
    y = Limit(y, -1.0f, 1.0f);
}

// Lists the numbers of all buttons that do a command, with commas between them; "<none>" when there is none.
// FUNCTION: 0076b620 ?GetButtonText@ControllerProfile@sr@@UAEXHPAVSharedWString@@@Z
void ControllerProfile::GetButtonText(int command, SharedWString* text)
{
    bool isFound = false;
    int count = m_commands.GetSize();
    for (int i = 0; i < count; i++)
    {
        ButtonCommand* entry = &m_commands[i];
        int current = entry->m_command;
        int button = entry->m_button;
        if (current == command)
        {
            if (!isFound)
            {
                FormatNumber(*text, button);
            }
            else
            {
                SharedWString number;
                FormatNumber(number, button);
                *text += L", ";
                *text += number.GetText();
            }
            isFound = true;
        }
    }
    if (!isFound)
        *text = L"<none>";
}

// Turns a word such as "press+hold" into the three bits of a trigger. False: the word is unknown.
// FUNCTION: 0076b720 ?FindButtonTrigger@sr@@YA_NABVSharedWString@@PAH@Z
bool FindButtonTrigger(const SharedWString& name, int* trigger)
{
    bool isKnown = true;
    *trigger = 0;
    if (!(name != L"none"))
        *trigger = 0;
    else if (!(name != L"press"))
        *trigger = 1;
    else if (!(name != L"hold"))
        *trigger = 2;
    else if (!(name != L"press+hold"))
        *trigger = 3;
    else if (!(name != L"release"))
        *trigger = 4;
    else if (!(name != L"press+release"))
        *trigger = 5;
    else if (!(name != L"hold+release"))
        *trigger = 6;
    else if (!(name != L"all"))
        *trigger = 7;
    else
        isKnown = false;
    return isKnown;
}

// Some commands have a second or an older name.
// FUNCTION: 0076b830 ?FindCommand@sr@@YA_NABVSharedWString@@AAH@Z
bool FindCommand(const SharedWString& name, int& command)
{
    command = kCommandNothing;
    bool isKnown = true;
    if (!(name != L"nothing"))
        command = kCommandNothing;
    else if (!(name != L"dpad_up"))
        command = kCommandPadUp;
    else if (!(name != L"dpad_down"))
        command = kCommandPadDown;
    else if (!(name != L"dpad_left"))
        command = kCommandPadLeft;
    else if (!(name != L"dpad_right"))
        command = kCommandPadRight;
    else if (!(name != L"startmacro"))
        command = kCommandStartMacro;
    else if (!(name != L"backmacro"))
        command = kCommandBackMacro;
    else if (!(name != L"movement"))
        command = kCommandMoveX;
    else if (!(name != L"movex"))
        command = kCommandMoveX;
    else if (!(name != L"movey"))
        command = kCommandMoveY;
    else if (!(name != L"look"))
        command = kCommandLookX;
    else if (!(name != L"lookx"))
        command = kCommandLookX;
    else if (!(name != L"looky"))
        command = kCommandLookY;
    else if (!(name != L"shoot"))
        command = kCommandShoot;
    else if (!(name != L"magic"))
        command = kCommandUseMagic;
    else if (!(name != L"jump"))
        command = kCommandJump;
    else if (!(name != L"switchweapons"))
        command = kCommandSwitchWeapons;
    else if (!(name != L"dropweapon"))
        command = kCommandDropWeapon;
    else if (!(name != L"melee"))
        command = kCommandMelee;
    else if (!(name != L"action"))
        command = kCommandAction;
    else if (!(name != L"cyclemagic"))
        command = kCommandCycleMagic;
    else if (!(name != L"crouch"))
        command = kCommandCrouch;
    else if (!(name != L"zoom"))
        command = kCommandZoom;
    else if (!(name != L"use"))
        command = kCommandUse;
    else if (!(name != L"buy"))
        command = kCommandBuy;
    else if (!(name != L"flycam"))
        command = kCommandFlyCamera;
    else if (!(name != L"thirdperson"))
        command = kCommandThirdPerson;
    else if (!(name != L"invert") || !(name != L"invert_depricated"))
        command = kCommandInvert;
    else if (!(name != L"debugmenu"))
        command = kCommandDebugMenu;
    else if (!(name != L"hologram"))
        command = kCommandHologram;
    else if (!(name != L"pickup"))
        command = kCommandPickUp;
    else if (!(name != L"cyclegrenade"))
        command = kCommandCycleGrenade;
    else if (!(name != L"switchDeadPlayerView"))
        command = kCommandSwitchDeadPlayerView;
    else if (!(name != L"moveUp"))
        command = kCommandMoveUp;
    else if (!(name != L"moveRight"))
        command = kCommandMoveRight;
    else if (!(name != L"moveDown"))
        command = kCommandMoveDown;
    else if (!(name != L"moveLeft"))
        command = kCommandMoveLeft;
    else if (!(name != L"usermacro0"))
        command = kCommandUserMacro0;
    else if (!(name != L"usermacro1"))
        command = kCommandUserMacro1;
    else if (!(name != L"usermacro2"))
        command = kCommandUserMacro2;
    else if (!(name != L"usermacro3"))
        command = kCommandUserMacro3;
    else if (!(name != L"usermacro4"))
        command = kCommandUserMacro4;
    else if (!(name != L"usermacro5"))
        command = kCommandUserMacro5;
    else if (!(name != L"usermacro6"))
        command = kCommandUserMacro6;
    else if (!(name != L"usermacro7"))
        command = kCommandUserMacro7;
    else if (!(name != L"usermacro8"))
        command = kCommandUserMacro8;
    else if (!(name != L"usermacro9"))
        command = kCommandUserMacro9;
    else if (!(name != L"vtvforwardthrottle"))
        command = kCommandVTVForward;
    else if (!(name != L"vtvreversethrottle"))
        command = kCommandVTVReverse;
    else if (!(name != L"vtvrudderleft"))
        command = kCommandVTVRudderLeft;
    else if (!(name != L"vtvrudderright"))
        command = kCommandVTVRudderRight;
    else if (!(name != L"vtvstrafeleft"))
        command = kCommandVTVStrafeLeft;
    else if (!(name != L"vtvstraferight"))
        command = kCommandVTVStrafeRight;
    else if (!(name != L"vtvjump"))
        command = kCommandVTVJump;
    else if (!(name != L"vtvdive"))
        command = kCommandVTVDive;
    else if (!(name != L"vtvboost1"))
        command = kCommandVTVBoost1;
    else if (!(name != L"vtvboost2"))
        command = kCommandVTVBoost2;
    else if (!(name != L"vtvboost3"))
        command = kCommandVTVBoost3;
    else if (!(name != L"vtvlookleft"))
        command = kCommandVTVLookLeft;
    else if (!(name != L"vtvlookright"))
        command = kCommandVTVLookRight;
    else if (!(name != L"vtvlookup"))
        command = kCommandVTVLookUp;
    else if (!(name != L"vtvlookdown"))
        command = kCommandVTVLookDown;
    else if (!(name != L"vtvlookbehind"))
        command = kCommandVTVLookBehind;
    else if (!(name != L"vtvchute"))
        command = kCommandVTVChute;
    else if (!(name != L"vtvhorn"))
        command = kCommandVTVHorn;
    else if (!(name != L"cancelCinema"))
        command = kCommandCancelCinema;
    else if (!(name != L"spawnActiveObject"))
        command = kCommandSpawnActiveObject;
    else if (!(name != L"toggle binding"))
        command = kCommandToggleBinding;
    else if (!(name != L"activate binding slot1") || !(name != L"activate left trigger"))
        command = kCommandActivateBindingSlot1;
    else if (!(name != L"activate binding slot2") || !(name != L"activate left button"))
        command = kCommandActivateBindingSlot2;
    else if (!(name != L"activate binding slot3") || !(name != L"activate right button"))
        command = kCommandActivateBindingSlot3;
    else if (!(name != L"pushToTalk"))
        command = kCommandPushToTalk;
    else if (!(name != L"hotSlotCycleUp"))
        command = kCommandHotSlotCycleUp;
    else if (!(name != L"hotSlotCycleDown"))
        command = kCommandHotSlotCycleDown;
    else if (!(name != L"hotSlotCast"))
        command = kCommandHotSlotCast;
    else if (!(name != L"mouseMoveX"))
        command = kCommandMouseMoveX;
    else if (!(name != L"mouseMoveY"))
        command = kCommandMouseMoveY;
    else if (!(name != L"forceCrouch"))
        command = kCommandForceCrouch;
    else if (!(name != L"walkModifier"))
        command = kCommandWalkModifier;
    else if (!(name != L"keyboardPickup"))
        command = kCommandKeyboardPickup;
    else if (!(name != L"keyboardDropWeapon"))
        command = kCommandKeyboardDropWeapon;
    else if (!(name != L"keyboard toggle binding"))
        command = kCommandKeyboardToggleBinding;
    else if (!(name != L"dismiss menus"))
        command = kCommandDismissMenus;
    else if (!(name != L"select menu"))
        command = kCommandSelectMenu;
    else if (!(name != L"cancel menu"))
        command = kCommandCancelMenu;
    else if (!(name != L"gift menu"))
        command = kCommandGiftMenu;
    else if (!(name != L"menu up"))
        command = kCommandMenuUp;
    else if (!(name != L"menu down"))
        command = kCommandMenuDown;
    else if (!(name != L"pause"))
        command = kCommandPause;
    else if (!(name != L"Sit Aware Update"))
        command = kCommandSitAwareUpdate;
    else if (!(name != L"Sit Aware Come Here"))
        command = kCommandSitAwareComeHere;
    else if (!(name != L"Sit Aware Go There"))
        command = kCommandSitAwareGoThere;
    else if (!(name != L"show scoreboard"))
        command = kCommandShowScoreboard;
    else if (!(name != L"hide scoreboard"))
        command = kCommandHideScoreboard;
    else if (!(name != L"purchase ammo"))
        command = kCommandPurchaseAmmo;
    else
        isKnown = false;
    return isKnown;
}

// Copies the text into the buffer; leaves the buffer alone when there is no text.
// INLINE: 0076ab60 ?CopyText@sr@@YAXPA_WIPB_W@Z
inline void CopyText(wchar_t* target, unsigned size, const wchar_t* text)
{
    if (text)
        wcscpy_s(target, size, text);
}
}

// The sign of the button or the name of the key that is set for a command. A magic, tech or grenade stands for the quick slot that it is
// in. The text ends with ]; returns the end of the name.
// FUNCTION: 0076c420 ?GetActionSigns@@YAPB_WHPB_WPA_WH@Z
const wchar_t* GetActionSigns(int, const wchar_t* name, wchar_t* signs, int size)
{
    using namespace sr;
    static const wchar_t* s_unmapped;                                  // 0x0195419c
    if (!s_unmapped)
    {
        const wchar_t* texts[] = {
            L"[UNMAPPED]", L"[SIN ASIGNAR]", L"[NON MAPP\x00c9]", L"[NICHT ZUGEWIESEN]", L"[NON ASSOCIATO] ", L"[UNMAPPED]",
            L"[\x672a\x8a2d\x5b9a]", L"[\xb9e4\xd551 \xc548 \xb428]", L"[\x672a\x5c0d\x61c9]", L"[\x672a\x6620\x5c04]", L"[SIN ASIGNAR]"
        };
        int language = g_language;
        s_unmapped = texts[language];
    }
    signs[0] = 0;
    signs[1] = 0;
    SharedWString word;
    wchar_t* end = (wchar_t*)name;
    int number = Netlib::UserManager::s_instance->GetSelectedUser().GetValue();
    Netlib::LocalUser* user = Netlib::LocalUser::s_users[number];
    if (!user)
        return end;
    humanPlayer* player = (humanPlayer*)g_entityManager->FindPlayer(&user->GetUser());
    if (!player)
        return end;
    if (!player->IsHuman())
        return end;
    ControlsManager* controls = player->GetControls().Get();
    HUDWindow* window = player->GetWindow().Get();
    if (!controls || !window)
        return end;
    ControllerProfile* profile = controls->m_profile.Get();
    if (!profile)
        return end;
    while (*end && *end != L']')
        ++end;
    *end = 0;
    word = name;
    *end = L']';
    int magicOrTech = -1;
    int grenade = -1;
    FindMagicOrTech(word, &magicOrTech);
    FindGrenadeKind(word, &grenade);
    int command;
    if (magicOrTech == -1 && grenade == -1)
    {
        int found;
        FindCommand(word, found);
        command = found;
    }
    else
    {
        int slot;
        if (magicOrTech >= 0 && magicOrTech <= 8)
            slot = player->FindQuickSlotOfMagic(magicOrTech);
        else if ((unsigned)(magicOrTech - 10) <= 9)
            slot = player->FindQuickSlotOfTech(magicOrTech);
        else
            slot = player->FindQuickSlotOfKind(grenade);
        switch (slot)
        {
        case -1:
            CopyText(signs, size, s_unmapped);
            return end;
        case 0:
            command = kCommandActivateBindingSlot1;
            break;
        case 1:
            command = kCommandActivateBindingSlot2;
            break;
        case 2:
            command = kCommandActivateBindingSlot3;
            break;
        default:
            CopyText(signs, size, s_unmapped);
            return end;
        }
    }
    SharedWString numberText;
    int button = profile->FindButton(command);
    if (button == ControllerProfile::kNoButton)
    {
        // The keyboard has commands of its own for these.
        switch (command)
        {
        case kCommandToggleBinding:
            button = profile->FindButton(kCommandKeyboardToggleBinding);
            break;
        case kCommandPickUp:
            button = profile->FindButton(kCommandKeyboardPickup);
            break;
        case kCommandDropWeapon:
            button = profile->FindButton(kCommandKeyboardDropWeapon);
            break;
        case kCommandCrouch:
            button = profile->FindButton(kCommandForceCrouch);
            break;
        }
        if (button == ControllerProfile::kNoButton)
        {
            CopyText(signs, size, s_unmapped);
            return end;
        }
    }
    SharedWString keyName;
    if (g_input->GetKeyName(button, &keyName))
    {
        CopyText(signs, size, keyName.GetText());
        return end;
    }
    switch (button)
    {
    case 0:
    case 1:
    case 2:
    case 3:
        signs[0] = 7;
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        signs[0] = 12;
        break;
    case 8:
    case 9:
        signs[0] = 5;
        break;
    case 10:
    case 11:
        signs[0] = 9;
        break;
    case 12:
        signs[0] = 1;
        break;
    case 13:
        signs[0] = 2;
        break;
    case 14:
        signs[0] = 3;
        break;
    case 15:
        signs[0] = 4;
        break;
    case 16:
        signs[0] = 11;
        break;
    case 17:
        signs[0] = 6;
        break;
    case 18:
        signs[0] = 18;
        break;
    case 19:
        signs[0] = 19;
        break;
    case 20:
        signs[0] = 8;
        break;
    case 21:
        signs[0] = 13;
        break;
    case 22:
        signs[0] = 15;
        break;
    case 23:
        signs[0] = 14;
        break;
    case 24:
        signs[0] = 16;
        break;
    case 25:
        signs[0] = 17;
        break;
    case 176:
        CopyText(signs, size, window->GetKeyName(0).GetText());
        break;
    case 177:
        CopyText(signs, size, window->GetKeyName(1).GetText());
        break;
    case 178:
        CopyText(signs, size, window->GetKeyName(2).GetText());
        break;
    case 179:
        CopyText(signs, size, window->GetKeyName(3).GetText());
        break;
    case 180:
        CopyText(signs, size, window->GetKeyName(4).GetText());
        break;
    case 181:
        CopyText(signs, size, window->GetKeyName(5).GetText());
        break;
    case 182:
        CopyText(signs, size, window->GetKeyName(6).GetText());
        break;
    case 183:
        CopyText(signs, size, window->GetKeyName(7).GetText());
        break;
    case 174:
        CopyText(signs, size, window->GetKeyName(9).GetText());
        break;
    case 175:
        CopyText(signs, size, window->GetKeyName(10).GetText());
        break;
    case 26:
        CopyText(signs, size, window->GetKeyName(11).GetText());
        break;
    case 27:
        CopyText(signs, size, window->GetKeyName(12).GetText());
        break;
    case 28:
        CopyText(signs, size, window->GetKeyName(13).GetText());
        break;
    case 29:
        CopyText(signs, size, window->GetKeyName(14).GetText());
        break;
    case 30:
        CopyText(signs, size, window->GetKeyName(15).GetText());
        break;
    case 31:
        CopyText(signs, size, window->GetKeyName(16).GetText());
        break;
    case 32:
        CopyText(signs, size, window->GetKeyName(17).GetText());
        break;
    case 33:
        CopyText(signs, size, window->GetKeyName(18).GetText());
        break;
    case 34:
        CopyText(signs, size, window->GetKeyName(19).GetText());
        break;
    case 35:
        CopyText(signs, size, window->GetKeyName(20).GetText());
        break;
    case 36:
        CopyText(signs, size, window->GetKeyName(21).GetText());
        break;
    case 37:
        CopyText(signs, size, window->GetKeyName(22).GetText());
        break;
    case 38:
        CopyText(signs, size, window->GetKeyName(23).GetText());
        break;
    case 39:
        CopyText(signs, size, window->GetKeyName(24).GetText());
        break;
    case 40:
        CopyText(signs, size, window->GetKeyName(25).GetText());
        break;
    case 41:
        CopyText(signs, size, window->GetKeyName(26).GetText());
        break;
    case 42:
        CopyText(signs, size, window->GetKeyName(27).GetText());
        break;
    case 43:
        CopyText(signs, size, window->GetKeyName(28).GetText());
        break;
    case 44:
        CopyText(signs, size, window->GetKeyName(29).GetText());
        break;
    case 45:
        CopyText(signs, size, window->GetKeyName(30).GetText());
        break;
    case 46:
        CopyText(signs, size, window->GetKeyName(31).GetText());
        break;
    case 47:
        CopyText(signs, size, window->GetKeyName(32).GetText());
        break;
    case 48:
        CopyText(signs, size, window->GetKeyName(33).GetText());
        break;
    case 49:
        CopyText(signs, size, window->GetKeyName(34).GetText());
        break;
    case 50:
        CopyText(signs, size, window->GetKeyName(35).GetText());
        break;
    case 51:
        CopyText(signs, size, window->GetKeyName(36).GetText());
        break;
    case 52:
        CopyText(signs, size, window->GetKeyName(37).GetText());
        break;
    case 53:
        CopyText(signs, size, window->GetKeyName(38).GetText());
        break;
    case 54:
        CopyText(signs, size, window->GetKeyName(39).GetText());
        break;
    case 55:
        CopyText(signs, size, window->GetKeyName(40).GetText());
        break;
    case 56:
        CopyText(signs, size, window->GetKeyName(41).GetText());
        break;
    case 57:
        CopyText(signs, size, window->GetKeyName(42).GetText());
        break;
    case 58:
        CopyText(signs, size, window->GetKeyName(43).GetText());
        break;
    case 59:
        CopyText(signs, size, window->GetKeyName(44).GetText());
        break;
    case 60:
        CopyText(signs, size, window->GetKeyName(45).GetText());
        break;
    case 61:
        CopyText(signs, size, window->GetKeyName(46).GetText());
        break;
    case 62:
        CopyText(signs, size, window->GetKeyName(47).GetText());
        break;
    case 63:
        CopyText(signs, size, window->GetKeyName(48).GetText());
        break;
    case 64:
        CopyText(signs, size, window->GetKeyName(49).GetText());
        break;
    case 65:
        CopyText(signs, size, window->GetKeyName(50).GetText());
        break;
    case 66:
        CopyText(signs, size, window->GetKeyName(51).GetText());
        break;
    case 67:
        CopyText(signs, size, window->GetKeyName(52).GetText());
        break;
    case 68:
        CopyText(signs, size, window->GetKeyName(53).GetText());
        break;
    case 69:
        CopyText(signs, size, window->GetKeyName(54).GetText());
        break;
    case 70:
        CopyText(signs, size, window->GetKeyName(55).GetText());
        break;
    case 71:
        CopyText(signs, size, window->GetKeyName(56).GetText());
        break;
    case 72:
        CopyText(signs, size, window->GetKeyName(57).GetText());
        break;
    case 73:
        CopyText(signs, size, window->GetKeyName(58).GetText());
        break;
    case 74:
        CopyText(signs, size, window->GetKeyName(59).GetText());
        break;
    case 75:
        CopyText(signs, size, window->GetKeyName(60).GetText());
        break;
    case 76:
        CopyText(signs, size, window->GetKeyName(61).GetText());
        break;
    case 77:
        CopyText(signs, size, window->GetKeyName(62).GetText());
        break;
    case 78:
        CopyText(signs, size, window->GetKeyName(63).GetText());
        break;
    case 79:
        CopyText(signs, size, window->GetKeyName(64).GetText());
        break;
    case 80:
        CopyText(signs, size, window->GetKeyName(65).GetText());
        break;
    case 81:
        CopyText(signs, size, window->GetKeyName(66).GetText());
        break;
    case 82:
        CopyText(signs, size, window->GetKeyName(67).GetText());
        break;
    case 84:
        CopyText(signs, size, window->GetKeyName(68).GetText());
        break;
    case 85:
        CopyText(signs, size, window->GetKeyName(69).GetText());
        break;
    case 86:
        CopyText(signs, size, window->GetKeyName(70).GetText());
        break;
    case 87:
        CopyText(signs, size, window->GetKeyName(71).GetText());
        break;
    case 88:
        CopyText(signs, size, window->GetKeyName(72).GetText());
        break;
    case 89:
        CopyText(signs, size, window->GetKeyName(73).GetText());
        break;
    case 90:
        CopyText(signs, size, window->GetKeyName(74).GetText());
        break;
    case 91:
        CopyText(signs, size, window->GetKeyName(75).GetText());
        break;
    case 92:
        CopyText(signs, size, window->GetKeyName(76).GetText());
        break;
    case 93:
        CopyText(signs, size, window->GetKeyName(77).GetText());
        break;
    case 94:
        CopyText(signs, size, window->GetKeyName(78).GetText());
        break;
    case 95:
        CopyText(signs, size, window->GetKeyName(79).GetText());
        break;
    case 96:
        CopyText(signs, size, window->GetKeyName(80).GetText());
        break;
    case 97:
        CopyText(signs, size, window->GetKeyName(81).GetText());
        break;
    case 98:
        CopyText(signs, size, window->GetKeyName(82).GetText());
        break;
    case 99:
        CopyText(signs, size, window->GetKeyName(83).GetText());
        break;
    case 100:
        CopyText(signs, size, window->GetKeyName(84).GetText());
        break;
    case 101:
        CopyText(signs, size, window->GetKeyName(85).GetText());
        break;
    case 102:
        CopyText(signs, size, window->GetKeyName(86).GetText());
        break;
    case 103:
        CopyText(signs, size, window->GetKeyName(87).GetText());
        break;
    case 104:
        CopyText(signs, size, window->GetKeyName(88).GetText());
        break;
    case 105:
        CopyText(signs, size, window->GetKeyName(89).GetText());
        break;
    case 106:
        CopyText(signs, size, window->GetKeyName(90).GetText());
        break;
    case 107:
        CopyText(signs, size, window->GetKeyName(91).GetText());
        break;
    case 108:
        CopyText(signs, size, window->GetKeyName(92).GetText());
        break;
    case 110:
        CopyText(signs, size, window->GetKeyName(93).GetText());
        break;
    case 111:
        CopyText(signs, size, window->GetKeyName(94).GetText());
        break;
    case 112:
        CopyText(signs, size, window->GetKeyName(95).GetText());
        break;
    case 113:
        CopyText(signs, size, window->GetKeyName(96).GetText());
        break;
    case 114:
        CopyText(signs, size, window->GetKeyName(97).GetText());
        break;
    case 121:
        CopyText(signs, size, window->GetKeyName(98).GetText());
        break;
    case 131:
        CopyText(signs, size, window->GetKeyName(99).GetText());
        break;
    case 132:
        CopyText(signs, size, window->GetKeyName(100).GetText());
        break;
    case 141:
        CopyText(signs, size, window->GetKeyName(113).GetText());
        break;
    case 143:
        CopyText(signs, size, window->GetKeyName(101).GetText());
        break;
    case 144:
        CopyText(signs, size, window->GetKeyName(102).GetText());
        break;
    case 145:
        CopyText(signs, size, window->GetKeyName(103).GetText());
        break;
    case 146:
        CopyText(signs, size, window->GetKeyName(104).GetText());
        break;
    case 147:
        CopyText(signs, size, window->GetKeyName(111).GetText());
        break;
    case 148:
        CopyText(signs, size, window->GetKeyName(105).GetText());
        break;
    case 149:
        CopyText(signs, size, window->GetKeyName(106).GetText());
        break;
    case 150:
        CopyText(signs, size, window->GetKeyName(107).GetText());
        break;
    case 151:
        CopyText(signs, size, window->GetKeyName(108).GetText());
        break;
    case 152:
        CopyText(signs, size, window->GetKeyName(112).GetText());
        break;
    case 153:
        CopyText(signs, size, window->GetKeyName(109).GetText());
        break;
    case 154:
        CopyText(signs, size, window->GetKeyName(110).GetText());
        break;
    default:
        FormatNumber(numberText, button);
        CopyText(signs, size, numberText.GetText());
        break;
    }
    return end;
}

namespace IO
{
// Reads the number of the button and then the command.
// FUNCTION: 0076c3c0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUButtonCommand@sr@@@Z
Stream* ReadValue(Stream* stream, sr::ButtonCommand& value)
{
    return Read(Read(stream, value.m_button), value.m_command);
}

// Writes the number of the button and then the command.
// FUNCTION: 0076c3f0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUButtonCommand@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::ButtonCommand& value)
{
    return Write(Write(stream, value.m_button), value.m_command);
}
}

namespace sr
{
// Makes the links between the buttons of a controller and the commands of this profile, and takes the controller for this player.
// Two buttons in a row with the same stick command become one axis.
// FUNCTION: 0076d4d0 ?CreateBindings@ControllerProfile@sr@@UAEXPAVControlsManager@2@H@Z
void ControllerProfile::CreateBindings(ControlsManager* controls, int controller)
{
    if (g_input->IsConnected(m_controller))
        g_input->ReleaseExclusive(m_controller);
    if (g_input)
        g_input->m_unknown48 = false;
    if (m_usesMouse)
    {
        controller = 4;
        if (g_input)
            g_input->m_unknown48 = true;
    }
    RefreshCursor();
    if (m_usesMouse)
        g_input->Vf02(true);
    else
        g_input->Vf02(false);
    ReleaseBindings();
    m_controls = controls;
    m_controller = controller;
    int count = m_commands.GetSize();
    m_bindings.Resize(count);
    bool skip = false;
    g_input->SetExclusive(controller);
    for (int i = 0; i < count; ++i)
    {
        if (skip)
        {
            skip = false;
            m_bindings[i] = 0;
            continue;
        }
        int button = m_commands[i].m_button;
        int command = m_commands[i].m_command;
        float low, high;
        controls->GetStickLimits(button, &low, &high);
        if (IsMouseMove(command))
        {
            m_bindings[i] = new DirectX::MouseAxisBinding(L"", controller, button);
        }
        else if (IsStick(command))
        {
            DirectX::DeviceValueBinding* binding = 0;
            if (i + 1 < count)
            {
                const ButtonCommand* entry = &m_commands[i];
                int other = entry[1].m_command;
                int second = m_commands[i + 1].m_button;
                if (other == command)
                {
                    binding = new DirectX::JoystickAxisBinding(L"", controller, button, low, high, 1.0f, second);
                    skip = true;
                }
            }
            if (!binding)
                binding = new DirectX::JoystickAxisBinding(L"", controller, button, low, high, 1.0f, -1);
            m_bindings[i] = binding;
        }
        else
        {
            int trigger;
            float rise, fall, time;
            controls->GetCommandSettings(command, button, &trigger, &rise, &fall, &time);
            m_bindings[i] = new JoystickActionBinding(controller, button, trigger, time, command, low, high, 1.0f, rise, fall);
        }
    }
}

// Whether the button is ignored until it is let go.
// FUNCTION: 0076d8b0 ?IsBlocked@ControllerProfile@sr@@QBE_NH@Z
bool ControllerProfile::IsBlocked(int button) const
{
    ButtonNumbers::const_iterator end = m_blockedButtons.end();
    for (ButtonNumbers::const_iterator i = m_blockedButtons.begin(); i != end; ++i)
    {
        if (i->m_value == button)
            return true;
    }
    return false;
}

// For a mouse the selection wheel gets the direction from its middle to the cursor. For a stick the look can go to the wheel as well.
// FUNCTION: 0076d8e0 ?ApplyLook@ControllerProfile@sr@@UAEXPAVControlsManager@2@@Z
void ControllerProfile::ApplyLook(ControlsManager* controls)
{
    if (m_usesMouse)
    {
        humanPlayer* player = controls->GetPlayer().Get();
        if (player && player->GetBiped().Get())
        {
            float x = m_look.x;
            float y = m_look.y;
            bool isSame = false;
            if (m_cursor.x == m_lastCursor.x && m_cursor.y == m_lastCursor.y)
                isSame = true;
            m_lastCursor.x = m_cursor.x;
            m_lastCursor.y = m_cursor.y;
            const ArrayList<ObjectHandle<Node> >& cameras = player->GetCameras();
            if (cameras.GetCount() > 0 && cameras[0].Get())
            {
                HUDWindow* window = player->GetWindow().Get();
                if (window)
                {
                    HUDBinding* wheel = (HUDBinding*)window->GetBindingWheel();
                    float radius = wheel->GetRadius();
                    Vec2 middle = wheel->GetScreenPosition();
                    Vec3 offset = Vec3(m_cursor.x, m_cursor.y, 0.0f) - Vec3(middle.x, middle.y, 0.0f);
                    if (isSame)
                        wheel->SetUnknownC3(false);
                    else
                        wheel->SetUnknownC3(true);
                    if (offset.LengthSquared() > radius * radius)
                    {
                        offset.Normalize();
                        x = offset.x;
                        y = offset.y;
                    }
                    else
                    {
                        x = 0.0f;
                        y = 0.0f;
                    }
                }
            }
            if (m_timeSinceWheel < 0.15f)
            {
                x = 0.0f;
                y = 0.0f;
            }
            if (player->LookInHud(x, y, true))
            {
                m_look.x = 0.0f;
                m_look.y = 0.0f;
            }
        }
    }
    if (m_usesMouse)
    {
        controls->LookWithMouse(m_look.x, m_look.y);
    }
    else
    {
        humanPlayer* player = controls->GetPlayer().Get();
        if (player && player->HasSwappedSticks() && player->MoveInHud(m_look.x, m_look.y, false))
        {
            m_look.x = 0.0f;
            m_look.y = 0.0f;
        }
        controls->Look(m_look.x, m_look.y);
    }
}

// FUNCTION: 0076dbc0 ?Load@ControllerProfile@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ControllerProfile::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(2))
    {
        IO::ReadValue(stream, m_nameTable);
    }
    else
    {
        // ORIGINAL BUG: only the first entry is read here.
        m_nameTable.Resize(11);
        stream->ReadBytes(m_nameTable.GetData(), sizeof(ResourceId));
    }
    IO::ReadValue(stream, m_name);
    IO::ReadValue(stream, m_commands);
    if (key.IsFromVersion(1))
        stream->ReadBytes(&m_usesMouse, 1);
    m_name.Load(m_nameTable);
}

// FUNCTION: 0076dd00 ?Save@ControllerProfile@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ControllerProfile::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_nameTable);
    IO::WriteValue(stream, m_name);
    IO::WriteValue(stream, m_commands);
    stream->WriteBytes(&m_usesMouse, 1);
}

// Replaces the list of buttons and commands. The links are not made again here.
// FUNCTION: 0076dd50 ?SetCommands@ControllerProfile@sr@@QAEXABV?$Array@UButtonCommand@sr@@@@_N@Z
void ControllerProfile::SetCommands(const Array<ButtonCommand>& commands, bool usesMouse)
{
    m_commands = commands;
    m_usesMouse = usesMouse;
}

// FUNCTION: 0076de70 ??0ControllerProfile@sr@@QAE@PAVClassData@@@Z
ControllerProfile::ControllerProfile(ClassData* classData) : Node(classData)
{
    m_look.x = 0.0f;
    m_look.y = 0.0f;
    m_move.x = 0.0f;
    m_move.y = 0.0f;
    m_cursor.x = 0.0f;
    m_cursor.y = 0.0f;
    m_lastCursor.x = 0.0f;
    m_lastCursor.y = 0.0f;
    m_controller = 0;
    m_unknown3C = 0;
    m_timeSinceWheel = 1.15f;
    m_usesMouse = false;
}

// FUNCTION: 0076df50 ??1ControllerProfile@sr@@UAE@XZ
// FUNCTION: 0076e520 ??_GControllerProfile@sr@@UAEPAXI@Z
ControllerProfile::~ControllerProfile()
{
    ControllerProfile::ReleaseBindings();
}

// Lets a button work again; Update does it when the button was let go.
// FUNCTION: 0076e020 ?Unblock@ControllerProfile@sr@@QAEXH@Z
void ControllerProfile::Unblock(int button)
{
    ButtonNumbers::iterator end = m_blockedButtons.end();
    for (ButtonNumbers::iterator i = m_blockedButtons.begin(); i != end; ++i)
    {
        if (i->m_value == button)
        {
            m_blockedButtons.erase(i);
            return;
        }
    }
}

// Runs each frame: reads sticks, mouse and buttons, does the commands of the pressed ones and moves the look, the character and the
// cursor. isEnabled false: reads everything but does nothing with it.
// FUNCTION: 0076e070 ?Update@ControllerProfile@sr@@UAEXPAVControlsManager@2@_NPAVCurve@PixelStorm@@2M@Z
void ControllerProfile::Update(ControlsManager* controls, bool isEnabled, PixelStorm::Curve* lookCurve, PixelStorm::Curve* moveCurve, float duration)
{
    Adept::ReceiverDataMessageOf<int> message(18, 0, 0, 0);
    m_look.x = 0.0f;
    m_look.y = 0.0f;
    m_move.x = 0.0f;
    m_move.y = 0.0f;
    m_cursor.x = 0.0f;
    m_cursor.y = 0.0f;
    bool skip = false;
    int count = m_commands.GetSize();
    for (int i = 0; i < count; i++)
    {
        if (skip)
        {
            skip = false;
            continue;
        }
        int command = m_commands[i].m_command;
        if (IsMouseMove(command))
        {
            DirectX::DeviceValueBinding* binding = m_bindings[i];
            switch (command)
            {
            case kCommandMouseMoveX:
            {
                float value = binding->GetValue();
                m_cursor.x += value;
                break;
            }
            case kCommandMouseMoveY:
            {
                float value = binding->GetValue();
                m_cursor.y += value;
                break;
            }
            }
        }
        else if (IsStick(command))
        {
            DirectX::DeviceAxisBinding* binding = (DirectX::DeviceAxisBinding*)m_bindings[i];
            switch (command)
            {
            case kCommandMoveX:
            {
                float value = binding->GetValueBetween(0.0f, 1.0f);
                m_move.x += value;
                break;
            }
            case kCommandMoveY:
            {
                float value = binding->GetValueBetween(0.0f, 1.0f);
                m_move.y += value;
                break;
            }
            case kCommandLookX:
            {
                float value = binding->GetValueBetween(0.0f, 1.0f);
                m_look.x += value;
                break;
            }
            case kCommandLookY:
            {
                float value = binding->GetValueBetween(0.0f, 1.0f);
                m_look.y += value;
                break;
            }
            }
            if (binding->HasSecondInput())
                skip = true;
        }
        else
        {
            JoystickActionBinding* binding = (JoystickActionBinding*)m_bindings[i];
            bool isAllowed = true;
            int button = binding->m_input;
            ButtonNumbers::iterator end = m_blockedButtons.end();
            for (ButtonNumbers::iterator k = m_blockedButtons.begin(); k != end; ++k)
            {
                if (k->m_value == button)
                {
                    isAllowed = false;
                    if (!binding->GetState())
                        Unblock(binding->m_input);
                    break;
                }
            }
            if (binding->IsTriggered() && isAllowed && isEnabled)
            {
                int state = binding->GetState();
                bool isMouseButton = false;
                if (binding->m_input >= kFirstMouseButton && binding->m_input <= kLastMouseButton)
                    isMouseButton = true;
                if (controls->DoCommand(command, 0.0f, 0.0f, state, 0, isMouseButton))
                    binding->SetUsedUp();
                if (state == DirectX::kSwitchPressed)
                {
                    message.SetData(binding->m_input);
                    Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
                }
            }
        }
    }
    float lookDistance = 0.0f, lookResult = 0.0f, moveDistance, moveResult;
    if (!m_usesMouse)
        FilterStick(m_look.x, m_look.y, true, lookCurve, lookDistance, lookResult);
    FilterStick(m_move.x, m_move.y, false, moveCurve, moveDistance, moveResult);
    if (isEnabled)
    {
        ApplyLook(controls);
        ApplyMove(controls);
    }
    // The cursor starts in the middle of the selection wheel, a moment after the wheel was opened.
    if (m_timeSinceWheel < 0.15f)
    {
        m_cursor.x = 0.0f;
        m_cursor.y = 0.0f;
        m_timeSinceWheel += duration;
        if (m_timeSinceWheel >= 0.15f)
            g_input->Vf03(true);
        humanPlayer* player = controls->GetPlayer().LookUp();
        if (player)
        {
            HUDWindow* window = player->GetWindow().LookUp();
            if (window)
            {
                HUDBinding* wheel = (HUDBinding*)window->GetBindingWheel();
                Vec2 place = wheel->GetScreenPosition();
                Vec3 position;
                position.x = place.x;
                position.y = place.y;
                position.z = 0.0f;
                g_input->SetCursorPosition(&position.x);
            }
        }
    }
}

// FUNCTION: 0076e4f0 ?Create@ControllerProfile@sr@@SAPAXW4HandlePool@@@Z
void* ControllerProfile::Create(HandlePool pool) { return new (pool) ControllerProfile(s_class); }

// Lets all buttons work again.
// FUNCTION: 0076e550 ?UnblockAll@ControllerProfile@sr@@QAEXXZ
void ControllerProfile::UnblockAll()
{
    m_blockedButtons.clear();
}

// FUNCTION: 0076e580 ?RegisterClass@ControllerProfile@sr@@SAXXZ
void ControllerProfile::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ControllerProfile", Node::s_class, kClassGroupShadowrun, 137, 2, s_versions, Create);
}

// Ignores a button until it is let go. A button that is ignored already is not added again.
// FUNCTION: 0076e680 ?Block@ControllerProfile@sr@@QAEXH@Z
void ControllerProfile::Block(int number)
{
    const ButtonNumber& button = *(const ButtonNumber*)&number;       // the callers pass a plain number

    ButtonNumbers::iterator end = m_blockedButtons.end();
    ButtonNumbers::iterator i = m_blockedButtons.begin();
    while (i != end)
    {
        if (*i == button)
            return;
        ++i;
    }
    m_blockedButtons.push_back(button);
}
}

// INLINE: 0076af60 ??4?$ObjectHandle@VControlsManager@sr@@@@QAEAAV0@PBVControlsManager@sr@@@Z
// INLINE: 0076af80 ??0?$Array@PAVDeviceValueBinding@DirectX@@@@QAE@XZ
// INLINE: 0076af90 ??1?$Array@PAVDeviceValueBinding@DirectX@@@@QAE@XZ
// INLINE: 0076afc0 ?Resize@?$Array@PAVDeviceValueBinding@DirectX@@@@QAEXH@Z
// INLINE: 0076de30 ?erase@?$vector@UButtonNumber@sr@@V?$HeapAllocator@UButtonNumber@sr@@@@@std@@QAE?AV?$_Vector_iterator@UButtonNumber@sr@@V?$HeapAllocator@UButtonNumber@sr@@@@@2@V32@@Z
// INLINE: 0076e4c0 ?clear@?$vector@UButtonNumber@sr@@V?$HeapAllocator@UButtonNumber@sr@@@@@std@@QAEXXZ
// INLINE: 0076d3f0 ??0JoystickAxisBinding@DirectX@@QAE@PB_WHHMMMH@Z

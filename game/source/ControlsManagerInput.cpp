// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ControlsManagerInput.cpp - the name is ours, the exe does not give the original one away.
// The controls of a player: what looking, moving and each command do, zoom, selection wheel and the free camera. The functions are at
// 0x007978a0-0x0079c2b0 in the exe, between those of ControlsManager.cpp.
// CHECKED ELSEWHERE: 00636150 (cl only writes it where players are asked for, in NetClient)
#include "ControlsManager.h"
#include <math.h>
#include "AdeptMission.h"
#include "AICoreObject.h"
#include "BipedModel.h"
#include "CameraManager.h"
#include "ControllerProfile.h"
#include "Curve.h"
#include "FlyGhost.h"
#include "LocalUser.h"
#include "PCInput.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "ReceiverMessage.h"
#include "SrApplication.h"
#include "SrApplicationMenus.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Tech.h"
#include "UserManager.h"

extern bool g_isPlayerHeld;                                            // 0x01942c78

// For a player who pressed the button: opens or closes the pause menu, or gives the press to his character.
void TogglePauseMenuForPlayer(int player);                             // 0x00713d10

namespace sr
{
// For trials: puts the same choice for the smoothing of the mouse on all players. Nobody sets them in the code that is known.
bool g_isSmoothingFixed;                                               // 0x0195792c
bool g_smoothsMouse;                                                   // 0x0195792d

// The same as LookUp, for functions that are so big that cl would call it.
template <class T>
__forceinline T* FindInPlace(const ObjectHandle<T>& handle)
{
    return (T*)FindObject((const unsigned&)handle);
}

// The message about a command, for the listeners.
enum { kMessageCommand = 19 };

static const float kHalfTurn = 3.1415927f;
static const float kFullTurn = 6.2831855f;

// What SetAngles does, for ControlsManager::Look, where cl would call it.
__forceinline void SnapInPlace(CameraManager* camera, const Angles& angles)
{
    camera->m_angles = angles;
    camera->m_targetAngles = angles;
    camera->m_unknown9C = 0.0f;
    camera->m_unknownA0 = 0.0f;
}

// Turns the view at once, without a smooth way there.
// FUNCTION: 007978a0 ?SetAngles@CameraManager@sr@@QAEXABUAngles@@@Z
void CameraManager::SetAngles(const Angles& angles) { SnapInPlace(this, angles); }

// It starts again from the beginning when the stick is let go or goes to the other side.
// FUNCTION: 00797a70 ?GetAcceleration@ControlsManager@sr@@QAEMMPAM0MMM@Z
float ControlsManager::GetAcceleration(float stick, float* heldTime, float* direction, float fullTime, float fullFactor, float neededStick)
{
    float distance = fabsf(stick);
    float side;
    if (stick < -g_epsilon)
        side = -1.0f;
    else if (stick > g_epsilon)
        side = 1.0f;
    else
        side = 0.0f;
    if (distance >= neededStick)
    {
        if (side != *direction)
        {
            *heldTime = 0.0f;
            *direction = 0.0f;
        }
        if (*direction == 0.0f)
        {
            *direction = side;
        }
        else
        {
            *heldTime = m_realDuration + *heldTime;
            if (*heldTime > fullTime)
                *heldTime = fullTime;
        }
    }
    else
    {
        *heldTime = 0.0f;
        *direction = 0.0f;
    }
    float part = *heldTime / fullTime;
    if (part < 0.0f)
        part = 0.0f;
    else if (part > 1.0f)
        part = 1.0f;
    return m_accelerationCurve->Evaluate(part) * (fullFactor - 1.0f) + 1.0f;
}

// Closes the selection wheel. The character may be missing.
// FUNCTION: 00798bb0 ?CloseWheel@ControlsManager@sr@@QAEXPAVBiped@2@PAVhumanPlayer@2@@Z
void ControlsManager::CloseWheel(Biped* character, humanPlayer* player)
{
    if (character)
        character->MarkControl(6, false);
    player->SetWheelOpen(false);
    m_profile.LookUp()->OnWheelChanged(false);
}

// Opens the selection wheel. The character may be missing.
// FUNCTION: 00798c30 ?OpenWheel@ControlsManager@sr@@QAEXPAVBiped@2@PAVhumanPlayer@2@@Z
void ControlsManager::OpenWheel(Biped* character, humanPlayer* player)
{
    if (character)
        character->MarkControl(6, true);
    player->SetWheelOpen(true);
    m_profile.LookUp()->OnWheelChanged(true);
}

// The camera takes the direction of the character in place of the input while nobody may act, or while he may not turn.
// FUNCTION: 00798cb0 ?Look@ControlsManager@sr@@UAEXMM@Z
void ControlsManager::Look(float x, float y)
{
    if (g_gameType && !((srGameType*)g_gameType)->Vf6D())
        return;
    if (Netlib::UserManager::s_instance->m_isGuideOpen)
        return;
    if (m_isMenuOpen)
    {
        y = 0.0f;
        x = 0.0f;
    }
    float factor = m_lookFactors[1] * m_lookFactors[0];
    Angles change;
    change = Angles::Zero();
    humanPlayer* player = FindInPlace(m_player);
    CameraManager* camera = FindInPlace(player->GetCamera());
    Biped* character = (Biped*)FindInPlace(player->GetCharacter());
    if (!character || character->IsDead((BipedModel*)FindInPlace((const ObjectHandle<ObjectModel>&)character->GetBipedModelReference())))
        factor = 1.0f;
    if (GetApplication()->m_unknown11C)
    {
        if (character)
        {
            character->TurnLookTowardGoal(character->GetBipedModel(), m_realDuration);
            SnapInPlace(camera, character->GetLookAngles());
            return;
        }
    }
    else if (character && !character->IsActionAllowed(10))
    {
        SnapInPlace(camera, character->GetLookAngles());
        return;
    }
    if (fabsf(x - 0.0f) <= g_epsilon && fabsf(y - 0.0f) <= g_epsilon)
        m_lookIdleTime = m_duration + m_lookIdleTime;
    else
        m_lookIdleTime = 0.0f;
    if (x < -1.0f)
        x = -1.0f;
    else if (x > 1.0f)
        x = 1.0f;
    if (y < -1.0f)
        y = -1.0f;
    else if (y > 1.0f)
        y = 1.0f;
    float pitchLimit, yawLimit;
    if (character)
    {
        character->GetTurnLimits(&pitchLimit, &yawLimit);
    }
    else
    {
        yawLimit = kFullTurn;
        pitchLimit = kHalfTurn;
    }
    float full = m_stickRanges[0].m_full;
    Vec3 signs;
    if (camera->IsFirstPerson())
        signs = m_stickSignsInOtherView;
    else
        signs = m_stickSigns;
    float speedX = m_stickSpeeds.m_x[m_stickSensitivityX];
    float speedY = m_stickSpeeds.m_y[m_stickSensitivityY];
    change.pitch = signs.y * speedY * y * GetAcceleration(y, &m_heldTimeY, &m_directionY, m_fullTimeY, m_fullFactorY, full) * factor;
    if (player->m_hasAddedInput)
    {
        change.pitch = m_stickSpeeds.m_y[2] * player->m_addedLookY * factor * 30.0 * m_realDuration + change.pitch;
        player->m_addedLookY = 0.0f;
    }
    if (change.pitch < -pitchLimit)
        change.pitch = -pitchLimit;
    else if (change.pitch > pitchLimit)
        change.pitch = pitchLimit;
    change.yaw = signs.x * speedX * x * GetAcceleration(x, &m_heldTimeX, &m_directionX, m_fullTimeX, m_fullFactorX, full) * factor;
    if (player->m_hasAddedInput)
    {
        change.yaw = m_stickSpeeds.m_x[2] * player->m_addedLookX * factor * 30.0 * m_realDuration + change.yaw;
        player->m_addedLookX = 0.0f;
    }
    if (change.yaw < -yawLimit)
        change.yaw = -yawLimit;
    else if (change.yaw > yawLimit)
        change.yaw = yawLimit;
    camera->TurnView(change, m_duration, m_realDuration, m_lookIdleTime);
}

// The new value counts four parts, the last one a fifth; only with the smoothing.
static inline float GetSmoothed(const SampleHistory& history)
{
    return history.GetValues()[1] * 0.8f + history.GetValues()[0] * (1.0f - 0.8f);
}

static inline float Mix(float a, float b, float part) { return (1.0 - part) * a + b * part; }

static inline void Limit(float& value, const float& low, const float& high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
}

// Turns the view with the mouse. Smoothing, the sensitivity of the player, the zoom and the inverted axes go in; the added input of the
// player comes on top.
// FUNCTION: 007992e0 ?LookWithMouse@ControlsManager@sr@@UAEXMM@Z
void ControlsManager::LookWithMouse(float x, float y)
{
    if (Netlib::UserManager::s_instance->m_isGuideOpen)
        return;
    m_mouseX.Add(x);
    m_mouseY.Add(y);
    if (g_isSmoothingFixed)
        m_smoothsMouse = g_smoothsMouse;
    if (m_smoothsMouse)
    {
        x = GetSmoothed(m_mouseX);
        y = GetSmoothed(m_mouseY);
    }
    struct
    {
        Angles m_change;
        Vec3   m_signs;
    } input;
    Angles& change = input.m_change;
    Vec3& signs = input.m_signs;
    change = Angles::Zero();
    humanPlayer* player = m_player.Get();
    CameraManager* camera = player->GetCamera().Get();
    if (fabsf((float)(x - 0.0)) <= g_epsilon && fabsf((float)(y - 0.0)) <= g_epsilon)
        m_lookIdleTime = m_duration + m_lookIdleTime;
    else
        m_lookIdleTime = 0.0f;
    Biped* character = (Biped*)player->GetCharacter().Get();
    float factor = m_lookFactors[1] * m_lookFactors[0];
    if (!character || character->IsDead((BipedModel*)FindInPlace((const ObjectHandle<ObjectModel>&)character->GetBipedModelReference())))
        factor = 1.0f;
    if (camera->IsFirstPerson())
    {
        signs.x = m_mouseSignsInOtherView.x;
        signs.y = m_mouseSignsInOtherView.y;
    }
    else
    {
        signs.x = m_mouseSigns.x;
        signs.y = m_mouseSigns.y;
    }
    float pitchLimit, yawLimit;
    if (character)
    {
        character->GetTurnLimits(&pitchLimit, &yawLimit);
    }
    else
    {
        yawLimit = kFullTurn;
        pitchLimit = kHalfTurn;
    }
    float partX = (float)m_mouseSensitivityX / 100.0f;
    float partY = (float)m_mouseSensitivityY / 100.0f;
    change.pitch = Mix(m_smallestMouseSpeed, m_fullMouseSpeed, partY) * (signs.y * y) * factor;
    change.yaw = Mix(m_smallestMouseSpeed, m_fullMouseSpeed, partX) * (signs.x * x) * factor;
    if (player->m_hasAddedInput)
    {
        camera->m_unknown68 = true;
        change.pitch += m_stickSpeeds.m_y[2] * player->m_addedLookY * factor * 30.0 * m_realDuration;
        player->m_addedLookY = 0.0f;
        Limit(change.pitch, -pitchLimit, pitchLimit);
    }
    if (player->m_hasAddedInput)
    {
        camera->m_unknown68 = true;
        change.yaw += m_stickSpeeds.m_x[2] * player->m_addedLookX * factor * 30.0 * m_realDuration;
        player->m_addedLookX = 0.0f;
        Limit(change.yaw, -yawLimit, yawLimit);
    }
    camera->TurnView(change, m_duration, m_realDuration, m_lookIdleTime);
}

// The stick or the keys for walking. A crouching player at mouse and keyboard and a walking one are slower.
// FUNCTION: 00799850 ?Move@ControlsManager@sr@@UAEXMM@Z
void ControlsManager::Move(float x, float y)
{
    if (g_gameType && !g_gameType->Vf2B())
    {
        y = 0.0f;
        x = 0.0f;
    }
    if (Netlib::UserManager::s_instance->m_isGuideOpen)
    {
        y = 0.0f;
        x = 0.0f;
    }
    if (m_isMenuOpen)
    {
        y = 0.0f;
        x = 0.0f;
    }
    humanPlayer* player = m_player.LookUp();
    Biped* character = (Biped*)player->GetCharacter().LookUp();
    if (!character)
        return;
    if (IsMouseAndKeyboard() && character->IsCrouching())
    {
        x = m_crouchFactor * x;
        y = m_crouchFactor * y;
    }
    if (m_isWalking)
    {
        x = m_walkFactor * x;
        y = m_walkFactor * y;
    }
    if (player->m_hasAddedInput)
    {
        x = player->m_addedMoveX + x;
        y = player->m_addedMoveY + y;
        player->m_addedMoveX = 0.0f;
        player->m_addedMoveY = 0.0f;
    }
    if (x < -1.0f)
        x = -1.0f;
    else if (x > 1.0f)
        x = 1.0f;
    if (y < -1.0f)
        y = -1.0f;
    else if (y > 1.0f)
        y = 1.0f;
    Vec3 input;
    input.x = x;
    input.y = 0.0f;
    input.z = -y;
    character->SetMoveInput(character->GetBipedModel(), input);
    float full = m_stickRanges[0].m_full;
    if (!(fabsf(x) >= full) && !(fabsf(y) >= full))
    {
        if (m_isMoving)
        {
            m_isMoving = false;
            m_moveTime = 0.0f;
        }
    }
    else
    {
        if (!m_isMoving)
        {
            m_isMoving = true;
            return;
        }
        m_moveTime = m_realDuration + m_moveTime;
    }
}

// The keys F1 to F12 go to the HUD, Escape closes a menu or opens that for the pause. The statistics are shown as long as their button is
// held. After that the layout reads all other buttons.
// FUNCTION: 00799b50 ?Update@ControlsManager@sr@@UAEXMM@Z
void ControlsManager::Update(float duration, float realDuration)
{
    bool isFlying = GetApplication()->Unknown70C650();
    humanPlayer* player = m_player.LookUp();
    Netlib::LocalUserIndex user(player->GetNumber());
    if (Netlib::LocalUser::s_users[user.m_value] != 0)
        g_playerProfiles.GetProfile(user);
    double idleTime = m_idleTime;
    Adept::GameType* gameType = g_gameType;
    DirectX::JoystickSwitchBinding* firstKey = m_fixedKeys[0];
    m_idleTime = (float)(idleTime + realDuration);
    m_realDuration = realDuration;
    m_duration = duration;
    int f1 = firstKey->GetState();
    int f2 = m_fixedKeys[1]->GetState();
    int f3 = m_fixedKeys[2]->GetState();
    int f4 = m_fixedKeys[3]->GetState();
    int f5 = m_fixedKeys[4]->GetState();
    int f6 = m_fixedKeys[5]->GetState();
    int f7 = m_fixedKeys[6]->GetState();
    int f8 = m_fixedKeys[7]->GetState();
    int f9 = m_fixedKeys[8]->GetState();
    int f10 = m_fixedKeys[9]->GetState();
    int f11 = m_fixedKeys[10]->GetState();
    int f12 = m_fixedKeys[11]->GetState();
    if (f1 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(1);
    if (f2 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(2);
    if (f3 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(3);
    if (f4 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(4);
    if (f5 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(5);
    if (f6 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(6);
    if (f7 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(7);
    if (f8 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(8);
    if (f9 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(9);
    if (f10 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(10);
    if (f11 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(11);
    if (f12 == DirectX::kSwitchPressed)
        player->NumberKeyToHud(12);
    m_unknownED = false;
    bool wantsStatistics = false;
    m_isMenuOpen = g_hudManager->IsPauseMenuOnTop();
    if (g_gameType)
    {
        srGameType* game = (srGameType*)g_gameType;
        ControllerProfile* profile = m_profile.Get();
        wantsStatistics = profile->IsCommandActive(kCommandShowScoreboard);
        if (wantsStatistics && !game->AreStatisticsShown() && !game->AreScoresShown() && game->IsStarted() && !game->IsMatchOver())
            game->ShowStatistics(true);
        else if (!wantsStatistics && game->AreStatisticsShown() && g_hudManager->IsStatisticsScreenReady())
            game->ShowStatistics(false);
        else if (game->AreStatisticsShown() && (!game->IsStarted() || game->IsMatchOver()) && g_hudManager->IsStatisticsScreenReady())
            game->ShowStatistics(false);
        else if (!wantsStatistics)
        {
            if (game->AreStatisticsShown() && !g_hudManager->IsOtherScreenOpen())
                game->ShowStatistics(false);
            else if (!game->AreStatisticsShown() && !game->AreScoresShown() && g_hudManager->IsStatisticsScreenReady())
                g_hudManager->ShowStatisticsScreen(false);
        }
    }
    if (!m_isMenuOpen && m_fixedKeys[kEscapeKey]->GetState() == DirectX::kSwitchPressed)
    {
        DoCommand(kCommandCancelMenu, 0.0f, 0.0f, DirectX::kSwitchPressed, 1, false);
        DoCommand(kCommandDismissMenus, 0.0f, 0.0f, DirectX::kSwitchPressed, 1, false);
    }
    if (m_unknownED || m_isMenuOpen || player->GetWheelSelection(0, 0, 0) || wantsStatistics)
    {
        Biped* character = (Biped*)player->GetCharacter().LookUp();
        if (character)
            character->Vf91();
    }
    if (m_isDisabled)
    {
        SkipUpdate(duration);
        return;
    }
    if (gameType && g_application->GetNumPauses() <= 0)
    {
        ControllerProfile* profile = m_profile.Get();
        bool isEnabled = !isFlying;
        // The second question is not needed, but without it the code is not that of the exe.
        profile->Update(this, isEnabled && !isFlying, m_lookCurve, m_moveCurve, duration);
    }
    if (g_application->GetNumPauses() <= 0)
    {
        player->UpdateRumble();
        player->m_hasAddedInput = false;
    }
}

// Ends the zoom: view, character and look speed go back to normal.
// FUNCTION: 0079a000 ?EndZoom@ControlsManager@sr@@QAEXXZ
void ControlsManager::EndZoom()
{
    if (m_zoomLevel)
    {
        m_zoomLevel = 0;
        humanPlayer* player = m_player.Get();
        CameraManager* camera = player->GetCamera().Get();
        camera->SetZoom(1.0f, true);
        Biped* character = (Biped*)player->GetCharacter().Get();
        if (character)
        {
            character->StartZoomChange(1.0f);
            character->SetZoomLevel(0);
        }
        m_lookFactors[1] = 1.0f;
    }
}

// FUNCTION: 0079a080 ?SetHudVisible@ControlsManager@sr@@QAEX_N@Z
void ControlsManager::SetHudVisible(bool isVisible) { m_player.LookUp()->SetHudVisible(isVisible); }

// Goes back from the free camera to the character and shows the HUD again.
// FUNCTION: 0079a4e0 ?LeaveFreeCamera@ControlsManager@sr@@QAEXXZ
void ControlsManager::LeaveFreeCamera()
{
    EndZoom();
    humanPlayer* player = m_player.LookUp();
    if (player)
    {
        srApplication* application = GetApplication();
        if (application->m_flyGhost)
        {
            player->GetCamera().Get();
            application->m_flyGhost->Follow(player->GetCharacter().Get());
            m_freeCameraMode = kFreeCameraOff;
            if (application->m_flyGhost->m_isTurning)
                application->m_flyGhost->SwapView();
            application->m_flyGhost->SwitchOff();
            application->m_flyGhost->m_unknown8A = false;
            player->m_unknown556 = false;
            SetHudVisible(true);
        }
    }
}

// Off, flying, turning around the character, and off again. The view from the eyes changes to the one from outside in the meantime.
// FUNCTION: 0079a5c0 ?NextFreeCameraMode@ControlsManager@sr@@QAEXPAVhumanPlayer@2@@Z
void ControlsManager::NextFreeCameraMode(humanPlayer* player)
{
    CameraManager* camera = player->GetCamera().LookUp();
    srApplication* application = GetApplication();
    switch (m_freeCameraMode)
    {
    case kFreeCameraOff:
        m_freeCameraMode = kFreeCameraFlies;
        break;
    case kFreeCameraFlies:
        m_freeCameraMode = kFreeCameraTurns;
        break;
    case kFreeCameraTurns:
    case 3:
        m_freeCameraMode = kFreeCameraOff;
        break;
    }
    if (m_freeCameraMode != kFreeCameraOff)
        EndZoom();
    switch (m_freeCameraMode)
    {
    case kFreeCameraOff:
        if (application->m_flyGhost->m_isTurning)
            application->m_flyGhost->SwapView();
        application->m_flyGhost->SwitchOff();
        application->m_flyGhost->m_unknown8A = false;
        if (m_hasSwitchedView)
        {
            m_hasSwitchedView = false;
            camera->ToggleView(false, true);
        }
        player->m_unknown556 = false;
        SetHudVisible(true);
        return;
    case kFreeCameraFlies:
        if (application->m_flyGhost == 0)
        {
            application->ToggleFlyGhost();
            srApplication* current = GetApplication();
            if (current)
            {
                FlyGhost* ghost = current->m_flyGhost;
                if (ghost)
                    ghost->m_upDownSign = m_stickSignsInOtherView.y;
            }
        }
        else
        {
            if (application->Unknown70C630())
                goto stopTurning;
            application->m_flyGhost->SwitchOn();
        }
        if (camera->IsFirstPerson())
        {
            m_hasSwitchedView = true;
            camera->ToggleView(false, true);
        }
        EndZoom();
        SetHudVisible(false);
    stopTurning:
        if (application->m_flyGhost->m_isTurning)
            application->m_flyGhost->SwapView();
        return;
    case kFreeCameraTurns:
        if (!application->m_flyGhost->m_isTurning)
            application->m_flyGhost->SwapView();
        return;
    }
}

// Looking gets slower with the zoom. After the last level the view is normal again.
// FUNCTION: 0079a7a0 ?NextZoomLevel@ControlsManager@sr@@QAEXXZ
void ControlsManager::NextZoomLevel()
{
    enum { kNumLevels = 4 };

    humanPlayer* player = m_player.LookUp();
    Biped* character = (Biped*)player->GetCharacter().LookUp();
    if (!character)
        return;
    CameraManager* camera = player->GetCamera().Get();
    if (m_freeCameraMode != kFreeCameraOff)
        return;
    if (character->IsPartlySmoke())
        return;
    int level = m_zoomLevel + 1;
    float zoom = 0.0f;
    if (level < kNumLevels)
    {
        do
        {
            zoom = character->GetZoomFactor(level);
            if (!(zoom == 1.0f || zoom == 0.0f))
            {
                if (IsMouseAndKeyboard())
                    m_lookFactors[1] = zoom < 1.0f ? zoom : 1.0f;
                else
                    m_lookFactors[1] = (float)(zoom < 1.0f ? zoom * 0.625 : 1.0);
                m_zoomLevel = level;
                camera->SetZoom(zoom, true);
                character->StartZoomChange(zoom);
                break;
            }
            level++;
        } while (level < kNumLevels);
    }
    character->SetZoomLevel(m_zoomLevel);
    if ((m_zoomLevel != 0 || level != kNumLevels) && (zoom == 0.0f || zoom == 1.0f))
    {
        EndZoom();
        m_zoomLevel = 0;
    }
}

// A bool as an object. With a plain one cl makes the argument in a register, the exe has it in memory.
struct Answer
{
    Answer(bool value) : m_value(value) {}
    operator bool() const { return m_value; }

    bool m_value;
};

// FindObject for a handle whose place in the table was read before; it reads the handle itself later than FindObject.
__forceinline void* FindObjectAt(unsigned first, const unsigned& handle)
{
    HandleEntry* place = &g_handleTable[first & 0xffff];
    void* object = place->m_object;
    unsigned current = place->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    entry.m_handle = current;
    unsigned wanted = handle;
    unsigned __int64 both = entry.m_both;
    unsigned __int64 a = both >> 32;
    unsigned __int64 b = wanted;
    return a == b ? (void*)(unsigned)both : 0;
}

// While the pause menu is open, or something else that takes the input, most commands do nothing. All commands also go to the listeners of
// the AI, for the scripts of the training.
// FUNCTION: 0079b530 ?DoCommand@ControlsManager@sr@@UAE_NHMMHH_N@Z
bool ControlsManager::DoCommand(int command, float x, float y, int state, int unknown, bool isMouseButton)
{
    humanPlayer* player = FindInPlace(m_player);
    unsigned place = (const unsigned&)player->GetCharacter();
    Biped* character = (Biped*)FindObjectAt(place, (const unsigned&)player->GetCharacter());
    srGameType* game = (srGameType*)g_gameType;
    if (game)
    {
        if (!g_gameType->CanRespawnInState(Answer(command == kCommandDismissMenus || command == kCommandPause)))
            return true;
    }
    bool isUnplugged = false;
    ControllerProfile* profile = FindInPlace(m_profile);
    if (!profile->UsesMouse())
    {
        int number = player->GetNumber();
        isUnplugged = !g_input->IsConnected(number);
    }
    if (Netlib::UserManager::s_instance->m_isGuideOpen || isUnplugged)
    {
        if (command == kCommandShoot)
        {
            if (character)
                character->Vf91();
        }
        return true;
    }
    // ORIGINAL BUG: the last two can not hold together, so this never keeps a command back. "Or" was surely meant.
    if (GetApplication()->m_unknown650 && command != kCommandDebugMenu && command != kCommandFlyCamera && command != kCommandThirdPerson
        && command < kCommandUserMacro0 && command > kCommandUserMacro9)
        return true;
    if (player->ButtonToHud(command, x, y, isMouseButton))
        return true;
    if (command != kCommandNothing)
        m_idleTime = 0.0f;
    bool canAct;
    if (!m_unknownED && !m_isMenuOpen)
        canAct = true;
    else
        canAct = false;
    if (g_isPlayerHeld)
        canAct = false;
    if (command != kCommandNothing)
    {
        Adept::ReceiverDataMessageOf<int> message(kMessageCommand, 0, 0, command);
        Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
    }
    bool isRoundRunning = true;
    if (game && (game->Vf24() || !game->Vf2B()))
        isRoundRunning = false;
    bool isDone = false;
    switch (command)
    {
    case kCommandMoveX:
        if (canAct)
            Move(x, y);
        return true;
    case kCommandLookX:
        if (canAct)
            Look(x, y);
        return true;
    case kCommandDismissMenus:
        if (player->GetWheelSelection(0, 0, 0))
            return true;
        if (player->IsBuyScreenOpen(0))
            return true;
        if (player->IsMenuOpen())
            return true;
        if (m_isMenuOpen)
        {
            if (g_hudManager->IsPauseMenuOnTop())
            {
                ClosePauseMenu(player->Vf16());
                return true;
            }
            CloseWheel(character, player);
            return true;
        }
        OpenPauseMenu(player->Vf16());
        return true;
    case kCommandShoot:
        if (!canAct || !isRoundRunning)
        {
            if (character)
                character->Vf91();
            return true;
        }
        // With the wheel open the button uses what is chosen in it.
        if (player->GetWheelSelection(0, 0, 0))
        {
            if (state == DirectX::kSwitchPressed)
            {
                player->UseWheelSelection();
                return true;
            }
            if (state != DirectX::kSwitchReleased)
                return true;
            if (!character)
                return true;
            if (!m_unknownEE)
                return true;
            CloseWheel(character, player);
            return true;
        }
        if (!character)
            return true;
        if (state == DirectX::kSwitchReleased)
        {
            character->Vf91();
            return true;
        }
        character->PullTrigger(character->GetBipedModelReference().GetByCall());
        isDone = true;
        break;
    case kCommandJump:
        if (!canAct)
            return true;
        if (!isRoundRunning)
            return true;
        if (!character)
            return true;
        character->SetCrouching(false);
        character->Jump(character->GetBipedModelReference().GetByCall());
        isDone = true;
        break;
    case kCommandSwitchWeapons:
        if (m_unknownED)
            return true;
        if (!character)
            return true;
        if (character->IsPartlySmoke())
            return true;
        EndZoom();
        character->SelectNextWeapon(false);
        isDone = true;
        break;
    case kCommandDropWeapon:
    case kCommandKeyboardDropWeapon:
    {
        if (m_unknownED)
            return true;
        if (!isRoundRunning && !game->CanBuy(player))
            return true;
        if (!character)
            return true;
        if (character->IsPartlySmoke())
            return true;
        if (!character->IsActionAllowed(5))
            return true;
        const ObjectHandle<Weapon>* inHand = character->GetWeaponInHand();
        char slot = character->GetUnknown834();
        if (slot != 7 && slot != 6 && character->HasWeaponInSlot(slot))
            inHand = character->GetWeaponSlot(slot);
        if (inHand)
        {
            Weapon* weapon = inHand->Get();
            const ObjectHandle<Weapon>* other = character->GetOtherWeapon();
            const ObjectHandle<Weapon>* third = character->GetWeaponSlot(character->GetUnknown93F0C0());
            if (weapon)
            {
                // The last weapon stays with him.
                if (character->FindWeapon(weapon) != character->GetUnknown93F0C0())
                {
                    if ((other && other->Get()) || (third && third->Get()))
                        character->DropWeapon(weapon);
                }
            }
        }
        isDone = true;
        break;
    }
    case kCommandMelee:
        if (!canAct)
            return true;
        if (!isRoundRunning)
            return true;
        if (!character)
            return true;
        character->Strike(character->GetBipedModelReference().GetByCall());
        character->ReleaseTrigger();
        isDone = true;
        break;
    case kCommandAction:
        if (!canAct)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(3))
            return true;
        character->MarkControl(3, true);
        isDone = true;
        break;
    case kCommandCrouch:
        if (!canAct)
            return true;
        if (!character)
            return true;
        if (character->IsAnimationIdle())
            return true;
        character->SetUnknownCF3(false);
        character->ToggleCrouching();
        return true;
    case kCommandZoom:
        if (!canAct)
            return true;
        if (!isRoundRunning)
            return true;
        if (player->GetCharacter().Get())
            isDone = true;
        NextZoomLevel();
        break;
    case kCommandUse:
        if (!canAct)
            return true;
        if (!character)
            return true;
        character->Reload(character->GetBipedModelReference().GetByCall());
        if (character->IsActionAllowed(15))
            character->MarkControl(15, true);
        isDone = true;
        break;
    case kCommandHologram:
        if (!canAct)
            return true;
        if (!character)
            return true;
        if (character->HasTech(13))
            character->GetTech(13)->Toggle(0);
        isDone = true;
        break;
    case kCommandPause:
        if (m_unknownED)
            return true;
        if (player->GetWheelSelection(0, 0, 0))
            return true;
        if (player->IsBuyScreenOpen(0))
            return true;
        if (player->IsMenuOpen())
            return true;
        OpenPauseMenu(player->Vf16());
        return true;
    case kCommandBuy:
        if (m_unknownED)
            return true;
        TogglePauseMenuForPlayer(player->Vf16());
        return true;
    case kCommandThirdPerson:
    {
        CameraManager* camera = player->GetCamera().Get();
        camera->ToggleView(true, true);
        EndZoom();
        return true;
    }
    case kCommandSwitchDeadPlayerView:
    {
        CameraManager* camera = player->GetCamera().Get();
        if (camera->CanTurnCharacter())
            return true;
        camera->NextWatchedPlayer();
        m_lookIdleTime = camera->m_unknown1B8 + 1.0;
        return true;
    }
    case kCommandPickUp:
    case kCommandKeyboardPickup:
    {
        if (!canAct)
            return true;
        if (game && !game->Vf2B())
            return true;
        Biped* current = (Biped*)player->GetCharacter().Get();
        if (!current)
            return true;
        const ObjectHandle<Weapon>* first = character->GetWeaponSlot(0);
        const ObjectHandle<Weapon>* second = character->GetWeaponSlot(1);
        bool hasNoWeapon;
        if ((first && first->Get()) || (second && second->Get()))
            hasNoWeapon = false;
        else
            hasNoWeapon = true;
        int kind = -1;
        if (!current->TakePickup(current->GetBipedModelReference().GetByCall(), &kind))
            return false;
        // Without a weapon he takes a second thing at once.
        if (hasNoWeapon && !current->IsCarryingArtifact() && current->GetWeaponKind() != 9 && kind != 9)
        {
            if (!current->TakePickup(current->GetBipedModelReference().GetByCall(), &kind) && kind != 0)
                return false;
        }
        isDone = true;
        break;
    }
    case kCommandCancelCinema:
    {
        SharedWString mainCinema(L"");
        g_mission->EndCinema(mainCinema);
        return true;
    }
    case kCommandToggleBinding:
        if (!canAct)
            return true;
        m_unknownEE = false;
        if (!character)
            return true;
        if (!character->IsActionAllowed(6))
            return true;
        if (state == DirectX::kSwitchPressed)
        {
            OpenWheel(character, player);
            return true;
        }
        if (state == DirectX::kSwitchReleased)
            CloseWheel(character, player);
        return true;
    case kCommandKeyboardToggleBinding:
        if (!canAct)
            return true;
        m_unknownEE = true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(6))
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (!player->GetWheelSelection(0, 0, 0))
        {
            OpenWheel(character, player);
            return true;
        }
        CloseWheel(character, player);
        return true;
    case kCommandActivateBindingSlot1:
        if (!canAct)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(11))
            return true;
        if (!character->IsActionAllowed(12))
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (player->GetWheelSelection(0, 0, 0))
        {
            player->AssignWheelToQuickSlot(0);
            return true;
        }
        if (!isRoundRunning)
            return true;
        player->UseQuickSlot(0);
        isDone = true;
        break;
    case kCommandActivateBindingSlot2:
        if (!canAct)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(11))
            return true;
        if (!character->IsActionAllowed(13))
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (player->GetWheelSelection(0, 0, 0))
        {
            player->AssignWheelToQuickSlot(1);
            return true;
        }
        if (!isRoundRunning)
            return true;
        player->UseQuickSlot(1);
        isDone = true;
        break;
    case kCommandActivateBindingSlot3:
        if (!canAct)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(11))
            return true;
        if (!character->IsActionAllowed(14))
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (player->GetWheelSelection(0, 0, 0))
        {
            player->AssignWheelToQuickSlot(2);
            return true;
        }
        if (!isRoundRunning)
            return true;
        player->UseQuickSlot(2);
        isDone = true;
        break;
    case kCommandSitAwareUpdate:
        if (!canAct)
            return true;
        if (!isRoundRunning)
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(7))
            return true;
        player->UpdateAimedArea();
        character->MarkControl(7, true);
        return true;
    case kCommandSitAwareComeHere:
        if (!canAct)
            return true;
        if (!isRoundRunning)
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(8))
            return true;
        character->MarkControl(8, true);
        return true;
    case kCommandSitAwareGoThere:
        if (!canAct)
            return true;
        if (!isRoundRunning)
            return true;
        if (state != DirectX::kSwitchPressed)
            return true;
        if (!character)
            return true;
        if (!character->IsActionAllowed(9))
            return true;
        player->UpdateAimedArea();
        character->MarkControl(9, true);
        return true;
    case kCommandHotSlotCycleUp:
    case kCommandHotSlotCycleDown:
    case kCommandHotSlotCast:
    {
        if (m_unknownED)
            return true;
        Biped* current = (Biped*)player->GetCharacter().Get();
        if (!current)
            return true;
        if (current->IsPartlySmoke())
            return true;
        EndZoom();
        current->SelectNextWeapon(false);
        return true;
    }
    case kCommandForceCrouch:
        if (!canAct)
            return true;
        if (!character)
            return true;
        character->SetUnknownCF3(true);
        if (state == DirectX::kSwitchPressed || state == DirectX::kSwitchHeld)
        {
            if (character->IsCrouching())
                return true;
            character->SetUnknownCF4(true);
        }
        else
        {
            if (state != DirectX::kSwitchReleased)
                return true;
            character->SetUnknownCF4(false);
        }
        isDone = true;
        break;
    case kCommandWalkModifier:
        if (state == DirectX::kSwitchPressed)
            m_isWalking = true;
        else if (state == DirectX::kSwitchReleased)
            m_isWalking = false;
        return true;
    }
    if (isDone)
    {
        Biped* current = (Biped*)player->GetCharacter().Get();
        if (current)
            current->SetMotionVariant(3);
    }
    return true;
}

// Lets a character crouch that stands, and the other way round.
// FUNCTION: 00798120 ?ToggleCrouching@Biped@sr@@QAEXXZ
void Biped::ToggleCrouching() { SetCrouching(!m_unknownCF2); }
}

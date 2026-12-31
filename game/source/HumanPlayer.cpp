// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HumanPlayer.cpp - the name is ours, the exe does not give the original one away.
// A person playing Shadowrun at this machine or another one. The functions are at 0x007c2a00-0x007c9534 in the exe.
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// CHECKED ELSEWHERE: 008c8890 (Goals constructor from Achievements.h, checked in Achievements.cpp)
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrPlayer.h"
#include <math.h>
#include <float.h>
#include "AdeptCell.h"
#include "Application.h"
#include "CameraManager.h"
#include "ControlsManager.h"
#include "Dialogue.h"
#include "DyconetClient.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameMath.h"
#include "GameUser.h"
#include "HUDBinding.h"
#include "HUDBuy.h"
#include "HUDElement.h"
#include "HUDNavPoint.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "MenuSceneManager.h"
#include "NamedObjects.h"
#include "NetLock.h"
#include "PCInput.h"
#include "PartyConnection.h"
#include "PlayerAchievements.h"
#include "PlayerProfiles.h"
#include "ShellData.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrSitAware.h"
#include "SrWorldChanges.h"
#include "UserManager.h"
#include "World.h"

namespace sr
{
NodeClassData* humanPlayer::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4b808

// Stores the given values at offsets 0x558, 0x55c and 0x560 of the player.
// FUNCTION: 007c2a00 ?SetUnknown558@humanPlayer@sr@@QAEXMH@Z
void humanPlayer::SetUnknown558(float value, int unknown)
{
    m_unknown558 = value;
    m_unknown55C = unknown;
    m_unknown560 = value;
}

// FUNCTION: 007c2af0 ?UnregisterClass@humanPlayer@sr@@SAXXZ
void humanPlayer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the reset of saved achievement counters on to PlayerAchievements, if there is one.
// FUNCTION: 007c2b20 ?Vf1F@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf1F()
{
    if (m_achievements)
        m_achievements->RestoreAll();
}

// Passes the end of a round on to PlayerAchievements, if there is one.
// FUNCTION: 007c2b30 ?Vf1D@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf1D()
{
    if (m_achievements)
        m_achievements->OnRoundEnd();
}

// Passes the end of a match on to PlayerAchievements, if there is one.
// FUNCTION: 007c2b40 ?Vf1E@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf1E()
{
    if (m_achievements)
        m_achievements->OnMatchEnd();
}

// Counts an achievement event for this player, if he has a PlayerAchievements object.
// FUNCTION: 007c2b50 ?Vf34@humanPlayer@sr@@UAEXH@Z
void humanPlayer::Vf34(int event)
{
    if (m_achievements)
        m_achievements->CountEvent(event);
}

// Writes a report about the achievements of the player, if he has a PlayerAchievements object.
// FUNCTION: 007c2b70 ?PrintAchievementsReport@humanPlayer@sr@@QAEXAAVSharedWString@@@Z
void humanPlayer::PrintAchievementsReport(SharedWString& report)
{
    if (m_achievements)
        m_achievements->PrintReport(report);
}

// Adds to the vibration of the controller; it is handed to the controller with the next update.
// FUNCTION: 007c2ba0 ?Rumble@humanPlayer@sr@@UAEXMM@Z
void humanPlayer::Rumble(float first, float second)
{
    m_hasRumble = true;
    m_rumbleFirst = float(double(first) + double(m_rumbleFirst));
    m_rumbleSecond = float(double(m_rumbleSecond) + double(second));
}

// Moves the sticks a little, as a hit does it; for each of the four values the strongest one of the frame counts.
// FUNCTION: 007c2c00 ?AddStickInput@humanPlayer@sr@@UAEXMMMM@Z
void humanPlayer::AddStickInput(float a, float b, float c, float d)
{
    m_hasAddedInput = true;
    if (fabsf(a) > fabsf(m_addedMoveX))
        m_addedMoveX = a;
    if (fabsf(b) > fabsf(m_addedMoveY))
        m_addedMoveY = b;
    if (fabsf(c) > fabsf(m_addedLookX))
        m_addedLookX = c;
    if (fabsf(d) > fabsf(m_addedLookY))
        m_addedLookY = d;
}

// Creates the record of achievements for a local player when an online user is signed in.
// FUNCTION: 007c2ee0 ?CreateAchievements@humanPlayer@sr@@QAEXXZ
void humanPlayer::CreateAchievements()
{
    if (Vf13() && Netlib::UserManager::s_instance->m_onlineUser.m_value < Netlib::LocalUserIndex::kNobody)
        m_achievements = new ((HeapReference&)g_shadowrunHeap) PlayerAchievements(this);
}

// Gives a player who left and came back his old place again, and creates his achievements object if local and signed in.
// FUNCTION: 007c2f30 ?Recover@humanPlayer@sr@@UAEXVPlayerIdentifier@Adept@@HPB_WABUResourceId@@UTeamId@@_NPAVDyconetConnectionIdentifier@Netlib@@PB_N6@Z
void humanPlayer::Recover(Adept::PlayerIdentifier id, int number, const wchar_t* name, const ResourceId& look, TeamId team,
                          bool isSpectator, Netlib::DyconetConnectionIdentifier* connection, const bool* magic, const bool* tech)
{
    srPlayer::Recover(id, number, name, look, team, isSpectator, connection, magic, tech);
    if (Vf13() && Netlib::UserManager::s_instance->m_onlineUser.m_value < Netlib::LocalUserIndex::kNobody)
        m_achievements = new ((HeapReference&)g_shadowrunHeap) PlayerAchievements(this);
}

// Lets the announcer speak about event 107 for a remote player and marks m_unknown554.
// FUNCTION: 007c2ff0 ?Vf32@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf32()
{
    if (!Vf13() && g_sitAware)
        g_sitAware->AnnounceEvent107(this);
    m_unknown554 = true;
}

// Reports once that a remote player has left and runs the base abandonment logic.
// FUNCTION: 007c3020 ?SetAbandoned@humanPlayer@sr@@UAEXXZ
void humanPlayer::SetAbandoned()
{
    if (!m_unknown555 && m_unknown554 && !Vf13() && g_sitAware)
    {
        g_sitAware->AnnounceEvent108(this);
        m_unknown555 = true;
    }
    srPlayer::SetAbandoned();
}

// FUNCTION: 007c3090 ?Load@humanPlayer@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void humanPlayer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srPlayer::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 007c30c0 ?Save@humanPlayer@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void humanPlayer::Save(IO::Stream* stream, ErrorList* errors)
{
    srPlayer::Save(stream, errors);
}

// Tells whether an achievement is unlocked, falling back to Shadowrun Fever on the network user for remote players.
// FUNCTION: 007c30d0 ?Vf35@humanPlayer@sr@@UAE_NH@Z
bool humanPlayer::Vf35(int achievement)
{
    if (m_achievements)
        return m_achievements->IsUnlocked(achievement);
    if (achievement == kAchievementShadowrunFever)
        return g_gameConnection.FindUser(m_user)->HasFever();
    return false;
}

// Returns the join kind of the player's machine in the network session, or 2 when not joined or not found.
// FUNCTION: 007c3110 ?GetNetworkTeam@humanPlayer@sr@@QAEHXZ
int humanPlayer::GetNetworkTeam()
{
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined())
    {
        Netlib::DyconetClient* client = g_gameConnection.Netlib::DyconetConnection::FindClient(m_connection);
        if (client)
            return client->GetJoinKind();
    }
    return 2;
}

// FUNCTION: 007c31b0 ?Vf15@humanPlayer@sr@@UAEHXZ
int humanPlayer::Vf15() { return m_unknown100; }

// FUNCTION: 007c31c0 ?Vf16@humanPlayer@sr@@UAEHXZ
int humanPlayer::Vf16() { return m_unknown100; }

// FUNCTION: 007c31d0 ?Vf4C@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf4C() {}

// Returns whether the player's character handle still resolves to an existing entity.
// FUNCTION: 007c31e0 ?HasCharacter@humanPlayer@sr@@UAE_NXZ
bool humanPlayer::HasCharacter()
{
    if (m_character.Get() != 0)
        return true;
    return false;
}

// Returns whether the local user's profile has stick layout 1 (swapped sticks).
// FUNCTION: 007c3200 ?HasSwappedSticks@humanPlayer@sr@@QAE_NXZ
bool humanPlayer::HasSwappedSticks()
{
    Netlib::LocalUserIndex user(m_unknown100);
    if (user.m_value < Netlib::LocalUserIndex::kNobody)
    {
        PlayerProfile* profile = g_playerProfiles.GetProfile(user);
        if (profile && profile->GetStickLayout() == 1)
            return true;
    }
    return false;
}

// Turns the view of the player by multiplying m_viewMatrix with delta.
// FUNCTION: 007c3240 ?RotateView@humanPlayer@sr@@UAEXABUMatrix4x3@@@Z
void humanPlayer::RotateView(const Matrix4x3& delta)
{
    m_hasViewShake0 = true;
    Matrix4x3 result;
    Multiply(result, m_viewMatrix, delta);
    m_viewMatrix = result;
}

// Notes a view shake on axes 0..2 of shake set 0; only the strongest magnitude per axis counts.
// FUNCTION: 007c3670 ?Vf27@humanPlayer@sr@@UAEXHMMM@Z
void humanPlayer::Vf27(int axis, float a, float b, float c)
{
    if (!(fabs(a) <= g_epsilon) && !(fabs(b) <= g_epsilon))
    {
        float* pa = 0;
        float* pb = 0;
        float* pc = 0;
        m_hasViewShake0 = true;
        switch (axis)
        {
        case 0: pa = &m_shake0A[0]; pb = &m_shake0B[0]; pc = &m_shake0C[0]; break;
        case 1: pa = &m_shake0A[1]; pb = &m_shake0B[1]; pc = &m_shake0C[1]; break;
        case 2: pa = &m_shake0A[2]; pb = &m_shake0B[2]; pc = &m_shake0C[2]; break;
        }
        if (fabs(a) >= fabs(*pa))
        {
            *pa = a;
            *pb = b;
            *pc = c;
        }
    }
}

// Notes a view shake on axes 0..2 of shake set 1; only the strongest magnitude per axis counts.
// FUNCTION: 007c3760 ?Vf28@humanPlayer@sr@@UAEXHMMM@Z
void humanPlayer::Vf28(int axis, float a, float b, float c)
{
    if (!(fabs(a) <= g_epsilon) && !(fabs(b) <= g_epsilon))
    {
        float* pa = 0;
        float* pb = 0;
        float* pc = 0;
        m_hasViewShake1 = true;
        switch (axis)
        {
        case 0: pa = &m_shake1A[0]; pb = &m_shake1B[0]; pc = &m_shake1C[0]; break;
        case 1: pa = &m_shake1A[1]; pb = &m_shake1B[1]; pc = &m_shake1C[1]; break;
        case 2: pa = &m_shake1A[2]; pb = &m_shake1B[2]; pc = &m_shake1C[2]; break;
        }
        if (fabs(a) >= fabs(*pa))
        {
            *pa = a;
            *pb = b;
            *pc = c;
        }
    }
}

// Notes a view shake on axes 3..5 of shake set 0; only the strongest magnitude per axis counts.
// FUNCTION: 007c3850 ?Vf29@humanPlayer@sr@@UAEXHMMM@Z
void humanPlayer::Vf29(int axis, float a, float b, float c)
{
    if (!(fabs(a) <= g_epsilon) && !(fabs(b) <= g_epsilon))
    {
        float* pa = 0;
        float* pb = 0;
        float* pc = 0;
        m_hasViewShake0 = true;
        switch (axis)
        {
        case 0: pa = &m_shake0A[3]; pb = &m_shake0B[3]; pc = &m_shake0C[3]; break;
        case 1: pa = &m_shake0A[4]; pb = &m_shake0B[4]; pc = &m_shake0C[4]; break;
        case 2: pa = &m_shake0A[5]; pb = &m_shake0B[5]; pc = &m_shake0C[5]; break;
        }
        if (fabs(a) >= fabs(*pa))
        {
            *pa = a;
            *pb = b;
            *pc = c;
        }
    }
}

// Notes a view shake on axes 3..5 of shake set 1; only the strongest magnitude per axis counts.
// FUNCTION: 007c3940 ?Vf2A@humanPlayer@sr@@UAEXHMMM@Z
void humanPlayer::Vf2A(int axis, float a, float b, float c)
{
    if (!(fabs(a) <= g_epsilon) && !(fabs(b) <= g_epsilon))
    {
        float* pa = 0;
        float* pb = 0;
        float* pc = 0;
        m_hasViewShake1 = true;
        switch (axis)
        {
        case 0: pa = &m_shake1A[3]; pb = &m_shake1B[3]; pc = &m_shake1C[3]; break;
        case 1: pa = &m_shake1A[4]; pb = &m_shake1B[4]; pc = &m_shake1C[4]; break;
        case 2: pa = &m_shake1A[5]; pb = &m_shake1B[5]; pc = &m_shake1C[5]; break;
        }
        if (fabs(a) >= fabs(*pa))
        {
            *pa = a;
            *pb = b;
            *pc = c;
        }
    }
}

// FUNCTION: 007c3b70 ?RegisterClass@humanPlayer@sr@@SAXXZ
void humanPlayer::RegisterClass()
{
    s_class = new NodeClassData(L"sr::humanPlayer", srPlayer::s_class, kClassGroupShadowrun, 531, 0, s_versions, 0);
}

// Destroys a human player, stopping controller vibration, announcing departure if remote, and releasing controls, camera and HUD.
// FUNCTION: 007c3c70 ??1humanPlayer@sr@@UAE@XZ
// FUNCTION: 007c5c90 ??_GhumanPlayer@sr@@UAEPAXI@Z
humanPlayer::~humanPlayer()
{
    if (Vf13())
    {
        int pad = m_unknown100;
        g_input->SetVibration(pad, 0.0f, 0.0f);
    }
    if (!m_unknown555 && m_unknown554 && !Vf13() && g_sitAware)
    {
        g_sitAware->AnnounceEvent108(this);
        m_unknown555 = true;
    }
    // ORIGINAL BUG: the log format string says "created player" in the destructor.
    GAME_LOG_WITH(1, "humanPlayer:delete",
                  {
                      const char* slotName = Netlib::LocalUserIndex::s_texts[m_unknown100];
                      const wchar_t* name = m_name.GetText();
                      WriteGameLog(source, "created player: %s %s gamerTag %S: %s", m_id.GetText(), m_user.GetText(), name, slotName);
                  });
    delete m_achievements;
    if (ControlsManager* controls = m_controls.LookUp())
        controls->Release();
    if (CameraManager* camera = m_camera.LookUp())
        camera->Release();
    if (HUDWindow* window = m_window.LookUp())
        window->Release();
}

// FUNCTION: 007c3f00 ?IsHuman@humanPlayer@sr@@UAE_NXZ
bool humanPlayer::IsHuman() { return true; }

// Puts the player, his camera and the main cell transform at the given position and angles.
// FUNCTION: 007c3f10 ?SetPose@humanPlayer@sr@@QAEXABUVec3@@ABUAngles@@H@Z
void humanPlayer::SetPose(const Vec3& position, const Angles& angles, int unknown)
{
    srPlayer::SetPose(position, angles, unknown);
    Matrix4x3 matrix;
    ((Matrix3x3&)matrix).SetFromAngles(angles);
    matrix.position = position;
    CameraManager* camera = m_camera.LookUp();
    if (camera)
    {
        camera->m_angles = angles;
        camera->m_targetAngles = angles;
        camera->m_unknown9C = 0.0f;
        camera->m_unknownA0 = 0.0f;
    }
    struct __declspec(align(16)) CellPose
    {
        Vec3       m_position;
        float      m_radius;
        Quaternion m_rotation;
        Vec3       m_scale;
    };
    CellPose pose;
    pose.m_position = matrix.position;
    pose.m_radius = (float)sqrt(3.0);
    pose.m_rotation.SetFromMatrix(matrix);
    pose.m_scale.x = 1.0f;
    pose.m_scale.y = 1.0f;
    pose.m_scale.z = 1.0f;
    g_physicsWorld->GetMainCell().LookUp()->Vf29((int)&pose, (int)&pose);
}

// Tells whether the public or dedicated match session has a client with the opposite join kind (PC vs Xbox).
// FUNCTION: 007c40a0 ?HasOpponentInGame@humanPlayer@sr@@QAE_NXZ
bool humanPlayer::HasOpponentInGame()
{
    bool isZero = GetNetworkTeam() == 0;
    bool isOne = GetNetworkTeam() == 1;
    bool hasZero = false;
    bool hasOne = false;
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined() && (g_gameConnection.IsPublic() || g_gameConnection.IsDedicated()))
    {
        Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
        for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
        {
            Netlib::JoinKind kind = i.GetValue()->GetJoinKind();
            i.MoveNext();
            if (kind == 0)
                hasZero = true;
            else if (kind == 1)
                hasOne = true;
        }
    }
    bool result;
    if ((isZero == true && hasOne == true) || (isOne == true && hasZero == true))
        result = true;
    else
        result = false;
    return result;
}

// Tells whether the party session has a client with the opposite join kind (PC vs Xbox).
// FUNCTION: 007c41a0 ?HasOpponentInParty@humanPlayer@sr@@QAE_NXZ
bool humanPlayer::HasOpponentInParty()
{
    bool isZero = GetNetworkTeam() == 0;
    bool isOne = GetNetworkTeam() == 1;
    bool hasZero = false;
    bool hasOne = false;
    Netlib::NetworkLockHolder lock;
    if (g_partyConnection.IsJoined())
    {
        Netlib::DyconetHiveState::ClientMap& clients = g_partyConnection.GetClients();
        for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
        {
            Netlib::JoinKind kind = i.GetValue()->GetJoinKind();
            i.MoveNext();
            if (kind == 0)
                hasZero = true;
            else if (kind == 1)
                hasOne = true;
        }
    }
    bool result;
    if ((isZero == true && hasOne == true) || (isOne == true && hasZero == true))
        result = true;
    else
        result = false;
    return result;
}

// Unbinds the character from the player and releases and clears the AI interface handle.
// FUNCTION: 007c4290 ?Vf2C@humanPlayer@sr@@UAEXPAVBiped@2@@Z
void humanPlayer::Vf2C(Biped* character)
{
    GAME_LOG_TO(1, "humanPlayer:bind", (source, "remove bind %s %s biped UID#%d",
                m_id.GetText(), m_user.GetText(), (unsigned short)character->GetHandleIndex()));
    srPlayer::Vf2C(character);
    Adept::AIInterface* ai = m_ai.LookUp();
    if (ai)
    {
        ai->ReleaseLater();
        {
            SharedWString empty(L"");
            g_namedObjects->Rename(ai, empty);
        }
        m_ai = 0;
    }
}

// Handles abnormal loss of the player's character, releasing and clearing the AI interface handle.
// FUNCTION: 007c4440 ?OnCharacterLost@humanPlayer@sr@@UAEXXZ
void humanPlayer::OnCharacterLost()
{
    GAME_LOG_TO(1, "humanPlayer:AbnormalRemoveBipedBinding", (source, "remove bind %s %s",
                m_id.GetText(), m_user.GetText()));
    srPlayer::OnCharacterLost();
    Adept::AIInterface* ai = m_ai.LookUp();
    if (ai)
    {
        ai->ReleaseLater();
        {
            SharedWString empty(L"");
            g_namedObjects->Rename(ai, empty);
        }
        m_ai = 0;
    }
}

// Tells whether the player's camera is in first-person view.
// FUNCTION: 007c45e0 ?Vf3B@humanPlayer@sr@@UAE_NXZ
bool humanPlayer::Vf3B()
{
    CameraManager* camera = m_camera.LookUp();
    if (camera)
        return camera->m_isFirstPerson;
    return false;
}

// Tells whether the player's camera is in the second outside view.
// FUNCTION: 007c4640 ?IsSecondOutsideView@humanPlayer@sr@@QAE_NXZ
bool humanPlayer::IsSecondOutsideView()
{
    CameraManager* camera = m_camera.LookUp();
    if (camera)
        return camera->m_isSecondOutsideView;
    return false;
}

// Switches the camera to outside view unless blocked, setting the target outside distance.
// FUNCTION: 007c46a0 ?SwitchToOutsideView@humanPlayer@sr@@UAEXM@Z
void humanPlayer::SwitchToOutsideView(float distance)
{
    CameraManager* camera = m_camera.LookUp();
    ControlsManager* controls = m_controls.LookUp();
    if (camera && controls && !m_unknown556)
    {
        camera->m_outsideDistance = distance;
        if (controls->m_freeCameraMode == 0 && !camera->IsThirdPerson())
        {
            if (distance != 0.0f)
            {
                camera->SwitchToOutsideView(false, 0.0f);
                return;
            }
            camera->SwitchToOutsideView(true, 0.0f);
        }
    }
}

// Switches the camera to the second outside view unless blocked.
// FUNCTION: 007c47a0 ?SwitchToSecondOutsideView@humanPlayer@sr@@UAEXXZ
void humanPlayer::SwitchToSecondOutsideView()
{
    CameraManager* camera = m_camera.LookUp();
    ControlsManager* controls = m_controls.LookUp();
    if (camera && controls && !m_unknown556 && controls->m_freeCameraMode == 0)
    {
        if (camera->IsThirdPerson())
        {
            camera->SwitchToSecondOutsideView(false, 0.0f);
            return;
        }
        if (!camera->m_isSecondOutsideView)
            camera->SwitchToSecondOutsideView(true, 0.0f);
    }
}

// Switches a local player's camera back to first-person view immediately.
// FUNCTION: 007c4890 ?Vf3D@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf3D()
{
    if (Vf13())
    {
        CameraManager* camera = m_camera.LookUp();
        ControlsManager* controls = m_controls.LookUp();
        if (camera && controls && !m_unknown556 && !controls->m_freeCameraMode && !camera->m_isFirstPerson)
            camera->SwitchToFirstPerson(true, 0.0f);
    }
}

// Switches a local player's camera back to first-person view scaled by the given speed.
// FUNCTION: 007c48f0 ?SwitchToFirstPersonIn@humanPlayer@sr@@QAEXM@Z
void humanPlayer::SwitchToFirstPersonIn(float speed)
{
    if (Vf13())
    {
        CameraManager* camera = m_camera.LookUp();
        ControlsManager* controls = m_controls.LookUp();
        if (camera && controls && !m_unknown556 && !controls->m_freeCameraMode && !camera->m_isFirstPerson)
            camera->SwitchToFirstPerson(true, float(double(camera->m_unknown158) / double(speed)));
    }
}

// Tells whether the player's controls exist and have the flag at offset 0x1b8 set.
// FUNCTION: 007c4c90 ?HasControlsFlag1B8@humanPlayer@sr@@QAEHXZ
int humanPlayer::HasControlsFlag1B8()
{
    ControlsManager* controls = m_controls.LookUp();
    if (controls && controls->m_isMenuOpen != 0)
        return 1;
    return 0;
}

// Returns whether the selection wheel is open and fills out what is selected in it.
// FUNCTION: 007c4cf0 ?GetWheelSelection@humanPlayer@sr@@QAE_NPA_N00@Z
bool humanPlayer::GetWheelSelection(bool* isMagic, bool* isOther, bool* isNothing)
{
    if (m_isWheelOpen)
    {
        if (isMagic != 0 && isOther != 0 && isNothing != 0)
        {
            HUDWindow* window = m_window.LookUp();
            if (window != 0)
            {
                HUDBinding* wheel = (HUDBinding*)window->GetBindingWheel();
                *isMagic = wheel->IsMagicSelected();
                *isNothing = wheel->IsNothingSelected();
                *isOther = wheel->IsTechSelected() || wheel->IsItemSelected();
            }
        }
    }
    return IsWheelOpen();
}

// Opens or closes the selection wheel when allowed by player state, game type, and m_isWheelAllowed.
// FUNCTION: 007c4db0 ?SetWheelOpen@humanPlayer@sr@@QAEX_N@Z
void humanPlayer::SetWheelOpen(bool open)
{
    if (open && IsDead())
        open = false;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->m_areStatisticsShown || gameType->m_areScoresShown)
        open = false;
    if (!gameType->Vf93((int)this))
        open = false;
    // ORIGINAL BUG / INVERTED NAME: m_isWheelAllowed (+0x67d) blocks opening the wheel when non-zero.
    if (m_isWheelAllowed)
        open = false;
    m_isWheelOpen = open;
    HUDWindow* window = m_window.LookUp();
    if (window)
        window->SetBindingWheelVisible(open);
}

// Uses the magic or thrown item currently chosen in the selection wheel.
// FUNCTION: 007c4e70 ?UseWheelSelection@humanPlayer@sr@@QAEXXZ
void humanPlayer::UseWheelSelection()
{
    HUDWindow* window = m_window.LookUp();
    Biped* biped = GetBiped().LookUp();
    if (biped && window && m_wheelTimer == 0.0f)
    {
        HUDBinding* wheel = (HUDBinding*)window->GetBindingWheel();
        int magic = wheel->GetSelectedMagic();
        int item = wheel->GetSelectedItem();
        bool result;
        if (magic != -1)
        {
            BipedModel* model = biped->GetBipedModel();
            Vec3 target;
            target.x = 3.402823466e+38F;
            target.y = 3.402823466e+38F;
            target.z = 3.402823466e+38F;
            result = biped->CastMagic(model, magic, target);
            if (!result)
                return;
            m_wheelMagic = magic;
        }
        else
        {
            if (item == -1)
                return;
            result = biped->StartThrow(item);
        }
        if (result)
            m_wheelTimer = 0.3333f;
    }
}

// Assigns the currently selected wheel entry to a quick slot, or clears the slot if it already matches.
// FUNCTION: 007c4fb0 ?AssignWheelToQuickSlot@humanPlayer@sr@@QAEXH@Z
void humanPlayer::AssignWheelToQuickSlot(int slot)
{
    HUDWindow* window = m_window.LookUp();
    if (!window)
        return;
    HUDBinding* wheel = (HUDBinding*)window->GetBindingWheel();
    int tech = wheel->GetSelectedTech();
    int magic = wheel->GetSelectedMagic();
    int item = wheel->GetSelectedItem();
    if (tech != -1)
    {
        if (m_quickSlots[1][slot].m_tech == tech)
        {
            RequestQuickSlot(slot, -1, -1, -1);
            wheel->ClearSelection();
            return;
        }
        if (HasTech(tech))
        {
            wheel->ConfirmSelection();
            RequestQuickSlot(slot, tech, -1, -1);
            return;
        }
        wheel->ClearSelection();
        RequestQuickSlot(slot, tech, -1, -1);
        return;
    }
    if (magic != -1)
    {
        if (m_quickSlots[1][slot].m_magic == magic)
        {
            wheel->ClearSelection();
            RequestQuickSlot(slot, -1, -1, -1);
            return;
        }
        if (HasMagic(magic))
        {
            wheel->ConfirmSelection();
            RequestQuickSlot(slot, -1, magic, -1);
            return;
        }
        wheel->ClearSelection();
        RequestQuickSlot(slot, -1, magic, -1);
        return;
    }
    if (m_quickSlots[1][slot].m_item == item)
    {
        wheel->ClearSelection();
        RequestQuickSlot(slot, -1, -1, -1);
        return;
    }
    wheel->ConfirmSelection();
    RequestQuickSlot(slot, -1, -1, item);
}

// Updates character control and, in a joined running match, copies the biped's throw angles to the camera.
// FUNCTION: 007c5140 ?UpdateCharacterControl@humanPlayer@sr@@UAEXXZ
void humanPlayer::UpdateCharacterControl()
{
    srPlayer::UpdateCharacterControl();
    Biped* biped = GetBiped().LookUp();
    if (!biped)
        return;
    if (!biped->IsControlledHere())
        return;
    if (!biped->IsLoose())
        return;
    Netlib::LockNetwork();
    if (g_gameConnection.IsJoined() && g_gameConnection.m_localGameClient->IsRunning())
    {
        CameraManager* camera = m_camera.LookUp();
        if (camera)
            camera->SetAngles(biped->GetThrowAngles());
    }
    Netlib::UnlockNetwork();
}

// Forwards a number key press to the HUD window if it exists.
// FUNCTION: 007c5200 ?NumberKeyToHud@humanPlayer@sr@@QAE_NH@Z
bool humanPlayer::NumberKeyToHud(int key)
{
    HUDWindow* window = m_window.LookUp();
    if (window)
        return window->OnNumberKey((void*)key);
    return false;
}

// Forwards a button event to the HUD window if it exists.
// FUNCTION: 007c5260 ?ButtonToHud@humanPlayer@sr@@QAE_NHMM_N@Z
bool humanPlayer::ButtonToHud(int button, float x, float y, bool isPressed)
{
    HUDWindow* window = m_window.LookUp();
    if (window)
        return window->OnButton(button, x, y, isPressed);
    return false;
}

// Forwards a stick movement to the HUD window unless a menu consumes it.
// FUNCTION: 007c52e0 ?MoveInHud@humanPlayer@sr@@QAE_NMM_N@Z
bool humanPlayer::MoveInHud(float x, float y, bool isMouse)
{
    struct AppFlags { char pad[0x650]; bool m_flag650; };
    struct SceneFlags { char pad[0x24]; bool m_flag24; };
    if (((AppFlags*)g_application)->m_flag650 && isMouse)
    {
        SceneFlags* scene = CXUISceneManager::s_instance ? (SceneFlags*)CXUISceneManager::s_instance->m_lastScene : 0;
        if (!scene || scene->m_flag24)
            return true;
    }
    HUDWindow* window = m_window.LookUp();
    if (window)
        return window->OnStickMoved(x, y, isMouse);
    return false;
}

// Forwards a mouse look movement to the HUD window unless a menu consumes it.
// FUNCTION: 007c5390 ?LookInHud@humanPlayer@sr@@QAE_NMM_N@Z
bool humanPlayer::LookInHud(float x, float y, bool isMouse)
{
    struct AppFlags { char pad[0x650]; bool m_flag650; };
    struct SceneFlags { char pad[0x24]; bool m_flag24; };
    SceneFlags* scene;
    if (((AppFlags*)g_application)->m_flag650 && isMouse &&
        (!CXUISceneManager::s_instance || (scene = (SceneFlags*)CXUISceneManager::s_instance->m_lastScene) == 0 || scene->m_flag24))
        return true;
    HUDWindow* window = m_window.LookUp();
    if (window)
        return window->OnMouseMoved(x, y, isMouse);
    return false;
}

// Sends the frame's controller vibration to input, or stops it when disabled or on mouse and keyboard.
// FUNCTION: 007c5440 ?UpdateRumble@humanPlayer@sr@@QAEXXZ
void humanPlayer::UpdateRumble()
{
    Biped* biped = GetBiped().LookUp();
    if (biped && biped->IsMouseAndKeyboard() == 1)
        m_hasRumble = false;
    if (Netlib::LocalUser::s_users[m_unknown100] != 0 && !g_playerProfiles.GetProfile(*(Netlib::LocalUserIndex*)&m_unknown100)->m_usesVibration)
        m_hasRumble = false;
    if (m_hasRumble)
    {
        g_input->SetVibration(Vf16(), m_rumbleFirst, m_rumbleSecond);
        m_hasRumble = false;
    }
    else
    {
        g_input->StopVibration(Vf16());
    }
    m_rumbleFirst = 0.0f;
    m_rumbleSecond = 0.0f;
}

// Returns the nav-point panel of the player's HUD window, or 0.
// FUNCTION: 007c5550 ?GetNavPoints@humanPlayer@sr@@QAEPAVHUDNavPoint@2@XZ
HUDNavPoint* humanPlayer::GetNavPoints()
{
    HUDWindow* window = m_window.LookUp();
    if (window)
    {
        HUDElement* panel = window->GetNavPoints().LookUp();
        if (panel)
            return (HUDNavPoint*)panel;
    }
    return 0;
}

// Returns the buy screen panel of the player's HUD window, or 0.
// FUNCTION: 007c55b0 ?GetBuyScreen@humanPlayer@sr@@QAEPAVHUDBuy@2@XZ
HUDBuy* humanPlayer::GetBuyScreen()
{
    HUDWindow* window = m_window.LookUp();
    if (window)
    {
        HUDElement* panel = window->FindPanel(0x11);
        if (panel)
            return (HUDBuy*)panel;
    }
    return 0;
}

// Opens the buy screen when the wheel is closed and the game type allows buying.
// FUNCTION: 007c5610 ?Vf39@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf39()
{
    if (!m_isWheelOpen && g_gameType->CanBuy(this))
    {
        HUDWindow* window = m_window.LookUp();
        if (window)
        {
            HUDElement* panel = window->FindPanel(0x11);
            if (panel)
                panel->SetVisible(true);
        }
    }
}

// Closes the buy screen panel.
// FUNCTION: 007c5660 ?Vf3A@humanPlayer@sr@@UAEXXZ
void humanPlayer::Vf3A()
{
    HUDWindow* window = m_window.LookUp();
    if (window)
    {
        HUDElement* panel = window->FindPanel(0x11);
        if (panel)
            panel->SetVisible(false);
    }
}

// Returns whether the buy screen is visible and writes its current page to out if non-null.
// FUNCTION: 007c56c0 ?IsBuyScreenOpen@humanPlayer@sr@@UAE_NPAH@Z
bool humanPlayer::IsBuyScreenOpen(int* page)
{
    HUDWindow* window = m_window.LookUp();
    if (window)
    {
        HUDBuy* buy = (HUDBuy*)window->FindPanel(0x11);
        if (buy)
        {
            if (page)
                *page = buy->GetPage();
            return buy->IsVisible();
        }
    }
    return false;
}

// Shows HUD panel 0x12 unless the selection wheel is open.
// FUNCTION: 007c5740 ?ShowHud@humanPlayer@sr@@QAEXXZ
void humanPlayer::ShowHud()
{
    if (!m_isWheelOpen)
    {
        HUDWindow* window = m_window.LookUp();
        if (window)
        {
            HUDElement* panel = window->FindPanel(0x12);
            if (panel)
                panel->SetVisible(true);
        }
    }
}

// Hides HUD panel 0x12.
// FUNCTION: 007c5780 ?HideHud@humanPlayer@sr@@QAEXXZ
void humanPlayer::HideHud()
{
    HUDWindow* window = m_window.LookUp();
    if (window)
    {
        HUDElement* panel = window->FindPanel(0x12);
        if (panel)
            panel->SetVisible(false);
    }
}

// Calls vtable slot 7 (shutdown) on the player's HUD window if it exists.
// FUNCTION: 007c5850 ?ReleaseHud@humanPlayer@sr@@QAEXXZ
void humanPlayer::ReleaseHud()
{
    HUDWindow* window = m_window.LookUp();
    if (window)
        window->Release();
}

// Shows or hides the player's HUD window.
// FUNCTION: 007c58b0 ?SetHudVisible@humanPlayer@sr@@QAEX_N@Z
void humanPlayer::SetHudVisible(bool visible)
{
    HUDWindow* window = m_window.LookUp();
    if (window)
        window->SetVisible(visible);
}

// Removes a HUD element from the player's per-player panel list.
// FUNCTION: 007c5910 ?RemoveScreenElement@humanPlayer@sr@@QAEXPAVHUDElement@2@@Z
void humanPlayer::RemoveScreenElement(HUDElement* element)
{
    m_panels.RemoveObject(element);
}

// Creates a network transaction that sets whether a player has Shadowrun Fever.
// FUNCTION: 007c5c00 ?CreateFeverTransaction@sr@@YAPAVGameUserTransaction@PCNetwork@@ABVUserIdentifier@Netlib@@_N@Z
PCNetwork::GameUserTransaction* CreateFeverTransaction(const Netlib::UserIdentifier& user, bool hasFever)
{
    PCNetwork::GameUserTransaction* transaction = new PCNetwork::GameUserTransaction;
    transaction->m_kind = PCNetwork::GameUserTransaction::kFever;
    transaction->m_user = user;
    transaction->m_hasFever = hasFever;
    return transaction;
}

// Asks Games for Windows LIVE for data of the user, used for the achievements.
// FUNCTION: 007c6060 ?RequestPicture@humanPlayer@sr@@QAEXH@Z
void humanPlayer::RequestPicture(int unknown)
{
    if (Vf13())
    {
        Netlib::NetworkLockHolder lock;
        PCNetwork::GameUser* user = g_gameConnection.FindUser(m_user);
        g_gameConnection.SubmitTransaction(CreateFeverTransaction(user->m_identifier, true));
    }
}

// Left out: 007c6250 ?UpdateCameraShake@humanPlayer@sr@@QAEXH@Z (best plain-C++ attempt was 5071/5075 bytes, 8.7%; see notes.md)

// Left out: 007c7630 ?SetMarkerNumber@humanPlayer@sr@@QAEXHH@Z (best plain-C++ attempt was 120/120 bytes, 95.0%; see notes.md)

// Loads the camera manager of the player from the game data and binds it to the player.
// FUNCTION: 007c7700 ?LoadCameraManager@humanPlayer@sr@@QAEXXZ
void humanPlayer::LoadCameraManager()
{
    ShellData* shell = (ShellData*)g_application->GetShellData();
    ErrorList errors;
    CameraManager* camera = (CameraManager*)CreateFromFile(shell->m_unknown398, &errors, (HandlePool)4, CameraManager::s_class);
    m_camera = camera;
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load or save, check spew log"))
            __debugbreak();
    }
    camera->SetPlayer(this);
}

// Left out: 007c7830 ?LoadControlsManager@humanPlayer@sr@@QAEXXZ (best plain-C++ attempt was 578/578 bytes, 94.3%; see notes.md)

// Left out: 007c80c0 ?SetUpScreen@humanPlayer@sr@@QAEXXZ (best plain-C++ attempt was 514/506 bytes, 40.7%; see notes.md)

// Left out: 007c8f20 ??0humanPlayer@sr@@QAE@PAVClassData@@@Z (best plain-C++ attempt was 1549/1556 bytes, 14.7%; see notes.md)
}

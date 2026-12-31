// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptPlayer.cpp - the name is ours, the exe does not give the original one away.
// Somebody who takes part in the game. The functions are at 0x0050e8b0-0x0050f73c in the exe.
#include "AdeptPlayer.h"
#include "AdeptEntityManager.h"
#include "AdeptGameType.h"
#include "AdeptVoiceManager.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameLog.h"
#include "Stream.h"
#include "Team.h"

namespace Adept
{
NodeClassData* Player::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20ca0

// FUNCTION: 0050e8b0 ?UnregisterClass@Player@Adept@@SAXXZ
void Player::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 0050e940 ?Load@Player@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Player::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0050e970 ?Save@Player@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Player::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// Asks the object manager to put the player on another team, unless they are on it already.
// FUNCTION: 0050e980 ?RequestTeam@Player@Adept@@UAEXABUTeamId@@@Z
void Player::RequestTeam(const TeamId& team)
{
    EntityManager* entityManager = g_entityManager;
    TeamId wanted = team;
    if (wanted.m_value != m_team.m_value)
        entityManager->RequestTeam(this, wanted);
}

// Returns whether one of two players has muted the other one.
// FUNCTION: 0050e9b0 ?IsEitherMuted@Player@Adept@@QAE_NPBV12@@Z
bool Player::IsEitherMuted(const Player* other)
{
    if (!other || !g_voiceManager)
        return false;
    return g_voiceManager->IsEitherMuted(this, other);
}

// FUNCTION: 0050ea10 ?RegisterClass@Player@Adept@@SAXXZ
void Player::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Player", Node::s_class, kClassGroupAdept, 182, 0, s_versions, 0);
}

// FUNCTION: 0050eb30 ??1Player@Adept@@UAE@XZ
// FUNCTION: 0050f160 ??_GPlayer@Adept@@UAEPAXI@Z
Player::~Player()
{
    if (m_ai.LookUp())
        m_ai.Get()->ReleaseLater();
}

// FUNCTION: 0050ec00 ?HasCharacter@Player@Adept@@UAE_NXZ
bool Player::HasCharacter() { return true; }

// FUNCTION: 0050ec10 ?SaveGame@Player@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Player::SaveGame(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0050ec20 ?LoadGame@Player@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Player::LoadGame(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0050ec30 ?PutAwaySpells@Player@Adept@@UAEXXZ
void Player::PutAwaySpells() {}

// FUNCTION: 0050ec40 ?SendSpells@Player@Adept@@UAEXXZ
void Player::SendSpells() {}

// FUNCTION: 0050ec50 ?Vf13@Player@Adept@@UAE_NXZ
bool Player::Vf13() { return m_unknown104; }

// FUNCTION: 0050ec60 ?Vf14@Player@Adept@@UAE_NXZ
bool Player::Vf14() { return m_unknown105; }

// Always -2; what the number stands for is not known.
// FUNCTION: 0050ec70 ?Vf15@Player@Adept@@UAEHXZ
int Player::Vf15() { return -2; }

// Always -1; what the number stands for is not known.
// FUNCTION: 0050ec80 ?Vf16@Player@Adept@@UAEHXZ
int Player::Vf16() { return -1; }

// FUNCTION: 0050ec90 ?SetVf13@Player@Adept@@UAEX_N@Z
void Player::SetVf13(bool value) { m_unknown104 = value; }

// FUNCTION: 0050eca0 ?SetVf14@Player@Adept@@UAEX_N@Z
void Player::SetVf14(bool value) { m_unknown105 = value; }

// FUNCTION: 0050ecb0 ?SaveStats@Player@Adept@@UAEPAXXZ
void* Player::SaveStats() { return 0; }

// FUNCTION: 0050ecc0 ?RestoreStats@Player@Adept@@UAEXPAX@Z
void Player::RestoreStats(void* stats) {}

// FUNCTION: 0050ecd0 ?GetStartData@Player@Adept@@UAEPAXXZ
void* Player::GetStartData() { return 0; }

// FUNCTION: 0050ece0 ?SetStartData@Player@Adept@@UAEXPBX@Z
void Player::SetStartData(const void* data) {}

// FUNCTION: 0050ecf0 ?Vf1D@Player@Adept@@UAEXXZ
void Player::Vf1D() {}

// FUNCTION: 0050ed00 ?Vf1E@Player@Adept@@UAEXXZ
void Player::Vf1E() {}

// FUNCTION: 0050ed10 ?Vf1F@Player@Adept@@UAEXXZ
void Player::Vf1F() {}

// FUNCTION: 0050ed20 ?IsHuman@Player@Adept@@UAE_NXZ
bool Player::IsHuman() { return false; }

// FUNCTION: 0050ed30 ?Rumble@Player@Adept@@UAEXMM@Z
void Player::Rumble(float first, float second) {}

// FUNCTION: 0050ed40 ?RotateView@Player@Adept@@UAEXABUMatrix4x3@@@Z
void Player::RotateView(const Matrix4x3& delta) {}

// FUNCTION: 0050ed50 ?AddStickInput@Player@Adept@@UAEXMMMM@Z
void Player::AddStickInput(float a, float b, float c, float d) {}

// FUNCTION: 0050ed60 ?Vf27@Player@Adept@@UAEXHMMM@Z
void Player::Vf27(int axis, float a, float b, float c) {}

// FUNCTION: 0050ed70 ?Vf28@Player@Adept@@UAEXHMMM@Z
void Player::Vf28(int axis, float a, float b, float c) {}

// FUNCTION: 0050ed80 ?Vf29@Player@Adept@@UAEXHMMM@Z
void Player::Vf29(int axis, float a, float b, float c) {}

// FUNCTION: 0050ed90 ?Vf2A@Player@Adept@@UAEXHMMM@Z
void Player::Vf2A(int axis, float a, float b, float c) {}

// FUNCTION: 0050eda0 ?SetCharacter@Player@Adept@@UAEXPAVEntity@2@@Z
void Player::SetCharacter(Entity* character) { m_character = character; }

// Releases all objects in the list of a player.
// FUNCTION: 0050ee10 ?ReleaseCameras@Player@Adept@@QAEXXZ
void Player::ReleaseCameras()
{
    for (int i = 0; i < m_cameras.GetCount(); i++)
    {
        m_cameras[i].LookUp()->Release();
        m_cameras[i] = 0;
    }
}

// Moves a player from his old team to a new one and tells his character.
// FUNCTION: 0050eeb0 ?SetTeam@Player@Adept@@UAEXABUTeamId@@@Z
void Player::SetTeam(const TeamId& team)
{
    GameType* gameType = g_gameType;
    if (gameType && gameType->GetNumTeams() > 0)
    {
        Team* oldTeam = gameType->FindTeam(m_team);
        if (oldTeam)
            oldTeam->RemovePlayer(this);
    }
    m_team = team;
    if (gameType && gameType->GetNumTeams() > 0)
    {
        Team* newTeam = gameType->FindTeam(m_team);
        if (newTeam)
            newTeam->AddPlayer(this);
    }
    AIInterface* ai = m_ai.LookUp();
    if (ai)
        ai->SetTeam(m_team);
    if (g_entityManager->m_decidesTeams)
    {
        Entity* character = m_character.Get();
        if (character)
            character->RequestTeam(m_team);
    }
}

// FUNCTION: 0050f070 ??0Player@Adept@@QAE@PAVClassData@@@Z
Player::Player(ClassData* classData) : Node(classData), m_unknown100(4), m_team(0xff)
{
    m_unknown120 = 0;
}

// Takes over the network identity of the user for a player and writes it to the log.
// FUNCTION: 0050f190 ?SetConnection@Player@Adept@@QAEXPAVDyconetConnectionIdentifier@Netlib@@@Z
void Player::SetConnection(Netlib::DyconetConnectionIdentifier* connection)
{
    m_connection = *connection;
    m_unknown104 = false;
    m_unknown105 = false;
    if (connection->IsUnset())
        GAME_LOG(0, "stateofworldapply", ("PlayerAddedChange - No connection, not local"))
    else
        GAME_LOG(0, "stateofworldapply", ("PlayerAddedChange - Connection Identifier %s", connection->GetText()))
}

// Puts an object into the first place of an array of object references.
// FUNCTION: 0050f4f0 ?SetCamera@Player@Adept@@QAEXPBVNode@@@Z
void Player::SetCamera(const Node* camera)
{
    if (m_cameras.GetCount() > 0)
    {
        m_cameras[0] = camera;
        return;
    }
    m_cameras.SetCount(1);
    m_cameras[0] = camera;
}

// Adds an object to the end of a list of object references.
// FUNCTION: 0050f630 ?AddCamera@Player@Adept@@QAEXPBVNode@@@Z
void Player::AddCamera(const Node* camera)
{
    ObjectHandle<Node> handle(camera);
    m_cameras.Add(handle);
}
}

// INLINE: 0050e9e0 ??4?$ObjectHandle@VNode@@@@QAEAAV0@PBVNode@@@Z
// INLINE: 0050ea00 ??A?$ArrayList@V?$ObjectHandle@VNode@@@@@@QAEAAV?$ObjectHandle@VNode@@@@H@Z
// INLINE: 0050eb10 ??1?$ArrayList@V?$ObjectHandle@VNode@@@@@@QAE@XZ
// INLINE: 0050edd0 ??4DyconetConnectionIdentifier@Netlib@@QAEAAV01@ABV01@@Z
// INLINE: 0050efb0 ??0?$ArrayList@V?$ObjectHandle@VNode@@@@@@QAE@XZ
// INLINE: 0050efc0 ?Resize@?$Array@V?$ObjectHandle@VNode@@@@@@QAEXHH@Z
// INLINE: 0050f330 ?SetCount@?$ArrayList@V?$ObjectHandle@VNode@@@@@@QAEXH@Z
// Adds a reference to a node at the end of a list.
// INLINE: 0050f410 ?Add@?$ArrayList@V?$ObjectHandle@VNode@@@@@@QAEHABV?$ObjectHandle@VNode@@@@@Z
// INSTANTIATE: template class ArrayList<ObjectHandle<Node> >;
// INSTANTIATE: template class Array<ObjectHandle<Node> >;

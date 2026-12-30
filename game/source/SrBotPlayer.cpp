// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrBotPlayer.cpp - the name comes from the class sr::botPlayer.
// The bots of Shadowrun as players. The functions are at 0x008fb2b0-0x008fbf88 in the exe.
#include "GameMemory.h"
#include "SrBotPlayer.h"
#include "AdeptWorld.h"
#include "Encounter.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "NamedObjects.h"
#include "NetLock.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrSitAware.h"
#include "SrSpawnCharacter.h"
#include "SrSquad.h"
#include "SrWorldChanges.h"
#include "UserName.h"
#include "World.h"

namespace sr
{
inline void srAI::SetPlayer(const srPlayer& player) { m_player = ObjectHandle<srPlayer>(player); }

ClassData* botPlayer::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5e268

// At most 31 characters of a name.
struct ShortName : Netlib::UserName
{
    ShortName(const wchar_t* text) { Copy(text); }
};

// FUNCTION: 008fb2b0 ?UnregisterClass@botPlayer@sr@@SAXXZ
void botPlayer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008fb2f0 ?Vf44@botPlayer@sr@@UAEHXZ
int botPlayer::Vf44() { return 1; }

// FUNCTION: 008fb310 ??0botPlayer@sr@@QAE@PAVClassData@@@Z
botPlayer::botPlayer(ClassData* classData)
    : srPlayer(classData), m_isExtra(false), m_hasCharacter(false), m_hasNewCharacter(false), m_needsEquipment(false)
{
}

// FUNCTION: 008fb370 ??_GbotPlayer@sr@@UAEPAXI@Z

// FUNCTION: 008fb3a0 ?Load@botPlayer@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void botPlayer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srPlayer::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008fb3d0 ?Save@botPlayer@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void botPlayer::Save(IO::Stream* stream, ErrorList* errors) { srPlayer::Save(stream, errors); }

// A bot has nothing of its own to do here.
// FUNCTION: 008fb300 ?Update@botPlayer@sr@@UAEXXZ
void botPlayer::Update() { srPlayer::Update(); }

// FUNCTION: 008fb3e0 ?SetCharacterModel@botPlayer@sr@@QAEXUResourceId@@@Z
void botPlayer::SetCharacterModel(ResourceId model)
{
    m_startData.m_unknown00 = model;
    SetLook(g_noResource);
}

// Takes over the start data that another machine has sent.
// FUNCTION: 008fb410 ?SetStartData@botPlayer@sr@@UAEXPBX@Z
void botPlayer::SetStartData(const void* data) { m_startData = *(const PCNetwork::PlayerStartData*)data; }

// FUNCTION: 008fb450 ?RegisterClass@botPlayer@sr@@SAXXZ
void botPlayer::RegisterClass()
{
    s_class = new NodeClassData(L"sr::botPlayer", srPlayer::s_class, kClassGroupShadowrun, 519, 0, s_versions, 0);
}

// FUNCTION: 008fb550 ?Create@botPlayer@sr@@SAPAXW4HandlePool@@@Z
void* botPlayer::Create(HandlePool pool) { return new (pool) botPlayer(s_class); }

// Also notes the AI of the character. The master puts the AI into the encounter of the team; that of an extra bot has its squad already.
// FUNCTION: 008fb580 ?BindCharacter@botPlayer@sr@@UAEXPAVBiped@2@_N@Z
void botPlayer::BindCharacter(Biped* character, bool isNew)
{
    srPlayer::BindCharacter(character, isNew);
    m_startData.m_unknown10 = character->GetModelId();
    if (GetObjectManager()->DecidesTeams())
    {
        m_ai = character->GetAI().Get();
        if (!m_isExtra)
        {
            gaia::Encounter* encounter = ((srGameType*)g_gameType)->FindEncounter(m_team);
            gaia::AI* ai = (gaia::AI*)m_ai.Get();
            encounter->AddMember(ai);
        }
    }
}

// Lets go of the character; its AI goes away and gives its name free.
// FUNCTION: 008fb610 ?Vf2C@botPlayer@sr@@UAEXPAVBiped@2@@Z
void botPlayer::Vf2C(Biped* character)
{
    srPlayer::Vf2C(character);
    Adept::AIInterface* ai = m_ai.LookUp();
    if (ai)
    {
        ai->ReleaseLater();
        {
            SharedWString name(L"");
            g_namedObjects->Rename(ai, name);
        }
        m_ai = 0;
    }
    m_hasCharacter = false;
}

// One step after a new character is there it gets the start weapons and what its race can do.
// FUNCTION: 008fb700 ?UpdateCharacterControl@botPlayer@sr@@UAEXXZ
void botPlayer::UpdateCharacterControl()
{
    srPlayer::UpdateCharacterControl();
    if (m_needsEquipment)
    {
        m_needsEquipment = false;
        Adept::GameType* gameType = g_gameType;
        Adept::Entity* character = m_character.Get();
        if (character)
        {
            if (!gameType->Vf35())
                gameType->OrderStartWeapons(character);
            gameType->GiveRaceAbilities(character, this);
        }
    }
    if (m_hasNewCharacter)
    {
        m_hasNewCharacter = false;
        m_needsEquipment = true;
    }
}

// Makes a new character with its AI. That of an extra bot goes into the squad of the last one. With bindsAtOnce it also goes to a
// start place, and the other machines hear that the bot steers it.
// FUNCTION: 008fb780 ?CreateCharacter@botPlayer@sr@@UAEPAVEntity@Adept@@H@Z
Adept::Entity* botPlayer::CreateCharacter(int bindsAtOnce)
{
    srSquad* squad = 0;
    if (m_isExtra && m_ai.Get())
    {
        srAI* ai = (srAI*)m_ai.Get();
        if (ai->GetSrSquad().Get())
            squad = ai->GetSrSquad().Get();
    }
    Adept::Entity* character;
    {
        SharedWString aiName(L"");
        SharedWString name(L"");
        bool isExtra = m_isExtra;
        character = SpawnCharacter(m_startData.m_unknown00, Vec3(0.0f, 2.0f, 0.0f), Angles(0.0f, 3.14159265f, 0.0f), !isExtra, m_team, true,
                                   m_startData.m_unknown08, 0, name, aiName, isExtra);
    }
    srAI* ai = (srAI*)character->GetAI().LookUp();
    ai->SetPlayer(*this);
    if (squad)
    {
        ai->SetSquad(squad);
        squad->AddMember(ai);
    }
    m_startData.m_unknown08 = ai->GetLoadOutPrefId();
    if ((bool&)bindsAtOnce)
    {
        m_hasNewCharacter = true;
        Adept::GameType* gameType = g_gameType;
        character->RequestTeam(m_team);
        Vec3 position;
        Angles angles;
        gameType->PickSpawnPoint(m_team, character->Vf4B(), position, angles, false);
        Matrix4x3 place;
        ((Matrix3x3&)place).SetFromAngles(angles);
        place.position.x = position.x;
        place.position.y = position.y;
        place.position.z = position.z;
        character->MoveTo(place, false);
        GetObjectManager()->QueueChange(new PlayerBindBipedChange(this, character, true, false));
        g_physicsWorld->MoveToSecondCell(character);
    }
    return character;
}

// Puts the character to a start place of the team and shows it.
// FUNCTION: 008fbae0 ?JoinEncounter@botPlayer@sr@@QAEXXZ
void botPlayer::JoinEncounter()
{
    Adept::Entity* character = m_character.LookUp();
    if (character)
    {
        Vec3 position;
        Angles angles;
        Adept::GameType* gameType = g_gameType;
        gameType->PickSpawnPoint(m_team, character->Vf4B(), position, angles, false);
        Matrix4x3 place;
        ((Matrix3x3&)place).SetFromAngles(angles);
        place.position.x = position.x;
        place.position.y = position.y;
        place.position.z = position.z;
        g_physicsWorld->MoveToMainCell(character);
        character->MoveTo(place, false);
    }
}

// The model of the character, or that of the last one when he has none.
// FUNCTION: 008fbbd0 ?GetLook@botPlayer@sr@@UAEABUResourceId@@XZ
const ResourceId& botPlayer::GetLook()
{
    Adept::Entity* character = m_character.LookUp();
    if (character)
        return character->GetModelId();
    return m_startData.m_unknown10;
}

// Gives out a copy of the start data for a machine that joins; the caller deletes it.
// FUNCTION: 008fbc30 ?GetStartData@botPlayer@sr@@UAEPAXXZ
void* botPlayer::GetStartData()
{
    PCNetwork::PlayerStartData* data = new PCNetwork::PlayerStartData;
    *data = m_startData;
    return data;
}

// Takes another name from the table of the game type, because a person has the same one.
// FUNCTION: 008fbcc0 ?ChooseName@botPlayer@sr@@QAEXXZ
void botPlayer::ChooseName()
{
    srGameType* gameType = (srGameType*)g_gameType;
    sitAware* reports = g_sitAware;
    if (reports)
        reports->AnnounceEvent108(this);
    const wchar_t* text = gameType->TakeBotName(m_name);
    SetName(ShortName(text).m_text);
    if (reports)
        reports->AnnounceEvent107(this);
}

// Makes a bot for a team with its number, name and model, gives it the network address of the host and writes a line to the log.
// FUNCTION: 008fbd40 ?Create@botPlayer@sr@@SAPAV12@ABVPlayerIdentifier@Adept@@PB_WABUResourceId@@UTeamId@@@Z
botPlayer* botPlayer::Create(const Adept::PlayerIdentifier& id, const wchar_t* name, const ResourceId& model, TeamId team)
{
    botPlayer* player = new ((HandlePool)4) botPlayer(s_class);
    player->m_id.SetNumber(id);
    player->SetName(name);
    player->SetCharacterModel(model);
    const wchar_t* const& text = name;
    GAME_LOG_TO(1, "srm:botadded", (source, "%S,%d", text, team.m_value));
    {
        Netlib::NetworkLockHolder lock;
        Netlib::DyconetConnectionIdentifier& host = g_gameConnection.m_hostGameClient->m_identifier;
        player->SetConnection(&host);
    }
    player->m_team = team;
    player->SetVf13(false);
    ErrorList errors;
    player->Activate(&errors);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load or save, check spew log"))
            __debugbreak();
    }
    return player;
}
}

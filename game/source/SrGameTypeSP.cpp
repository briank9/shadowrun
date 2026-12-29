// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeSP.cpp - the name is ours, the exe does not give the original one away.
// Game mode class sr::srGameTypeSP (no artifacts, no respawns, buy toggle, per-frame equipment saving).
// The functions are at 0x008b83d0-0x008b8c80 in the exe.
#include "GameMemory.h"
#include "SrGameTypeSP.h"
#include "AdeptEntityManager.h"
#include "BipedModel.h"
#include "GameLog.h"
#include "NetLock.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Team.h"

namespace sr
{
Adept::ReceiverClassData* srGameTypeSP::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5b414

// Unregisters sr::srGameTypeSP and clears its class pointer.
// FUNCTION: 008b83d0 ?UnregisterClass@srGameTypeSP@sr@@SAXXZ
void srGameTypeSP::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008b8400 ??1srGameTypeSP@sr@@UAE@XZ
// FUNCTION: 008b8570 ??_GsrGameTypeSP@sr@@UAEPAXI@Z
srGameTypeSP::~srGameTypeSP() {}

// FUNCTION: 008b8410 ?Vf35@srGameTypeSP@sr@@UAE_NXZ
bool srGameTypeSP::Vf35() { return false; }

// Returns whether buying is currently allowed in this mode.
// FUNCTION: 008b8420 ?CanBuy@srGameTypeSP@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeSP::CanBuy(Adept::Player* player) { return m_canBuy; }

// Sets whether buying is allowed in this mode.
// FUNCTION: 008b8430 ?Vf7C@srGameTypeSP@sr@@UAEX_N@Z
void srGameTypeSP::Vf7C(bool canBuy) { m_canBuy = canBuy; }

// FUNCTION: 008b8440 ?GetCarriedThing@srGameTypeSP@sr@@UAEABV?$ObjectHandle@VWeapon@sr@@@@H@Z
const ObjectHandle<Weapon>& srGameTypeSP::GetCarriedThing(int number) { return m_carriedThing; }

// FUNCTION: 008b8450 ?GetNumCarriedThings@srGameTypeSP@sr@@UAEHXZ
int srGameTypeSP::GetNumCarriedThings() { return 0; }

// Does nothing because this mode has no artifacts.
// FUNCTION: 008b8460 ?ReturnArtifact@srGameTypeSP@sr@@UAEXPAVWeapon@2@@Z
void srGameTypeSP::ReturnArtifact(Weapon* artifact) {}

// FUNCTION: 008b8470 ?GetGoalArea@srGameTypeSP@sr@@UAEPAVAreaOfOperation@gaia@@ABUTeamId@@@Z
gaia::AreaOfOperation* srGameTypeSP::GetGoalArea(const TeamId& team) { return 0; }

// Does nothing because this mode has no artifacts.
// FUNCTION: 008b8480 ?RemoveArtifact@srGameTypeSP@sr@@UAEXXZ
void srGameTypeSP::RemoveArtifact() {}

// Does nothing; match victory is not decided here.
// FUNCTION: 008b8490 ?CheckMatchWon@srGameTypeSP@sr@@UAEXXZ
void srGameTypeSP::CheckMatchWon() {}

// Disallows respawning in this mode.
// FUNCTION: 008b84a0 ?CanRespawn@srGameTypeSP@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeSP::CanRespawn(Adept::Player* player) { return false; }

// Forwards loading to srGameType with the base class key.
// FUNCTION: 008b85a0 ?Load@srGameTypeSP@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeSP::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srGameType::Load(stream, ClassKey(key, s_class), errors);
}

// Forwards saving to srGameType.
// FUNCTION: 008b85d0 ?Save@srGameTypeSP@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeSP::Save(IO::Stream* stream, ErrorList* errors)
{
    srGameType::Save(stream, errors);
}

// Saves the mode's starting weapon into slot 0 for a srPlayer.
// FUNCTION: 008b85e0 ?GiveModeItem@srGameTypeSP@sr@@UAEXPAVPlayer@Adept@@_N@Z
void srGameTypeSP::GiveModeItem(Adept::Player* player, bool isForNextLife)
{
    if (player->IsA(srPlayer::s_class))
        ((srPlayer*)player)->SetSavedWeapon(m_modeItem, 0, 0, 0, isForNextLife);
}

// Requests the player's saved equipment if the player pointer is non-null.
// FUNCTION: 008b8620 ?RestoreEquipment@srGameTypeSP@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameTypeSP::RestoreEquipment(Adept::Player* player)
{
    if (player)
        ((srPlayer*)player)->RequestSavedEquipment();
}

// Ends the running round if team 0 has no living players left.
// FUNCTION: 008b8640 ?DecideRound@srGameTypeSP@sr@@UAEHXZ
int srGameTypeSP::DecideRound()
{
    int reason = m_unknown2CC;
    if (IsRoundRunning() && CountAlive(GetTeam(0)) == 0)
        GoToNextState();
    return reason;
}

// Starts buy time, notifies human players via Vf3A, and logs each player's round start.
// FUNCTION: 008b8680 ?EnterBuyTime@srGameTypeSP@sr@@UAEXXZ
void srGameTypeSP::EnterBuyTime()
{
    srGameType::EnterBuyTime();
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player && player->IsA(humanPlayer::s_class))
                player->Vf3A();
            Adept::GameId id = GetGameId();
            GAME_LOG_WITH(1, "srm:playerroundstart",
            {
                int round = m_round;
                const wchar_t* name = player->m_name.GetText();
                WriteGameLog(source, "%S,%d,%0I64x%0I64x,%d", name, player->GetMoneyByReason(0), id.m_unknown00, id.m_unknown08, round);
            })
        }
    }
}

// FUNCTION: 008b8890 ??0srGameTypeSP@sr@@QAE@PAVClassData@@@Z
srGameTypeSP::srGameTypeSP(ClassData* classData) : srGameType(classData)
{
    m_modeItem = g_noResource;
    m_canBuy = true;
}

// Orders the character's start weapons; if the base call returns false for a Biped whose AI passes Vf37 (or has no AI), orders the model weapon.
// FUNCTION: 008b88e0 ?OrderStartWeapons@srGameTypeSP@sr@@UAE_NPAVEntity@Adept@@@Z
bool srGameTypeSP::OrderStartWeapons(Adept::Entity* character)
{
    if (!srGameType::OrderStartWeapons(character) && character->IsA(Biped::s_class))
    {
        Adept::AIInterface* ai = character->GetAI().Get();
        if (ai && !ai->Vf37())
            return false;
        ((Biped*)character)->OrderStartWeapon();
    }
    return true;
}

// Allocates and constructs an srGameTypeSP instance in the given handle pool.
// FUNCTION: 008b8a40 ?Create@srGameTypeSP@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeSP::Create(HandlePool pool) { return new (pool) srGameTypeSP(s_class); }

// Registers sr::srGameTypeSP with the class system.
// FUNCTION: 008b8a70 ?RegisterClass@srGameTypeSP@sr@@SAXXZ
void srGameTypeSP::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srGameTypeSP", srGameType::s_class, kClassGroupShadowrun, 170, 34, s_versions, Create, 0, 0);
}

// Moves any human players not on team 0 onto team 0 before starting the match.
// FUNCTION: 008b8b70 ?StartMatch@srGameTypeSP@sr@@UAEXXZ
void srGameTypeSP::StartMatch()
{
    ObjectList<Adept::Player>::Iterator it(g_entityManager->GetPlayers());
    while (Adept::Player* player = it.Get())
    {
        ++it;
        if (player->IsA(humanPlayer::s_class) && player->GetTeam().m_value != 0)
        {
            TeamId team(0);
            player->RequestTeam(team);
        }
    }
    srGameType::StartMatch();
}

// Runs the base per-frame update and saves equipment for every living Biped character.
// FUNCTION: 008b8c10 ?NotifyCinemas@srGameTypeSP@sr@@UAEXXZ
void srGameTypeSP::NotifyCinemas()
{
    Netlib::NetworkLockHolder lock;
    srGameType::NotifyCinemas();
    ObjectList<Adept::Player>::Iterator it(g_entityManager->GetPlayers());
    for (Adept::Player* player = it.Get(); player != 0; player = it.Get())
    {
        ++it;
        Adept::Entity* character = player->GetCharacter().LookUp();
        if (character && character->IsA(Biped::s_class))
        {
            Biped* biped = (Biped*)character;
            if (!biped->IsDead(biped->LookUpModel()))
                ((srPlayer*)player)->SaveEquipment(true);
        }
    }
}
}

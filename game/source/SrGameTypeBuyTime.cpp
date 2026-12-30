// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// The time at the start of a round in which the players buy: how it begins and what is done while it runs.
#include "GameMemory.h"
#include "SrGameType.h"
#include "AdeptEntityManager.h"
#include "Application.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameTypeMapReference.h"
#include "ShellData.h"
#include "SrBiped.h"
#include "SrGameTypeSound.h"
#include "SrMission.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "Team.h"
#include "Tech.h"
#include "UserManager.h"

namespace sr
{
// While the scores are shown, a person who is ready for the round takes them away.
// FUNCTION: 00752320 ?StepBuyTime@srGameType@sr@@UAEXXZ
void srGameType::StepBuyTime()
{
    Adept::GameTypeRounds::StepBuyTime();
    if (m_areScoresShown)
    {
        int numTeams = GetNumTeams();
        for (int i = 0; i < numTeams; i++)
        {
            int numPlayers = GetTeam(i)->m_players.GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                ObjectList<Adept::Player>& players = GetTeam(i)->m_players;
                srPlayer* player = (srPlayer*)players.GetAt(j);
                if (player->Vf13() && player->IsReadyForRound())
                    ShowScores(false);
            }
        }
    }
}

// Buying begins: the sounds can come again, the players keep or get their equipment and forget whom they have seen. Each player and
// the round get a line in the log.
// FUNCTION: 0075aa30 ?EnterBuyTime@srGameType@sr@@UAEXXZ
void srGameType::EnterBuyTime()
{
    gaia::gaiaGameType::EnterBuyTime();
    m_unknown20A = false;
    SoundVector::iterator end = m_sounds.end();
    for (SoundVector::iterator i = m_sounds.begin(); i != end; ++i)
    {
        srGameTypeSound* sound = *i;
        sound->m_wasPlayed = false;
    }
    if (m_isMaster)
    {
        if (m_canPauseAI)
            ShowHumanPlayersHud();
        GiveRaceItemsToAll();
    }
    SaveAllEquipment(true);
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        int numPlayers = GetTeam(i)->m_players.GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            ObjectList<Adept::Player>& players = GetTeam(i)->m_players;
                srPlayer* player = (srPlayer*)players.GetAt(j);
            player->ResetSeenCharacters();
            player->m_unknown1D0 = false;
            player->ClearDamage();
            if (player->Vf13() && !m_mission.LookUp()->m_unknown1F2)
                player->Vf39();
            Adept::GameId id = GetGameId();
            GAME_LOG_WITH(1, "srm:playerroundstart",
            {
                int round = m_round;
                const wchar_t* name = player->m_name.GetText();
                WriteGameLog(source, "%S,%d,%0I64x%0I64x,%d", name, player->GetMoneyByReason(0), id.m_unknown00, id.m_unknown08, round);
            })
        }
    }
    if (g_gameConnection.IsJoined())
        g_gameConnection.StartRound();
    if (m_round == 0 && m_unknown68)
    {
        Adept::Application* application = g_application;
        PCNetwork::GameState::MapNumber number = g_gameConnection.GetGameState().m_mapNumber;
        ShellData* shellData = (ShellData*)application->GetShellData();
        Adept::GameTypeMapReference* reference = shellData->GetOtherReference(number);
        if (reference->IsSecondPart() && reference->GetChapter() == 4)
        {
            int user = Netlib::UserManager::s_instance->GetSelectedUser().GetValue();
            Biped* character = ((LocalPlayers*)g_entityManager)->GetBiped(user);
            Tech* tech = character->GetTech(16);
            if (tech)
            {
                tech->SwitchOffAndRecharge(0);
                tech->SwitchOn(0);
            }
        }
    }
    Adept::GameId id = GetGameId();
    GAME_LOG(1, "srm:roundstart", ("%0I64x%0I64x,%d", id.m_unknown00, id.m_unknown08, m_round))
}
}

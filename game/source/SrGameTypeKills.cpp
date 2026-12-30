// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeKills.cpp - the name is ours, the exe does not give the original one away.
// What a machine does when it hears that a player has died: it counts for the players, lets the announcer and the characters speak and
// gives the players of this machine their rewards.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrGameType.h"
#include "AdeptEntityManager.h"
#include "AreaOfOperation.h"
#include "BipedModel.h"
#include "Bitstream.h"
#include "Damage.h"
#include "Dialogue.h"
#include "NodeHandle.h"
#include "LocalUser.h"
#include "NetworkMessage.h"
#include "Spew.h"
#include "SrApplicationParts.h"
#include "SrBiped.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrSeenCharacter.h"
#include "SrSitAware.h"

namespace sr
{
extern bool g_isDedicatedServer;                                       // 0x01942c0c
extern DebugSwitch* g_effectDebug;                                     // 0x01942c94

// One of the bits of KillFlags.
#define FLAG(number) ((unsigned char)((unsigned short&)flags >> (number)) & 1)
#define SAY(event, speaker, target) \
    { SharedWString text(L""); GetDialogue()->Say(event, speaker, target, -1, race, -1, 0, damageType, 0, text, victimPlayer); }
#define SAY_STREAK() { SharedWString text(L""); GetDialogue()->Say(2, victimPlayer, killerPlayer, -1, race, -1, 0, 0, 0, text, 0); }

// Runs on every machine when SendPlayerKilled arrives. Without players of its own a server only counts the kills.
// FUNCTION: 00758370 ?OnPlayerKilled@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void OnPlayerKilled(int type, void* sender, Netlib::Bitstream* message, int unknown)
{
    WriteSpew(0, (Adept::SpewSource*)g_effectDebug, (int)sender, "Notification of player death");
    if (!g_gameType || !g_gameType->IsStarted() || !GetDialogue() || !g_sitAware)
        return;
    Adept::PlayerIdentifier killerId, victimId;
    int minion = 0;
    unsigned flags = 0;
    unsigned long damageType = 0;
    message->Transfer(killerId);
    message->Transfer(victimId);
    message->ReadBits((unsigned short&)flags, 16);
    ((Memory::Bitstream*)message)->ReadDamageType(L"damageType", damageType);
    if (FLAG(4))
        message->Transfer(L"minion", (unsigned short&)minion);
    int race = 0;
    Biped* killer = 0;
    Biped* victim = 0;
    if (killerId.IsUnset() == false)
        killer = ((ObjectManager*)g_entityManager)->FindCharacter(killerId);
    if (victimId.IsUnset() == false)
    {
        victim = ((ObjectManager*)g_entityManager)->FindCharacter(victimId);
        srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&victimId);
        if (player && !FLAG(5))
            player->AddDeath();
        if (victim)
        {
            GetDialogue()->OnKill(victim, killer, damageType == 20);
            race = victim->GetBipedModel()->GetRace();
        }
    }
    srPlayer* victimPlayer = (srPlayer*)g_entityManager->FindPlayer(&victimId);
    srPlayer* killerPlayer = (srPlayer*)g_entityManager->FindPlayer(&killerId);
    if (g_isDedicatedServer)
    {
        if (damageType == 20)
        {
            if (killerPlayer && killerPlayer != victimPlayer)
                killerPlayer->AddKill();
        }
        else if (damageType == 4)
        {
            if (victimPlayer != killerPlayer && killerPlayer)
                killerPlayer->AddKill();
        }
        else if (FLAG(0))
        {
        }
        else if (FLAG(3) && !FLAG(5))
        {
        }
        else if (damageType == 2)
        {
            if (victimPlayer && killerPlayer)
                killerPlayer->AddKill();
        }
        else if (FLAG(4))
        {
            if (victimPlayer && killerPlayer)
            {
                ObjectHandle<Adept::Entity> handle;
                ((NodeHandle&)handle).SetFromIndex(minion);
                if (!FLAG(5))
                    killerPlayer->AddKill();
            }
        }
        else if (FLAG(5) && !FLAG(3))
        {
        }
        else if (FLAG(2) && victimPlayer && killerPlayer)
        {
            killerPlayer->AddKill();
        }
    }
    for (int i = 0; i < 4; ++i)
    {
        Netlib::LocalUserIndex user(i);
        srPlayer* local = (srPlayer*)g_entityManager->GetLocalPlayerByCall((const int&)user);
        if (!local || !local->IsHuman())
            continue;
        ((humanPlayer*)local)->GetWindow().Get();
        if (damageType == 20)
        {
            if (killerPlayer && killerPlayer != victimPlayer)
                killerPlayer->AddKill();
            if (FLAG(5))
                SAY(0x7a, victimPlayer, victimPlayer)
            else if (victimPlayer)
            {
                if (killerPlayer)
                    SAY(0x7c, victimPlayer, killerPlayer)
                else
                    SAY(0x62, victimPlayer, victimPlayer)
            }
        }
        else if (damageType == 4)
        {
            if (victimPlayer != killerPlayer && killerPlayer)
            {
                killerPlayer->AddKill();
                if (killerPlayer->GetStreak() == g_sitAware->m_streakLimit)
                    SAY(2, victimPlayer, killerPlayer)
                SAY(0x61, victimPlayer, killerPlayer)
            }
            else
                SAY(0x61, victimPlayer, victimPlayer)
        }
        else if (FLAG(0))
        {
            if (killerPlayer)
                SAY(1, killerPlayer, killerPlayer)
        }
        else if (FLAG(3) && !FLAG(5))
        {
            if (victimPlayer && killerPlayer)
                SAY(1, victimPlayer, killerPlayer)
        }
        else if (damageType == 2)
        {
            if (victimPlayer)
            {
                if (killerPlayer)
                {
                    SAY(0x60, victimPlayer, killerPlayer)
                    killerPlayer->AddKill();
                    if (killerPlayer->GetStreak() == g_sitAware->GetStreakLimit())
                        SAY_STREAK()
                }
                else
                    SAY(0x6a, victimPlayer, (srPlayer*)0)
            }
        }
        else if (FLAG(4))
        {
            if (victimPlayer && killerPlayer)
            {
                ObjectHandle<Adept::Entity> handle;
                Node* object = ((NodeHandle&)handle).SetFromIndex(minion);
                if (!FLAG(5))
                    killerPlayer->AddKill();
                if (killerPlayer->GetStreak() == g_sitAware->GetStreakLimit())
                    SAY_STREAK()
                if (object)
                {
                    SharedWString text(((const SharedWString*)object->Vf09())->GetText());
                    GetDialogue()->Say(0x5e, victimPlayer, killerPlayer, -1, race, -1, 0, damageType, 0, text, victimPlayer);
                }
                else
                    SAY(0x5f, victimPlayer, killerPlayer)
            }
        }
        else if (FLAG(5) && !FLAG(3))
        {
            if (killerPlayer)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x5d, victim, killer, -1, race, -1, 0, damageType, 0, text, victim);
            }
        }
        else if (FLAG(2) && victimPlayer && killerPlayer)
        {
            killerPlayer->AddKill();
            if (damageType == 19)
            {
                if (!victimPlayer->FindSeenCharacter(killer)->IsSeen())
                    SAY(0x6f, victimPlayer, killerPlayer)
                else
                    SAY(1, victimPlayer, killerPlayer)
            }
            else if (FLAG(7))
                SAY(0x70, victimPlayer, killerPlayer)
            else
                SAY(1, victimPlayer, killerPlayer)
            if (killerPlayer->GetStreak() == g_sitAware->GetStreakLimit())
                SAY_STREAK()
        }
        // What the player of this machine is praised for.
        if (local == killerPlayer && FLAG(2))
        {
            if (FLAG(4))
                killerPlayer->Vf34(16);                                // the minion did it
            else if (victimPlayer && victimPlayer->IsHuman())
            {
                if (!victim || !victim->IsUnknown988())
                    local->Vf34(9);
                int kind = damageType;
                if (kind == 20)
                {
                    switch (killerPlayer->GetWeaponInHand())
                    {
                    case 1: kind = 25; break;
                    case 2: kind = 8; break;
                    case 4: kind = 19; break;
                    case 3: kind = 12; break;
                    case 5: kind = 11; break;
                    case 6: kind = 6; break;
                    case 7: kind = 7; break;
                    case 8: kind = 22; break;
                    }
                }
                switch (kind)
                {
                case 5: local->Vf34(29); break;
                case 6: local->Vf34(28); break;
                case 7: local->Vf34(26); break;
                case 12: local->Vf34(27); break;
                case 11: local->Vf34(24); break;
                case 25: local->Vf34(23); break;
                case 19: local->Vf34(22); break;
                case 22: local->Vf34(25); break;
                case 4: local->Vf34(18); break;
                case 23: local->Vf34(18); break;
                case 2: local->Vf34(19); break;
                }
                if (victim)
                {
                    switch (victim->Vf4B())
                    {
                    case 1: local->Vf34(15); break;
                    case 2: local->Vf34(13); break;
                    case 3: local->Vf34(14); break;
                    }
                }
                if (local->IsDead())
                    local->Vf34(33);
                if (killer)
                {
                    if (killer->IsTechOn(16))
                        local->Vf34(21);
                    if (damageType == 20)
                        local->Vf34(8);
                }
                if (killerPlayer->IsHuman() && victimPlayer->IsHuman())
                {
                    int killerTeam = ((humanPlayer*)killerPlayer)->GetNetworkTeam();
                    int victimTeam = ((humanPlayer*)victimPlayer)->GetNetworkTeam();
                    if ((killerTeam == 0 && victimTeam == 1) || (victimTeam == 0 && killerTeam == 1))
                        local->Vf34(34);
                }
                if (victim && FLAG(6))
                {
                    gaia::AreaOfOperation* area = ((srGameType*)g_gameType)->GetGoalArea(victim->GetTeam());
                    if (area)
                    {
                        const Matrix4x3& place = victim->Vf49(victim->GetElementHandle().Get());
                        // A copy that is gone after this line; cl leaves it where it is.
                        const Vec3* center = &area->GetFirstCenter();
                        Vec3 difference(center->x - place.position.x, center->y - place.position.y, center->z - place.position.z);
                        float distance = difference.Length();
                        if (distance - area->GetLargestExtent().Length() < 10.0)
                            local->Vf34(32);
                    }
                }
            }
        }
        if (victimPlayer && killerPlayer && killer && victim && killer->IsHumanPlayer() && victimPlayer->IsHuman())
            ((humanPlayer*)killerPlayer)->SetUnknown550(victim);
        if (local == g_entityManager->FindPlayer(&victimId))
            local->Vf34(10);
    }
}
}

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrGameTypeRewards.cpp - the name is ours, the exe does not give the original one away.
// End-of-round healing rewards for sr::srGameType.
#include "GameMemory.h"
#include "SrGameType.h"
#include "GameMath.h"
#include "SrPlayer.h"
#include "Team.h"
#include <math.h>
#pragma intrinsic(fabs)

namespace sr
{
// Left out: GetEquipmentValue (0x00755960) - 452/467 bytes, loop and register layout differs in plain C++ after honest tries.
// Left out: PayCarryRewards (0x0075bd40) - 811/811 bytes (99.8%), 1-2 byte float/double conversion diff in plain C++ after honest tries.

// Pays the end-of-round healing reward pool for each team, split among players by their share of healing done.
// FUNCTION: 0075c070 ?PayDamageRewards@srGameType@sr@@QAEXXZ
void srGameType::PayDamageRewards()
{
    int numTeams = GetNumTeams();
    for (int t = 0; t < numTeams; t++)
    {
        Adept::Team* team = GetTeam(t);
        float total = 0.0f;
        int numPlayers = team->GetPlayers().GetCount();
        int i;
        for (i = 0; i < numPlayers; i++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(i);
            if (player)
                total += player->GetDamage();
        }
        if (!(fabsf(total) <= g_epsilon))
        {
            for (i = 0; i < numPlayers; i++)
            {
                srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(i);
                if (!player)
                    continue;
                srPlayer::DamageList::iterator end = player->m_damage.end();
                while (true)
                {
                    Adept::PlayerIdentifier id;
                    bool found = false;
                    float sum = 0.0f;
                    for (srPlayer::DamageList::iterator it = player->m_damage.begin(); it != end; ++it)
                    {
                        if (it->m_amount != 0.0f)
                        {
                            if (!found)
                            {
                                found = true;
                                id.SetNumber(it->m_player);
                            }
                            if (id == it->m_player)
                            {
                                sum = it->m_amount + sum;
                                it->m_amount = 0.0f;
                            }
                        }
                    }
                    if (!found)
                        break;
                    float ratio = sum / total;
                    int amount = (int)((float)m_healMoney * ratio + 0.5);
                    int rem = amount % m_moneyStep;
                    int adj;
                    if ((float)rem < (float)m_moneyStep * 0.5)
                        adj = -rem;
                    else
                        adj = m_moneyStep - rem;
                    GiveMoney(player, adj + amount, 0, true, kMoneyTreeHeal, id, 0, (int)(ratio * 100.0));
                    player->AddMoney(0, kMoney25, (int)sum);
                }
            }
        }
    }
}
}

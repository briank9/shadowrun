// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrPlayerCallOuts.cpp - the name is ours, the exe does not give the original one away.
// What the characters call out when a player asks for it, or a bot does. The line depends on who has the artifact.
#include "GameMemory.h"
#include "SrPlayer.h"
#include "Dialogue.h"
#include "GaiaMission.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeDeathMatch.h"
#include "SrGameTypeExtraction.h"
#include "SrMission.h"
#include "SrWeapon.h"

namespace sr
{
// Probably: asks for help or tells what he does.
// FUNCTION: 0077f9d0 ?CallOut_4A@srPlayer@sr@@UAEXXZ
void srPlayer::CallOut_4A()
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    bool isTheirs = false;
    bool hasArtifact = false;
    bool isOurs = false;
    if (gameType->GetNumCarriedThings())
    {
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (!artifact)
            return;
        if (gameType->IsCarriedBy(m_id))
            hasArtifact = true;
        if (gameType->IsA(srGameTypeCTF::s_class))
        {
            if (artifact->GetTeam().IsAlly(m_team))
                isOurs = true;
            else if (artifact->GetTeam().IsEnemy(m_team))
                isTheirs = true;
        }
        else if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            if (artifact->IsCarried())
            {
                TeamId team(gameType->GetCarryingTeam());
                if (m_team.IsAlly(team))
                    isOurs = true;
                else
                {
                    TeamId sameTeam(gameType->GetCarryingTeam());
                    if (m_team.IsEnemy(sameTeam))
                        isTheirs = true;
                }
            }
            else
            {
                isTheirs = false;
                isOurs = true;
            }
        }
        else if (gameType->IsA(srGameTypeDeathMatch::s_class))
        {
            isTheirs = false;
            isOurs = true;
        }
    }
    const Matrix4x3& transform = character->Vf49(character->GetElementHandle().Get());
    Vec3 position = transform.position;
    int count = 0;
    int race = 0;
    bool isCarrierSeen = false;
    Biped* enemy = GetSeenEnemies(position, count, race, isCarrierSeen);
    if (isOurs)
    {
        if (!hasArtifact)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x4a, character, enemy, count, race, -1, 0, 0, 0, text, 0);
            }
        else
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x4b, character, character, count, race, -1, 0, 0, 0, text, 0);
            }
    }
    else if (isTheirs)
    {
        if (!isCarrierSeen)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x4c, character, enemy, count, race, -1, 0, 0, 0, text, 0);
            }
        else
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x4d, character, enemy, count, race, -1, 0, 0, 0, text, 0);
            }
    }
    else
        {
            SharedWString text(L"");
            GetDialogue()->Say(0x4e, character, enemy, count, race, -1, 0, 0, 0, text, 0);
        }
}

// The same with other lines and the place that he aims at, see UpdateAimedArea.
// FUNCTION: 0077fd80 ?CallOut_4F@srPlayer@sr@@UAEXXZ
void srPlayer::CallOut_4F()
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    bool isOurs = false;
    bool isTheirs = false;
    bool hasArtifact = false;
    if (gameType->GetNumCarriedThings())
    {
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (!artifact)
            return;
        if (gameType->IsCarriedBy(m_id))
            hasArtifact = true;
        if (gameType->IsA(srGameTypeCTF::s_class))
        {
            if (artifact->GetTeam().IsAlly(m_team))
                isOurs = true;
            else if (artifact->GetTeam().IsEnemy(m_team))
                isTheirs = true;
        }
        else if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            if (artifact->IsCarried())
            {
                TeamId team(gameType->GetCarryingTeam());
                if (m_team.IsAlly(team))
                    isOurs = true;
                else
                {
                    TeamId sameTeam(gameType->GetCarryingTeam());
                    if (m_team.IsEnemy(sameTeam))
                        isTheirs = true;
                }
            }
            else
            {
                isTheirs = false;
                isOurs = true;
            }
        }
        else if (gameType->IsA(srGameTypeDeathMatch::s_class))
        {
            isTheirs = false;
            isOurs = true;
        }
    }
    const Matrix4x3& transform = character->Vf49(character->GetElementHandle().Get());
    Vec3 position = transform.position;
    int count = 0;
    int race = 0;
    bool isCarrierSeen = false;
    Biped* enemy = GetSeenEnemies(position, count, race, isCarrierSeen);
    gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
    gaia::AreaOfOperation* area = mission->GetArea(character->GetAreaIndex(), 0);
    if (isOurs)
    {
        if (!hasArtifact)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x4f, character, enemy, count, race, -1, 0, 0, area, text, 0);
            }
        else
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x50, character, character, count, race, -1, 0, 0, area, text, 0);
            }
    }
    else if (isTheirs)
    {
        if (!isCarrierSeen)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x51, character, enemy, count, race, -1, 0, 0, area, text, 0);
            }
        else
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x52, character, enemy, count, race, -1, 0, 0, area, text, 0);
            }
    }
    else
        {
            SharedWString text(L"");
            GetDialogue()->Say(0x53, character, enemy, count, race, -1, 0, 0, area, text, 0);
        }
}

// The same with other lines and the place where he stands. It is also noted for his AI what is going on. Under a lasting effect it is another line.
// FUNCTION: 0077f3f0 ?CallOut_54@srPlayer@sr@@UAEXXZ
void srPlayer::CallOut_54()
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return;
    srAI* found = (srAI*)character->GetAI().Get();
    srAI* ai = 0;
    if (found)
        ai = found;
    if (character->HasLastingEffect())
    {
        {
            SharedWString text(L"");
            GetDialogue()->Say(0x7d, character, character, -1, 0, -1, 0, 0, 0, text, 0);
        }
        return;
    }
    Matrix4x3 eye;
    character->GetThrowTransform(eye);
    Matrix4x3 transform;
    transform = eye;
    Vec3 position = transform.position;
    srGameType* gameType = (srGameType*)g_gameType;
    bool isOurs = false;
    bool isTheirs = false;
    bool hasArtifact = false;
    if (gameType->GetNumCarriedThings())
    {
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (!artifact)
            return;
        if (gameType->IsCarriedBy(m_id))
            hasArtifact = true;
        if (gameType->IsA(srGameTypeCTF::s_class))
        {
            if (artifact->GetTeam().IsAlly(m_team))
                isOurs = true;
            else if (artifact->GetTeam().IsEnemy(m_team))
                isTheirs = true;
        }
        else if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            if (artifact->IsCarried())
            {
                TeamId team(gameType->GetCarryingTeam());
                if (m_team.IsAlly(team))
                    isOurs = true;
                else
                {
                    TeamId sameTeam(gameType->GetCarryingTeam());
                    if (m_team.IsEnemy(sameTeam))
                        isTheirs = true;
                }
            }
            else
            {
                isOurs = true;
                isTheirs = false;
            }
        }
        else if (gameType->IsA(srGameTypeDeathMatch::s_class))
        {
            hasArtifact = false;
            isOurs = true;
            isTheirs = false;
        }
    }
    int count = 0;
    int race = 0;
    bool isCarrierSeen = false;
    Biped* enemy = GetSeenEnemies(position, count, race, isCarrierSeen);
    if (ai)
    {
        if (isCarrierSeen)
            ai->m_order = 1;
        else if (hasArtifact)
            ai->m_order = 3;
        else if (count == 0)
            ai->m_order = 0;
        else if (count == 1)
            ai->m_order = 2;
        else if (count == 2)
            ai->m_order = 4;
        else if (count == 3)
            ai->m_order = 5;
    }
    gaia::AreaOfOperation* area;
    if (!IsHuman())
    {
        gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
        area = mission->FindAreaAt(position, 0.0f, 0);
        if (!area)
            area = mission->FindAreaAt(position, 1.0f, 0);
    }
    else
    {
        gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
        area = mission->GetArea(character->GetAreaIndex(), 0);
    }
    if (isOurs)
    {
        if (!hasArtifact)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x54, character, enemy, count, race, -1, 0, 0, area, text, 0);
            }
        else
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x55, character, character, count, race, -1, 0, 0, area, text, 0);
            }
    }
    else if (isTheirs)
    {
        if (!isCarrierSeen && !m_seesArtifact)
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x56, character, enemy, count, race, -1, 0, 0, area, text, 0);
            }
        else
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x57, character, enemy, count, race, -1, 0, 0, area, text, 0);
            }
    }
    else
        {
            SharedWString text(L"");
            GetDialogue()->Say(0x58, character, enemy, count, race, -1, 0, 0, area, text, 0);
        }
}
}

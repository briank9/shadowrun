// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaInterface.cpp - the name is ours, the exe does not give the original one away.
// What the rest of the game asks the AI for: the state of the present step, the objects that every world needs, distances, and the
// characters of the players. The functions are at 0x005cd320-0x005cd35f, 0x005cd6d0-0x005cdeae and 0x005ce2d0-0x005ce47e in the exe; the
// timers of the scripts and the orders for characters (ScriptTimer.cpp, OrderFormAI.cpp) stand between them, perhaps in the same file.
#include "AIThread.h"
#include "AdeptEntityManager.h"
#include "AdeptPlayer.h"
#include "Encounter.h"
#include "FirstPlayerCharacter.h"
#include "MathHelpers.h"
#include "NamedObjects.h"
#include "Platoon.h"
#include "Squad.h"
#include "WeightedDistance.h"
#include "WorldAI.h"
#include <math.h>

namespace gaia
{
int g_currentTurn;                                                     // 0x01279db0
AIPhase g_aiPhase;                                                     // 0x01279dc4

// A new step of the AI: the first turn is due. See AI::IsActiveThisStep.
// FUNCTION: 005cd320 ?ResetTurn@gaia@@YAXXZ
void ResetTurn() { g_currentTurn = 0; }

// FUNCTION: 005cd330 ?SetAIPhase@gaia@@YAXW4AIPhase@1@@Z
void SetAIPhase(AIPhase phase) { g_aiPhase = phase; }

// FUNCTION: 005cd340 ?Unknown005CD340@gaia@@YAXXZ
void Unknown005CD340() {}
}

// The AI of the character of a player; 0 when there is no such player.
// FUNCTION: 005cd6d0 ?GetPlayerCharacter@@YAPAVAI@gaia@@PBVPlayerIdentifier@Adept@@@Z
gaia::AI* GetPlayerCharacter(const Adept::PlayerIdentifier* id)
{
    Adept::Player* player = g_entityManager->FindPlayer(id);
    if (player)
        return (gaia::AI*)player->GetAI().Get();
    return 0;
}

namespace gaia
{
static __forceinline double Square(double x) { return x * x; }

// FUNCTION: 005cd700 ?GetWeightedDistanceSquared@gaia@@YAMABUVec3@@0@Z
float GetWeightedDistanceSquared(const Vec3& a, const Vec3& b)
{
    Vec3 way = b - a;
    way.y = fabs(a.y - b.y) * 0.5 + way.y;
    double sum = Square(way.x);
    sum += Square(way.y);
    sum += Square(way.z);
    return (float)sum;
}

// FUNCTION: 005cd7d0 ?GetWeightedDistance@gaia@@YAMABUVec3@@0@Z
float GetWeightedDistance(const Vec3& a, const Vec3& b)
{
    Vec3 way = b - a;
    way.y = (float)fabs((float)(a.y - b.y)) * 0.5 + way.y;
    return (float)sqrt((float)(way.x * way.x + way.y * way.y + way.z * way.z));
}

// The AI of the world has the name "worldai".
// FUNCTION: 005cd9b0 ?CreateWorldAI@gaia@@YAXXZ
void CreateWorldAI()
{
    if (g_worldAI == 0)
    {
        AI* world = (AI*)WorldAI::Create((HandlePool)4);
        if (g_namedObjects != 0)
            g_namedObjects->Rename(world, L"worldai");
    }
}

// Two encounters that are always there, each with a platoon and a squad: for the characters of the players, and for those that belong to
// other characters, such as minions.
// FUNCTION: 005cda60 ?CreateStandingGroups@gaia@@YAXXZ
void CreateStandingGroups()
{
    CreateWorldAI();
    AI* encounter = (AI*)Encounter::Create((HandlePool)4);
    AI* platoon = (AI*)Platoon::Create((HandlePool)4);
    AI* squad = (AI*)Squad::Create((HandlePool)4);
    g_namedObjects->Rename(encounter, L"playerencounter");
    encounter->SetOwnName(L"playerencounter");
    g_worldAI->AddMember(encounter);
    platoon->SetOwnName(L"playerplatoon");
    squad->SetOwnName(L"playersquad");
    encounter->AddMember(platoon);
    platoon->AddMember(squad);
    encounter = (AI*)Encounter::Create((HandlePool)4);
    platoon = (AI*)Platoon::Create((HandlePool)4);
    squad = (AI*)Squad::Create((HandlePool)4);
    g_namedObjects->Rename(encounter, L"boundencounter");
    g_worldAI->AddMember(encounter);
    encounter->SetOwnName(L"boundencounter");
    platoon->SetOwnName(L"boundplatoon");
    squad->SetOwnName(L"boundsquad");
    encounter->AddMember(platoon);
    platoon->AddMember(squad);
}
}

// onlyHuman leaves out the players that the computer plays. What Vf13 of a player says is not known yet.
// FUNCTION: 005ce2d0 ?ListCharacters@@YAXPAV?$ObjectList@VAI@gaia@@@@_N1@Z
void ListCharacters(ObjectList<gaia::AI>* list, bool onlyVf13, bool onlyHuman)
{
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    while (Adept::Player* player = i.Get())
    {
        ++i;
        if (onlyVf13 && !player->Vf13())
            continue;
        gaia::AI* character = (gaia::AI*)player->GetAI().LookUp();
        if (character == 0)
            continue;
        if (onlyHuman && !player->IsHuman())
            continue;
        *list += character;
    }
}

// FUNCTION: 005ce3d0 ?GetFirstPlayerCharacter@@YAPAVAI@gaia@@XZ
gaia::AI* GetFirstPlayerCharacter()
{
    ObjectList<gaia::AI> characters;
    ListCharacters(&characters, false, false);
    if (characters.GetCount() == 0)
        return 0;
    return characters.GetAt(0);
}

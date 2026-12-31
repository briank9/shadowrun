// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaLibrary.cpp - the name is ours, the exe does not give the original one away.
// Start and end of the part of the engine for the AI and the scripts. The functions are at 0x00581e10-0x00582022 in the exe.
// CHECKED ELSEWHERE: 005b3790 005b38a0 005b3c80 005b3ca0 005b3d80 005b3df0 005b4010 005b40f0 005b4180 005b44f0 005b45e0 (sorting, only written in Trigger.cpp)
// CHECKED ELSEWHERE: 005ad490 005b0aa0 (in Condition_IsNear.cpp and Condition_IsWithin.cpp)
#include "GaiaLibrary.h"
#include "Action.h"
#include "Action_AI.h"
#include "Action_Alignment.h"
#include "Action_Console.h"
#include "Action_Counter.h"
#include "Action_Delay.h"
#include "Action_Encounter.h"
#include "Action_Migrate.h"
#include "Action_Misc.h"
#include "Action_Timer.h"
#include "Action_Trigger.h"
#include "AI.h"
#include "AIMapData.h"
#include "AreaOfOperation.h"
#include "AreaOpFile.h"
#include "BotNameTable.h"
#include "CinemaTrigger.h"
#include "Condition.h"
#include "Condition_Counter.h"
#include "Condition_Exist.h"
#include "Condition_IsNear.h"
#include "Condition_IsWithin.h"
#include "Condition_OnScreen.h"
#include "Condition_Threat.h"
#include "Encounter.h"
#include "EncounterList.h"
#include "GaiaCinema.h"
#include "GaiaGameType.h"
#include "GaiaMapProperties.h"
#include "GaiaMission.h"
#include "GaiaWorld.h"
#include "GaiaWorldModel.h"
#include "LocatorObject.h"
#include "MissCineCoreAI.h"
#include "MovePoint.h"
#include "MoverAI.h"
#include "Platoon.h"
#include "ScriptStringTable.h"
#include "Squad.h"
#include "SrDifficulty.h"
#include "State.h"
#include "State_Migrate.h"
#include "State_nullLower.h"
#include "State_nullUpper.h"
#include "Trigger.h"
#include "TriggerList.h"
#include "UserConstants.h"
#include "WorldAI.h"

namespace gaia
{
static int s_numUsers;                                                 // 0x01279c0c

// Registers the classes, so that they can be made from files and from their names. Only the first user makes it do so. Returns how
// many users there are now.
// FUNCTION: 00581e10 ?AddLibraryUser@gaia@@YAHXZ
int AddLibraryUser()
{
    if (s_numUsers++ == 0)
    {
        UserConstants::RegisterClass();
        Difficulty::RegisterClass();
        AI::RegisterClass();
        MoverAI::RegisterClass();
        WorldAI::RegisterClass();
        MissCineCoreAI::RegisterClass();
        ScriptStringTable::RegisterClass();
        State::RegisterClass();
        Trigger::RegisterClass();
        TriggerList::RegisterClass();
        CinemaTrigger::RegisterClass();
        Condition::RegisterClass();
        Action::RegisterClass();
        Condition_IsWithin::RegisterClass();
        Condition_OnScreen::RegisterClass();
        Condition_IsNear::RegisterClass();
        Condition_Counter::RegisterClass();
        Condition_Threat::RegisterClass();
        Condition_Exist::RegisterClass();
        Action_Timer::RegisterClass();
        Action_Trigger::RegisterClass();
        Action_Counter::RegisterClass();
        Action_Delay::RegisterClass();
        Action_Misc::RegisterClass();
        Action_AI::RegisterClass();
        Action_Console::RegisterClass();
        Action_Alignment::RegisterClass();
        Action_Migrate::RegisterClass();
        Action_Encounter::RegisterClass();
        Squad::RegisterClass();
        Platoon::RegisterClass();
        AreaOfOperation::RegisterClass();
        AreaOpFile::RegisterClass();
        MovePoint::RegisterClass();
        Encounter::RegisterClass();
        EncounterList::RegisterClass();
        State_nullUpper::RegisterClass();
        State_nullLower::RegisterClass();
        State_Migrate::RegisterClass();
        AIMap_Data::RegisterClass();
        gaiaWorld::RegisterClass();
        botNameTable::RegisterClass();
        gaiaGameType::RegisterClass();
        gaiaMission::RegisterClass();
        gaiaCinema::RegisterClass();
        gaiaMapProperties::RegisterClass();
        gaiaWorldModel::RegisterClass();
        LocatorObject::RegisterClass();
    }
    return s_numUsers;
}

// Takes the classes back, in the opposite order, when the last user has gone. Returns how many users are left.
// FUNCTION: 00581f20 ?RemoveLibraryUser@gaia@@YAHXZ
int RemoveLibraryUser()
{
    if (--s_numUsers == 0)
    {
        LocatorObject::UnregisterClass();
        gaiaWorldModel::UnregisterClass();
        gaiaMapProperties::UnregisterClass();
        gaiaCinema::UnregisterClass();
        gaiaMission::UnregisterClass();
        gaiaGameType::UnregisterClass();
        botNameTable::UnregisterClass();
        gaiaWorld::UnregisterClass();
        AIMap_Data::UnregisterClass();
        State_Migrate::UnregisterClass();
        State_nullLower::UnregisterClass();
        State_nullUpper::UnregisterClass();
        EncounterList::UnregisterClass();
        Encounter::UnregisterClass();
        MovePoint::UnregisterClass();
        AreaOpFile::UnregisterClass();
        AreaOfOperation::UnregisterClass();
        Platoon::UnregisterClass();
        Squad::UnregisterClass();
        Action_Encounter::UnregisterClass();
        Action_Migrate::UnregisterClass();
        Action_Alignment::UnregisterClass();
        Action_Console::UnregisterClass();
        Action_AI::UnregisterClass();
        Action_Misc::UnregisterClass();
        Action_Delay::UnregisterClass();
        Action_Counter::UnregisterClass();
        Action_Trigger::UnregisterClass();
        Action_Timer::UnregisterClass();
        Condition_Exist::UnregisterClass();
        Condition_Threat::UnregisterClass();
        Condition_Counter::UnregisterClass();
        Condition_IsNear::UnregisterClass();
        Condition_OnScreen::UnregisterClass();
        Condition_IsWithin::UnregisterClass();
        Action::UnregisterClass();
        Condition::UnregisterClass();
        CinemaTrigger::UnregisterClass();
        TriggerList::UnregisterClass();
        Trigger::UnregisterClass();
        State::UnregisterClass();
        ScriptStringTable::UnregisterClass();
        MissCineCoreAI::UnregisterClass();
        WorldAI::UnregisterClass();
        MoverAI::UnregisterClass();
        AI::UnregisterClass();
        Difficulty::UnregisterClass();
        UserConstants::UnregisterClass();
    }
    return s_numUsers;
}
}

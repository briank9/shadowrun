// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Migrate.cpp - the name is ours, the exe does not give the original one away.
// Script action: moves AI characters to other groups.
// The functions are at 0x005a93e0-0x005a9cf4 in the exe.
#include "Action_Migrate.h"
#include "ErrorList.h"
#include "Stream.h"
#include "GaiaMission.h"
#include "MissCineCoreAI.h"
#include "MoverAI.h"
#include "NamedObjects.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Migrate::s_class;

static unsigned short s_versions[2];                                   // 0x01279cf8

// FUNCTION: 005a93e0 ?UnregisterClass@Action_Migrate@gaia@@SAXXZ
void Action_Migrate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the script action that moves AI characters to another group.
// FUNCTION: 005a9400 ??0Action_Migrate@gaia@@QAE@PAVClassData@@@Z
Action_Migrate::Action_Migrate(ClassData* classData) : Action(classData) {}

// Destroys the script action that moves AI characters to another group.
// FUNCTION: 005a9480 ??1Action_Migrate@gaia@@UAE@XZ
// FUNCTION: 005a9540 ??_GAction_Migrate@gaia@@UAEPAXI@Z
Action_Migrate::~Action_Migrate() {}

// Creates an object of its class: gets 132 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005a9510 ?Create@Action_Migrate@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Migrate::Create(HandlePool pool) { return new (pool) Action_Migrate(s_class); }

// Loads the settings of the mission script action that moves AI characters to another group.
// FUNCTION: 005a9570 ?Load@Action_Migrate@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Migrate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_goal);
}

// FUNCTION: 005a95c0 ?Save@Action_Migrate@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Migrate::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_goal);
}

// FUNCTION: 005a95f0 ?RegisterClass@Action_Migrate@gaia@@SAXXZ
void Action_Migrate::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Migrate", Action::s_class, kClassGroupGaia, 63, 1, s_versions, Create, 0, 0);
}

// Gives the character a name in the core group of the mission, too, and takes it out of the cut scene it came from.
// FUNCTION: 005a96f0 ?MoveCharacter@Action_Migrate@gaia@@AAEXPAVAI@2@PAVSquad@2@@Z
void Action_Migrate::MoveCharacter(AI* character, Squad* squad)
{
    character->SetSquad(squad);
    gaiaCinema* cinema = (gaiaCinema*)g_mission->FindCinema(character);
    if (cinema)
    {
        AI* cinemaGroup = cinema->GetCoreAI().Get();
        AI* missionGroup = ((gaiaMission*)g_mission)->GetCoreAI().Get();
        SharedWString name = *character->GetName();
        if (!name.IsBlank())
        {
            int length = name.IndexOf(L'\\');
            SharedWString newName;
            newName = *missionGroup->GetName();
            newName += L"\\";
            newName += name.GetText() + length + 1;
            g_namedObjects->Rename(character, newName);
        }
        cinemaGroup->RemoveMember(character);
        cinema->RemoveObject(character);
        if (character->IsA(MoverAI::s_class))
        {
            Adept::Receiver* body = ((MoverAI*)character)->GetEntity()->GetCharacter();
            if (body)
                cinema->RemoveObject(body);
        }
    }
}

// Moves all characters of a squad to a squad, to the squad of the same name in a platoon, or to that of an encounter.
// FUNCTION: 005a98b0 ?MoveSquad@Action_Migrate@gaia@@AAEXPAVSquad@2@PAVAI@2@W4ScriptValueKind@2@@Z
void Action_Migrate::MoveSquad(Squad* squad, AI* goal, ScriptValueKind goalKind)
{
    switch (goalKind)
    {
    case kValueEncounter:
    {
        Platoon* platoon = ((Encounter*)goal)->FindPlatoon(squad->GetPlatoon().Get()->GetOwnName());
        MoveSquad(squad, platoon, kValuePlatoon);
        return;
    }
    case kValuePlatoon:
    {
        Squad* newSquad = ((Platoon*)goal)->FindSquad(squad->GetOwnName());
        MoveSquad(squad, newSquad, kValueSquad);
        return;
    }
    case kValueSquad:
    {
        // The list of the squad changes meanwhile.
        ObjectList<AI>& present = squad->GetMembers();
        ObjectList<AI> members;
        {
            ObjectList<AI>::Iterator i(present);
            while (AI* member = i.Get())
            {
                ++i;
                members += member;
            }
        }
        {
            ObjectList<AI>::Iterator i(members);
            while (AI* member = i.Get())
            {
                ++i;
                MoveCharacter(member, (Squad*)goal);
            }
        }
        return;
    }
    }
}

// ORIGINAL BUG: with a platoon as goal it walks through the squads of the goal, not through those of the platoon.
// FUNCTION: 005a9a80 ?MovePlatoon@Action_Migrate@gaia@@AAEXPAVPlatoon@2@PAVAI@2@W4ScriptValueKind@2@@Z
void Action_Migrate::MovePlatoon(Platoon* platoon, AI* goal, ScriptValueKind goalKind)
{
    switch (goalKind)
    {
    case kValueEncounter:
    {
        Platoon* newPlatoon = ((Encounter*)goal)->FindPlatoon(platoon->GetOwnName());
        MovePlatoon(platoon, newPlatoon, kValuePlatoon);
        return;
    }
    case kValuePlatoon:
    {
        ObjectList<AI>::Iterator i(goal->GetMembers());
        while (AI* squad = i.Get())
        {
            ++i;
            Squad* newSquad = ((Platoon*)goal)->FindSquad(squad->GetOwnName());
            MoveSquad((Squad*)squad, newSquad, kValueSquad);
        }
        return;
    }
    }
}

// Moves the characters of an encounter to the platoons and squads of the same names in another encounter.
// FUNCTION: 005a9b30 ?MoveEncounter@Action_Migrate@gaia@@AAEXPAVEncounter@2@0W4ScriptValueKind@2@@Z
void Action_Migrate::MoveEncounter(Encounter* encounter, Encounter* goal, ScriptValueKind goalKind)
{
    ObjectList<AI>::Iterator i(encounter->GetMembers());
    while (AI* platoon = i.Get())
    {
        ++i;
        Platoon* newPlatoon = goal->FindPlatoon(platoon->GetOwnName());
        MovePlatoon((Platoon*)platoon, newPlatoon, kValuePlatoon);
    }
}

// Mission script action that moves a character, a squad, a platoon or an encounter to another group.
// FUNCTION: 005a9bb0 ?FinishStep@Action_Migrate@gaia@@UAEXXZ
void Action_Migrate::FinishStep()
{
    AICoreObject::FinishStep();
    if (!m_isDone)
    {
        ObjectList<Adept::Receiver> unused;
        Adept::Receiver* target = m_target.GetObject(GetOwner().Get());
        Adept::Receiver* goal = m_goal.GetObject(GetOwner().Get());
        switch (GetTargetKind())
        {
        case kValueCharacter:
            MoveCharacter((AI*)target, (Squad*)goal);
            break;
        case kValueEncounter:
            MoveEncounter((Encounter*)target, (Encounter*)goal, m_goal.GetKind(GetOwner().Get()));
            break;
        case kValuePlatoon:
            MovePlatoon((Platoon*)target, (AI*)goal, m_goal.GetKind(GetOwner().Get()));
            break;
        case kValueSquad:
            MoveSquad((Squad*)target, (AI*)goal, m_goal.GetKind(GetOwner().Get()));
            break;
        }
        m_isDone = true;
    }
}
}

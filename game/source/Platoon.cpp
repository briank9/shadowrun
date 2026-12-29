// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Platoon.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x005a2170-0x005a38c6 in the exe.
#include "Platoon.h"
#include "AIStimulus.h"
#include "Encounter.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "MoverAI.h"
#include "NamedObjects.h"
#include "ResourceManager.h"
#include "Stream.h"
#include "Trigger.h"

namespace gaia
{
Adept::ReceiverClassData* Platoon::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2afc4

// FUNCTION: 005a2170 ?UnregisterClass@Platoon@gaia@@SAXXZ
void Platoon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates an empty platoon, one group of squads.
// FUNCTION: 005a2190 ??0Platoon@gaia@@QAE@PAVClassData@@@Z
Platoon::Platoon(ClassData* classData) : AI(classData)
{
    m_goalWeakness = kWeaknessNone;
    m_moveWeakness = kWeaknessNone;
    m_forgetsStimuli = false;
    m_usesSecondGoals = false;
    m_hasChangedGoals = false;
    m_hasMovedMembers = false;
    m_hasLostMember = false;
    m_unknown1E0 = -99.0;
    m_unknown1E8 = -99.0;
    m_isAwakeAtStart = true;
}

// Destroys a platoon of AI characters with its two script values.
// FUNCTION: 005a22a0 ??1Platoon@gaia@@UAE@XZ
Platoon::~Platoon() {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 005a2320 ?RemoveMember@Platoon@gaia@@UAEXPAVAI@2@@Z
void Platoon::RemoveMember(AI* member) { AI::RemoveMember(member); }

// Begins a step as the base class does. Also asks whether it is its turn, but does nothing with the answer.
// FUNCTION: 005a2330 ?PrepareStep@Platoon@gaia@@UAEXXZ
void Platoon::PrepareStep()
{
    AI::PrepareStep();
    IsActiveThisStep();
}

// Ends the step as the base class does. Also asks whether it is its turn, but does nothing with the answer.
// FUNCTION: 005a2350 ?FinishStep@Platoon@gaia@@UAEXXZ
void Platoon::FinishStep()
{
    AI::FinishStep();
    IsActiveThisStep();
}

// FUNCTION: 005a2400 ?Create@Platoon@gaia@@SAPAXW4HandlePool@@@Z
void* Platoon::Create(HandlePool pool) { return new (pool) Platoon(s_class); }

// Tells whether the group in value has lost as many members as weakness asks for.
// FUNCTION: 005a2460 ?IsWeakened@Platoon@gaia@@QAE_NAAVScriptValue@2@H@Z
bool Platoon::IsWeakened(ScriptValue& value, int weakness)
{
    AI* group = (AI*)value.GetObject(this);
    if (group->CountPlanned() == 0)
        return false;
    switch (weakness)
    {
    case kWeaknessNone:              return false;
    case kWeaknessQuarterDead:       return group->GetShareAlive() <= 0.75f;
    case kWeaknessHalfDead:          return group->GetShareAlive() <= 0.5f;
    case kWeaknessThreeQuartersDead: return group->GetShareAlive() <= 0.25f;
    case kWeaknessFirstDead:         return m_hasLostMember;
    case kWeaknessOneLeft:           return group->CountAlive() == 1 && group->CountPlanned() >= 1;
    case kWeaknessAllDead:           return group->CountAlive() == 0 && group->CountPlanned() >= 1;
    }
    return false;
}

// Changes to the other goals, once, when the losses are high enough.
// FUNCTION: 005a2560 ?TryChangeGoals@Platoon@gaia@@QAEXXZ
void Platoon::TryChangeGoals()
{
    if (!m_hasChangedGoals && m_goalWeakness && IsWeakened(m_goalGroup, m_goalWeakness))
    {
        bool isFirst = m_usesSecondGoals;
        m_hasChangedGoals = true;
        SelectGoals(isFirst);
    }
}

// FUNCTION: 005a25e0 ?RegisterClass@Platoon@gaia@@SAXXZ
void Platoon::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Platoon", AI::s_class, kClassGroupGaia, 0x37, 0, s_versions, Create, 0, 0);
}

// Adds a squad to a platoon and enters it under its full name.
// FUNCTION: 005a26e0 ?AddMember@Platoon@gaia@@UAEXPAVAI@2@@Z
void Platoon::AddMember(AI* member)
{
    if (!g_resourceManager->IsLoadingSavedGame())
    {
        Squad* squad = (Squad*)member;
        squad->SetEncounter(m_encounter.Get());
        squad->SetPlatoon(this);
        SharedWString name;
        name = m_name;
        name += L"\\";
        name += squad->GetOwnName().GetText();
        g_namedObjects->Rename(squad, name);
        squad->SelectGoals(!m_usesSecondGoals);
        AI::AddMember(squad);
    }
}

// Finds a squad, a character or an area of a platoon by its path of names.
// FUNCTION: 005a27e0 ?FindByPath@Platoon@gaia@@QAEPAVReceiver@Adept@@ABVSharedWString@@@Z
Adept::Receiver* Platoon::FindByPath(const SharedWString& path)
{
    if (path.IsBlank())
        return this;
    int depth = path.Count(L'\\');
    SharedWString name;
    name = m_name;
    name += L"\\";
    name += path.GetText();
    Adept::Receiver* object;
    if (depth == 1)
    {
        int end = name.LastIndexOf(L'\\');
        SharedWString squadName(name.GetText());
        squadName.GetBuffer()[end] = 0;
        Squad* squad = (Squad*)g_namedObjects->Find(squadName, false);
        object = squad->FindMember(name);
    }
    else
    {
        SharedWString areaName(*m_encounter.Get()->GetName());
        areaName += L"\\";
        areaName += path.GetText();
        object = g_namedObjects->Find(areaName, false);
        if (object && !object->IsA(AreaOfOperation::s_class))
            object = g_namedObjects->Find(name, false);
    }
    return object;
}

// Returns the team of a platoon, taken from its encounter.
// FUNCTION: 005a29a0 ?GetTeam@Platoon@gaia@@UAEABUTeamId@@XZ
const TeamId& Platoon::GetTeam()
{
    Encounter* encounter = GetEncounter().LookUp();
    if (encounter)
        return encounter->GetTeam();
    return g_noTeam;
}

// Loads a platoon with its squads and the rules for when it changes its goals.
// FUNCTION: 005a2a10 ?Load@Platoon@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Platoon::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_name = L"";
    IO::Read(stream, m_isAwakeAtStart);
    IO::Read(stream, m_forgetsStimuli);
    IO::Read(stream, m_usesSecondGoals);
    IO::Read(stream, m_goalWeakness);
    IO::Read(stream, m_goalGroup);
    IO::Read(stream, m_moveWeakness);
    IO::Read(stream, m_moveGroup);
    unsigned short count = 0;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ErrorList squadErrors;
        Squad* squad = (Squad*)CreateFromStream(stream, &squadErrors, (HandlePool)4, Squad::s_class);
        if (squadErrors.HasErrors())
        {
            squadErrors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        AI::AddMember(squad);
        squad->SetPlatoon(this);
        squad->SelectGoals(!m_usesSecondGoals);
    }
    if (!g_resourceManager->IsLoadingSavedGame())
    {
        if (m_isAwakeAtStart)
            WakeUp();
        else
            Sleep();
    }
}

// FUNCTION: 005a2c70 ?Save@Platoon@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Platoon::Save(IO::Stream* stream, ErrorList* errors)
{
    AI::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_isAwakeAtStart);
    IO::Write(stream, m_forgetsStimuli);
    IO::Write(stream, m_usesSecondGoals);
    IO::Write(stream, m_goalWeakness);
    IO::Write(stream, m_goalGroup);
    IO::Write(stream, m_moveWeakness);
    IO::Write(stream, m_moveGroup);
    unsigned short numSquads = m_members.GetCount();
    IO::Write(stream, numSquads);
    ObjectList<AI>::Iterator i(m_members);
    while (AI* squad = i.Get())
    {
        ++i;
        squad->SaveWithLength(stream, errors);
    }
}

// Rebuilds the full names of the squads and triggers of a platoon after its own name changed.
// FUNCTION: 005a2d90 ?UpdateChildNames@Platoon@gaia@@QAEXXZ
void Platoon::UpdateChildNames()
{
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        if (!trigger->GetScriptName().IsBlank())
        {
            SharedWString name;
            name = m_name;
            name += L"\\";
            name += trigger->GetScriptName().GetText();
            g_namedObjects->Rename((Adept::Receiver*)trigger, name);
        }
    }
    ObjectList<AI>::Iterator j(m_members);
    while (Squad* squad = (Squad*)j.Get())
    {
        ++j;
        SharedWString name;
        name = m_name;
        name += L"\\";
        name += squad->GetOwnName().GetText();
        g_namedObjects->Rename(squad, name);
        squad->UpdateChildNames();
    }
}

// Finds a squad of the platoon by its own name, 0 when there is none.
// FUNCTION: 005a2f90 ?FindSquad@Platoon@gaia@@QAEPAVSquad@2@ABVSharedWString@@@Z
Squad* Platoon::FindSquad(const SharedWString& name)
{
    ObjectList<AI>::Iterator i(m_members);
    while (Squad* squad = (Squad*)i.Get())
    {
        ++i;
        if (!(squad->GetOwnName() != name.GetText()))
            return squad;
    }
    return 0;
}

// Notes the encounter of a platoon and passes it on to all its squads.
// FUNCTION: 005a3040 ?SetEncounter@Platoon@gaia@@QAEXPAVEncounter@2@@Z
void Platoon::SetEncounter(Encounter* encounter)
{
    m_encounter = encounter;
    ObjectList<AI>::Iterator i(m_members);
    while (Squad* squad = (Squad*)i.Get())
    {
        ++i;
        squad->SetEncounter(encounter);
    }
}

// FUNCTION: 005a30c0 ?SetTeam@Platoon@gaia@@UAEXABUTeamId@@@Z
void Platoon::SetTeam(const TeamId& team)
{
    ObjectList<AI>::Iterator i(m_members);
    while (AI* squad = i.Get())
    {
        ++i;
        squad->SetTeam(team);
    }
}

// Removes or kills all characters of the platoon, for a mission script.
// FUNCTION: 005a3130 ?PassScriptOrder@Platoon@gaia@@QAEX_N@Z
void Platoon::PassScriptOrder(bool isRemoved)
{
    ObjectList<AI>::Iterator i(m_members);
    while (Squad* squad = (Squad*)i.Get())
    {
        ++i;
        squad->PassScriptOrder(isRemoved);
    }
}

// Sets a mark in all squads of a platoon and starts their counters anew, for a mission script.
// FUNCTION: 005a31a0 ?MarkSquads@Platoon@gaia@@QAEXXZ
void Platoon::MarkSquads()
{
    ObjectList<AI>::Iterator i(m_members);
    while (Squad* squad = (Squad*)i.Get())
    {
        ++i;
        squad->MarkSquads();
    }
}

// Returns the average position of all squads of a platoon.
// FUNCTION: 005a3200 ?GetAveragePosition@Platoon@gaia@@QAE?AUVec3@@XZ
Vec3 Platoon::GetAveragePosition()
{
    Vec3 sum = Vec3::NullVector();
    int count = m_members.GetCount();
    if (count == 0)
        return sum;
    ObjectList<AI>::Iterator i(m_members);
    while (Squad* squad = (Squad*)i.Get())
    {
        ++i;
        sum += squad->GetAveragePosition();
    }
    Vec3 result = sum / (float)count;
    return result;
}

// Returns the smallest box that holds all squads.
// FUNCTION: 005a33b0 ?GetBounds@Platoon@gaia@@QAE?AUBox@@XZ
Box Platoon::GetBounds()
{
    Box bounds;
    if (m_members.GetCount())
    {
        bounds = ((Squad*)m_members.GetAt(0))->GetBounds();
        ObjectList<AI>::Iterator i(m_members);
        ++i;
        while (Squad* squad = (Squad*)i.Get())
        {
            ++i;
            bounds.Include(squad->GetBounds());
        }
    }
    Box result = bounds;
    return result;
}

// Tells all squads of a platoon which of their two sets of goals to use.
// FUNCTION: 005a3570 ?SelectGoals@Platoon@gaia@@UAEX_N@Z
void Platoon::SelectGoals(bool isFirst)
{
    ObjectList<AI>::Iterator i(m_members);
    while (AI* squad = i.Get())
    {
        ++i;
        squad->SelectGoals(isFirst);
    }
}

// Moves the characters of all squads of a platoon to the squads that are set as their next ones.
// FUNCTION: 005a35e0 ?MoveMembers@Platoon@gaia@@QAEXXZ
void Platoon::MoveMembers()
{
    if (m_forgetsStimuli)
    {
        ObjectList<AI>::Iterator i(m_members);
        while (Squad* squad = (Squad*)i.Get())
        {
            ++i;
            ObjectList<AI>::Iterator j(squad->GetMembers());
            while (AI* member = j.Get())
            {
                ++j;
                if (member->IsA(MoverAI::s_class))
                    ((MoverAI*)member)->GetStimulus()->Vf11();
            }
            squad->MoveMembers();
        }
    }
    ObjectList<AI>::Iterator k(m_members);
    while (Squad* squad = (Squad*)k.Get())
    {
        ++k;
        squad->MoveMembers();
    }
}

// Moves the members on as soon as the group is weak enough. That happens only once.
// FUNCTION: 005a36f0 ?TryMoveMembers@Platoon@gaia@@QAEXXZ
void Platoon::TryMoveMembers()
{
    if (!m_hasMovedMembers && m_moveWeakness && IsWeakened(m_moveGroup, m_moveWeakness))
    {
        m_hasMovedMembers = true;
        MoveMembers();
    }
}

// Notes that a member of a platoon has died and tells all squads.
// FUNCTION: 005a3730 ?OnMemberDied@Platoon@gaia@@QAEXPAVAI@2@@Z
void Platoon::OnMemberDied(AI* member)
{
    m_hasLostMember = true;
    ObjectList<AI>::Iterator i(m_members);
    while (Squad* squad = (Squad*)i.Get())
    {
        ++i;
        squad->Vf7E(member);
    }
}

// Puts a platoon back to its start: wakes it up or lets it sleep, and gives its squads their first goals.
// FUNCTION: 005a37a0 ?Vf34@Platoon@gaia@@UAEXXZ
void Platoon::Vf34()
{
    m_hasChangedGoals = false;
    m_hasMovedMembers = false;
    m_goalGroup.ForgetObject();
    m_moveGroup.ForgetObject();
    m_hasLostMember = false;
    if (!IsAsleep())
        Sleep();
    if (m_isAwakeAtStart)
        WakeUp();
    AI::Vf34();
    ObjectList<AI>::Iterator i(m_members);
    while (AI* squad = i.Get())
    {
        ++i;
        squad->SelectGoals(!m_usesSecondGoals);
    }
}

// Per-frame update of a platoon: changes the goals of its squads, or moves their members on, when it is weakened enough.
// FUNCTION: 005a3870 ?Update@Platoon@gaia@@UAE_NXZ
bool Platoon::Update()
{
    AI::Update();
    if (IsActiveThisStep())
    {
        TryChangeGoals();
        TryMoveMembers();
    }
    return true;
}
}

// INLINE: 005a2430 ??_GPlatoon@gaia@@UAEPAXI@Z
// INLINE: 005a23f0 ??$IsA@VPlatoon@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Platoon>() const;

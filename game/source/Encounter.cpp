// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Encounter.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0059b190-0x0059cd60 in the exe.
#include "Encounter.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "NamedObjects.h"
#include "ResourceManager.h"
#include "Stream.h"
#include "Trigger.h"
#include "WorldAI.h"

namespace gaia
{
Adept::ReceiverClassData* Encounter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2ac58

// FUNCTION: 0059b190 ?UnregisterClass@Encounter@gaia@@SAXXZ
void Encounter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 0059b1b0 ?RemoveMember@Encounter@gaia@@UAEXPAVAI@2@@Z
void Encounter::RemoveMember(AI* member) { AI::RemoveMember(member); }

// Leaves the choice to the list of the places where characters may come to life.
// FUNCTION: 0059b1c0 ?FindSpawnPlace@Encounter@gaia@@QAEXABUTeamId@@AAUVec3@@AAUAngles@@ABV?$Array@V?$ObjectHandle@VNode@@@@@@HH@Z
void Encounter::FindSpawnPlace(const TeamId& team, Vec3& place, Angles& angles, const Array<ObjectHandle<Node> >& places, int unknown1,
                               int unknown2)
{
    m_spawnPlaces->FindPlace(team, place, angles, places, unknown1, unknown2);
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 0059b1d0 ?EnterStartStates@Encounter@gaia@@UAEXXZ
void Encounter::EnterStartStates() { AI::EnterStartStates(); }

// Nothing of its own, only the function of the base class.
// FUNCTION: 0059b1e0 ?FinishStart@Encounter@gaia@@UAEXXZ
void Encounter::FinishStart() { AI::FinishStart(); }

// Begins a step. When it is the turn of the encounter, the places where characters may come to life are looked at anew.
// FUNCTION: 0059b1f0 ?PrepareStep@Encounter@gaia@@UAEXXZ
void Encounter::PrepareStep()
{
    AI::PrepareStep();
    if (IsActiveThisStep())
        m_spawnPlaces->Update();
}

// Runs the step of the base class. Also asks whether it is its turn, but does nothing with the answer.
// FUNCTION: 0059b220 ?Update@Encounter@gaia@@UAE_NXZ
bool Encounter::Update()
{
    AI::Update();
    IsActiveThisStep();
    return true;
}

// Ends the step as the base class does. Also asks whether it is its turn, but does nothing with the answer.
// FUNCTION: 0059b240 ?FinishStep@Encounter@gaia@@UAEXXZ
void Encounter::FinishStep()
{
    AI::FinishStep();
    IsActiveThisStep();
}

// Finds a platoon, squad or character of an encounter by its path of names.
// FUNCTION: 0059b430 ?FindByPath@Encounter@gaia@@QAEPAVReceiver@Adept@@ABVSharedWString@@@Z
Adept::Receiver* Encounter::FindByPath(const SharedWString& path)
{
    if (path.IsBlank())
        return this;
    int depth = path.Count(L'\\');
    SharedWString name;
    name = m_name;
    name += L"\\";
    name += path.GetText();
    Adept::Receiver* object;
    if (depth == 2)
    {
        int end = name.LastIndexOf(L'\\');
        SharedWString squadName(name.GetText());
        squadName.GetBuffer()[end] = 0;
        Squad* squad = (Squad*)g_namedObjects->Find(squadName, false);
        object = squad->FindMember(name);
    }
    else
        object = g_namedObjects->Find(name, false);
    return object;
}

// Adds a platoon to an encounter and enters it under its full name.
// FUNCTION: 0059b590 ?AddMember@Encounter@gaia@@UAEXPAVAI@2@@Z
void Encounter::AddMember(AI* member)
{
    if (!g_resourceManager->IsLoadingSavedGame())
    {
        Platoon* platoon = (Platoon*)member;
        platoon->SetEncounter(this);
        SharedWString name;
        name = m_name;
        name += L"\\";
        name += platoon->GetOwnName().GetText();
        g_namedObjects->Rename(platoon, name);
        platoon->UpdateChildNames();
        AI::AddMember(platoon);
    }
}

// Finds an object by its name, first as an encounter and then as a part of this one.
// FUNCTION: 0059b670 ?FindByName@Encounter@gaia@@QAEPAVReceiver@Adept@@ABVSharedWString@@@Z
Adept::Receiver* Encounter::FindByName(const SharedWString& name)
{
    SharedWString fullName;
    if (name.IsBlank())
        return 0;
    Adept::Receiver* object = g_worldAI->FindEncounter(name);
    if (object)
        return object;
    fullName = m_name;
    fullName += L"\\";
    fullName += name.GetText();
    return g_namedObjects->Find(fullName, true);
}

// Saves an encounter with its platoons and areas.
// FUNCTION: 0059b810 ?Save@Encounter@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Encounter::Save(IO::Stream* stream, ErrorList* errors)
{
    AI::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_team);
    unsigned short numPlatoons = m_members.GetCount();
    IO::Write(stream, numPlatoons);
    ObjectList<AI>::Iterator i(m_members);
    while (Platoon* platoon = (Platoon*)i.Get())
    {
        ++i;
        platoon->SaveWithLength(stream, errors);
    }
    unsigned short numAreas = m_areas.size();
    IO::Write(stream, numAreas);
    for (AreaOpFile::Areas::iterator area = m_areas.begin(); area != m_areas.end(); ++area)
        area->LookUp()->SaveWithLength(stream, errors);
}

// Enters the triggers, platoons and areas under their full names again (name of the encounter, backslash, own name), and then their
// children.
// FUNCTION: 0059b960 ?UpdateChildNames@Encounter@gaia@@QAEXXZ
void Encounter::UpdateChildNames()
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
    while (Platoon* platoon = (Platoon*)j.Get())
    {
        ++j;
        SharedWString name;
        name = m_name;
        name += L"\\";
        name += platoon->GetOwnName().GetText();
        g_namedObjects->Rename(platoon, name);
    }
    for (AreaOpFile::Areas::iterator k = m_areas.begin(); k != m_areas.end(); ++k)
    {
        AreaOfOperation* area = k->LookUp();
        SharedWString name;
        name = m_name;
        name += L"\\";
        name += area->GetScriptName().GetText();
        g_namedObjects->Rename((Adept::Receiver*)area, name);
    }
    ObjectList<AI>::Iterator l(m_members);
    while (Platoon* platoon = (Platoon*)l.Get())
    {
        ++l;
        platoon->UpdateChildNames();
    }
}

// Finds a platoon of the encounter by its own name, 0 when there is none.
// FUNCTION: 0059bc90 ?FindPlatoon@Encounter@gaia@@QAEPAVPlatoon@2@ABVSharedWString@@@Z
Platoon* Encounter::FindPlatoon(const SharedWString& name)
{
    ObjectList<AI>::Iterator i(m_members);
    while (Platoon* platoon = (Platoon*)i.Get())
    {
        ++i;
        if (!(platoon->GetOwnName() != name.GetText()))
            return platoon;
    }
    return 0;
}

// Gives an encounter and all its platoons a team.
// FUNCTION: 0059bd40 ?SetTeam@Encounter@gaia@@UAEXABUTeamId@@@Z
void Encounter::SetTeam(const TeamId& team)
{
    m_team = team;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        member->SetTeam(team);
    }
}

// Removes or kills all characters of the encounter, for a mission script.
// FUNCTION: 0059bdb0 ?PassScriptOrder@Encounter@gaia@@QAEX_N@Z
void Encounter::PassScriptOrder(bool isRemoved)
{
    ObjectList<AI>::Iterator i(m_members);
    while (Platoon* platoon = (Platoon*)i.Get())
    {
        ++i;
        platoon->PassScriptOrder(isRemoved);
    }
}

// Sets a mark in all squads of an encounter and starts their counter anew, for a mission script.
// FUNCTION: 0059be20 ?MarkSquads@Encounter@gaia@@QAEXXZ
void Encounter::MarkSquads()
{
    ObjectList<AI>::Iterator i(m_members);
    while (Platoon* platoon = (Platoon*)i.Get())
    {
        ++i;
        platoon->MarkSquads();
    }
}

// Returns the average position of all platoons of an encounter.
// FUNCTION: 0059be80 ?GetAveragePosition@Encounter@gaia@@QAE?AUVec3@@XZ
Vec3 Encounter::GetAveragePosition()
{
    Vec3 sum = Vec3::NullVector();
    int count = m_members.GetCount();
    if (count == 0)
        return sum;
    ObjectList<AI>::Iterator i(m_members);
    while (Platoon* platoon = (Platoon*)i.Get())
    {
        ++i;
        sum += platoon->GetAveragePosition();
    }
    Vec3 result = sum / (float)count;
    return result;
}

// Returns the box that contains all platoons of an encounter.
// FUNCTION: 0059c030 ?GetBounds@Encounter@gaia@@QAE?AUBox@@XZ
Box Encounter::GetBounds()
{
    Box bounds;
    if (m_members.GetCount())
    {
        bounds = ((Platoon*)m_members.GetAt(0))->GetBounds();
        ObjectList<AI>::Iterator i(m_members);
        ++i;
        while (Platoon* platoon = (Platoon*)i.Get())
        {
            ++i;
            bounds.Include(platoon->GetBounds());
        }
    }
    Box result = bounds;
    return result;
}

// Creates an empty encounter, a group of characters made of platoons and squads.
// FUNCTION: 0059c250 ??0Encounter@gaia@@QAE@PAVClassData@@@Z
Encounter::Encounter(ClassData* classData) : AI(classData), m_team(0xff)
{
    m_team = 0xfe;
    m_spawnPlaces = new SpawnPlaces;
    m_spawnPlaces->Clear();
}

// FUNCTION: 0059c700 ?Create@Encounter@gaia@@SAPAXW4HandlePool@@@Z
void* Encounter::Create(HandlePool pool) { return new (pool) Encounter(s_class); }

// FUNCTION: 0059c740 ?RegisterClass@Encounter@gaia@@SAXXZ
void Encounter::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Encounter", AI::s_class, kClassGroupGaia, 0x33, 0, s_versions, Create, 0, 0);
}

// Loads an encounter with its platoons and areas and enters it under its name.
// FUNCTION: 0059c880 ?Load@Encounter@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Encounter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_team);
    {
        unsigned short count = 0;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList platoonErrors;
            Platoon* platoon = (Platoon*)CreateFromStream(stream, &platoonErrors, (HandlePool)4, Platoon::s_class);
            if (platoonErrors.HasErrors())
            {
                platoonErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            platoon->SetEncounter(this);
            AI::AddMember(platoon);
        }
    }
    {
        unsigned short count = 0;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList areaErrors;
            AreaOfOperation* area = (AreaOfOperation*)CreateFromStream(stream, &areaErrors, (HandlePool)4, AreaOfOperation::s_class);
            if (areaErrors.HasErrors())
            {
                areaErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            ObjectHandle<AreaOfOperation> handle;
            handle = area;
            m_areas.push_back(handle);
        }
    }
    if (g_namedObjects)
        g_namedObjects->Add(this);
    UpdateChildNames();
}

// Destroys an encounter and lets go of its areas.
// FUNCTION: 0059cc00 ??1Encounter@gaia@@UAE@XZ
Encounter::~Encounter()
{
    delete m_spawnPlaces;
    m_spawnPlaces = 0;
    for (AreaOpFile::Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
        i->LookUp()->Release();
    m_areas.clear();
}
}

// INLINE: 0059cd40 ??_GEncounter@gaia@@UAEPAXI@Z
// INLINE: 0059c6b0 ?_Tidy@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@IAEXXZ
// INLINE: 0059b400 ??_GPositionInfo@AIMap@gaia@@UAEPAXI@Z
// INLINE: 0059c840 ??1SpawnPlaces@gaia@@QAE@XZ
// INLINE: 0059cbd0 ??_GSpawnPlaces@gaia@@QAEPAXI@Z
// INLINE: 0059b390 ??$IsA@VEncounter@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Encounter>() const;

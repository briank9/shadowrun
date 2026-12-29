// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaMission.cpp - the name is ours, the exe does not give the original one away.
// A mission with its script, its areas, the encounters and the triggers, and what the sound manager wants to know about the areas.
// The functions are at 0x0058bd90-0x00590721 in the exe.
#include "GaiaMission.h"
#include "AICache.h"
#include "AreaOpFile.h"
#include "EncounterList.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "MissCineCoreAI.h"
#include "NamedObjects.h"
#include "SoundArea.h"
#include "AdeptSoundManager.h"
#include "Stream.h"
#include "TriggerList.h"
#include "WorldAI.h"

namespace gaia
{
NodeClassData* gaiaMission::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 5, 6, 8, 9, 10, 0 };   // 0x00f2a228

// FUNCTION: 0058bd90 ?UnregisterClass@gaiaMission@gaia@@SAXXZ
void gaiaMission::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads the saved state as the base class does, and then the map of the AI.
// FUNCTION: 0058c400 ?LoadState@gaiaMission@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaMission::LoadState(IO::Stream* stream, ErrorList* errors)
{
    Adept::Mission::LoadState(stream, errors);
    g_worldAI->GetMap()->Load();
}

// FUNCTION: 0058ccb0 ?RegisterClass@gaiaMission@gaia@@SAXXZ
void gaiaMission::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::gaiaMission", Adept::Mission::s_class, kClassGroupGaia, 73, 10, s_versions, 0);
}

// Returns an area of a map by its kind and number.
// FUNCTION: 0058cdb0 ?GetArea@gaiaMission@gaia@@QAEPAVAreaOfOperation@2@HH@Z
AreaOfOperation* gaiaMission::GetArea(int i, int kind)
{
    if ((unsigned)i >= m_areas[kind].size())
        return 0;
    return m_areas[kind][i].Get();
}

// Returns the number of an area among all areas of its kind.
// FUNCTION: 0058cdf0 ?GetAreaIndex@gaiaMission@gaia@@QAEHPAVAreaOfOperation@2@H@Z
int gaiaMission::GetAreaIndex(AreaOfOperation* area, int kind)
{
    for (unsigned i = 0; i < m_areas[kind].size(); ++i)
    {
        if (area == m_areas[kind][i].LookUp())
            return i;
    }
    return m_areas[kind].size();
}

// Finds the first area of a kind that contains a place or lies close enough to it.
// ORIGINAL BUG: for all kinds the loop goes through the eight kinds, but always looks into the list with the number 9, which is
// behind the end of the lists.
// FUNCTION: 0058ceb0 ?FindAreaAt@gaiaMission@gaia@@QAEPAVAreaOfOperation@2@ABUVec3@@MH@Z
AreaOfOperation* gaiaMission::FindAreaAt(const Vec3& place, float distance, int kind)
{
    int first, end;
    if (kind == kAreaKindAll)
    {
        first = 0;
        end = kNumAreaKinds;
    }
    else
    {
        first = kind;
        end = kind + 1;
    }
    for (int k = first; k < end; ++k)
    {
        for (unsigned i = 0; i < m_areas[kind].size(); ++i)
        {
            AreaOfOperation* area = m_areas[kind][i].LookUp();
            if (area && area->Contains(place, distance))
                return area;
        }
    }
    return 0;
}

// Notes in which sound area a listener is, or which one is at most a metre away.
// FUNCTION: 0058cfc0 ?SetListener@CSoundArea@gaia@@UAEXHABUVec3@@@Z
void CSoundArea::SetListener(int listener, const Vec3& place)
{
    AreaOfOperation* area = m_mission->FindAreaAt(place, 0.0f, gaiaMission::kAreaKindSound);
    if (!area)
        area = m_mission->FindAreaAt(place, 1.0f, gaiaMission::kAreaKindSound);
    m_listenerAreas[listener] = area;
}

// Works out how much a sound is weakened on its way from its area to the nearest listener.
// FUNCTION: 0058d010 ?GetDamping@CSoundArea@gaia@@UAEXABUVec3@@PAM1PAPB_W@Z
void CSoundArea::GetDamping(const Vec3& place, float* damping1, float* damping2, const wchar_t** name)
{
    AreaOfOperation* area = m_mission->FindAreaAt(place, 0.0f, gaiaMission::kAreaKindSound);
    if (!area)
        area = m_mission->FindAreaAt(place, 1.0f, gaiaMission::kAreaKindSound);
    *name = area ? area->GetSoundName().GetText() : 0;
    float result1 = 1.0f;
    float result2 = 1.0f;
    for (int i = 0; i < kNumListeners; i++)
    {
        AreaOfOperation* listenerArea = m_listenerAreas[i].LookUp();
        if (listenerArea == area)
        {
            result1 = 0.0f;
            result2 = 0.0f;
            break;
        }
        if (listenerArea && area)
        {
            int num = listenerArea->GetNumNeighbours();
            for (int j = 0; j < num; j++)
            {
                const AreaOfOperation::Neighbour& neighbour = listenerArea->GetNeighbour(j);
                if (neighbour.m_area.LookUp() == area)
                {
                    if (neighbour.m_damping1 < result1)
                        result1 = neighbour.m_damping1;
                    if (neighbour.m_damping2 < result2)
                        result2 = neighbour.m_damping2;
                    break;
                }
            }
        }
    }
    *damping1 = result1;
    *damping2 = result2;
}

// Saves a mission with the numbers of its script, encounters and triggers and with its areas.
// FUNCTION: 0058d740 ?Save@gaiaMission@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaMission::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::Mission::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_script);
    unsigned short num = (unsigned short)m_encounterFiles.size();
    IO::WriteValue(stream, num);
    for (ResourceIds::iterator id = m_encounterFiles.begin(); id != m_encounterFiles.end(); ++id)
        IO::WriteValue(stream, *id);
    num = (unsigned short)m_spareObjects.size();
    IO::WriteValue(stream, num);
    for (SpareObjects::iterator object = m_spareObjects.begin(); object != m_spareObjects.end(); ++object)
    {
        IO::WriteValue(stream, object->m_id);
        IO::WriteValue(stream, object->m_count);
    }
    num = 0;
    for (int i = 0; i < kNumAreaKinds; i++)
        num += m_areas[i].size();
    IO::WriteValue(stream, num);
    for (int i = 0; i < kNumAreaKinds; i++)
    {
        for (Areas::iterator area = m_areas[i].begin(), end = m_areas[i].end(); area != end; ++area)
            area->LookUp()->SaveWithLength(stream, errors);
    }
    num = (unsigned short)m_areaFileIds.size();
    IO::WriteValue(stream, num);
    for (ResourceIds::iterator id = m_areaFileIds.begin(); id != m_areaFileIds.end(); ++id)
        IO::WriteValue(stream, *id);
    unsigned short numLists = (unsigned short)m_triggerListIds.size();
    IO::WriteValue(stream, numLists);
    for (ResourceIds::iterator id = m_triggerListIds.begin(); id != m_triggerListIds.end(); ++id)
        IO::WriteValue(stream, *id);
    IO::WriteValue(stream, m_unknown84);
    IO::WriteValue(stream, m_unknown88);
    IO::WriteValue(stream, m_unknown8C);
}

// FUNCTION: 0058da90 ??0CSoundArea@gaia@@QAE@PAVgaiaMission@1@@Z
CSoundArea::CSoundArea(gaiaMission* mission) : m_mission(mission)
{
    m_listenerAreas.Resize(kNumListeners);
}

// Returns the sound settings of the area a listener is in, or standard ones.
// FUNCTION: 0058db80 ?GetSettings@CSoundArea@gaia@@UAEABVSharedWString@@H@Z
const SharedWString& CSoundArea::GetSettings(int listener)
{
    static SharedWString s_none;                                       // 0x01279c3c
    AreaOfOperation* area = m_listenerAreas[listener].LookUp();
    if (area)
        return area->GetSoundSettings();
    return s_none;
}

// Loads the script of a mission and enters the areas of the map under their names.
// FUNCTION: 0058dfc0 ?LoadScript@gaiaMission@gaia@@UAEXXZ
void gaiaMission::LoadScript()
{
    ((gaiaMission*)g_mission)->m_cache->Fill(this);
    if (m_script != g_noResource)
    {
        ErrorList errors;
        IO::Resource file(m_script, 1, 1);
        MissCineCoreAI* script = (MissCineCoreAI*)CreateFromStream(&file, &errors, (HandlePool)4, AI::s_class);
        m_coreAI = script;
        m_coreAI.Get()->SetOwner(this);
        SharedWString missionName = *script->GetName();
        for (int i = 0; i < kNumAreaKinds; i++)
        {
            for (unsigned j = 0; j < m_areas[i].size(); j++)
            {
                AreaOfOperation* area = m_areas[i][j].LookUp();
                if (area && !area->GetScriptName().IsBlank())
                {
                    SharedWString name;
                    name = missionName;
                    name += L"\\";
                    if (i == kAreaKindTone)
                        name += L"tone_";
                    name += area->GetScriptName().GetText();
                    g_namedObjects->Rename((Adept::Receiver*)area, name);
                }
            }
        }
    }
}

// Loads the groups of characters (encounters) of a mission.
// FUNCTION: 0058e2a0 ?LoadEncounters@gaiaMission@gaia@@IAEXXZ
void gaiaMission::LoadEncounters()
{
    for (ResourceIds::iterator id = m_encounterFiles.begin(); id != m_encounterFiles.end(); ++id)
    {
        if (*id != g_noResource)
        {
            ErrorList errors;
            IO::Resource file(*id, 1, 1);
            EncounterList* list = (EncounterList*)CreateFromStream(&file, &errors, (HandlePool)4, EncounterList::s_class);
            list->Clear();
            list->Release();
        }
    }
}

// Finds out for every step which teams are in which area of the map, then updates the cut scenes.
// FUNCTION: 0058e410 ?Update@gaiaMission@gaia@@UAEXXZ
void gaiaMission::Update()
{
    for (unsigned i = 0; i < m_areas[0].size(); ++i)
    {
        AreaOfOperation* area = m_areas[0][i].LookUp();
        if (area)
            area->ClearTeams();
    }
    ObjectList<AI>::Iterator i(g_worldAI->GetCharacters());
    while (Adept::Entity* character = (Adept::Entity*)i.Get())
    {
        ++i;
        const Matrix4x3& transform = character->Vf49((Elemental::Element*)character->GetElementHandle().LookUp());
        AreaOfOperation* area = FindAreaAt(transform.position, 0.0f, 0);
        if (area)
            area->AddTeam(character->GetTeam());
    }
    Adept::Mission::Update();
}

// Main part of an AI step: updates the running cut scenes and scripts of a mission.
// FUNCTION: 0058e550 ?RunStep@gaiaMission@gaia@@UAEXXZ
void gaiaMission::RunStep()
{
    ObjectList<Adept::Cinema>::Iterator i(m_runningCinemas);
    while (gaiaCinema* cinema = (gaiaCinema*)i.Get())
    {
        ++i;
        cinema->RunStep();
    }
    ObjectList<Trigger>::Iterator j(m_triggers);
    while (Trigger* trigger = j.Get())
    {
        ++j;
        trigger->Update();
    }
}

// Last part of an AI step: lets the running cut scenes and scripts of a mission finish it.
// FUNCTION: 0058e600 ?FinishStep@gaiaMission@gaia@@UAEXXZ
void gaiaMission::FinishStep()
{
    ObjectList<Adept::Cinema>::Iterator i(m_runningCinemas);
    while (gaiaCinema* cinema = (gaiaCinema*)i.Get())
    {
        ++i;
        cinema->FinishStep();
    }
    ObjectList<Trigger>::Iterator j(m_triggers);
    while (Trigger* trigger = j.Get())
    {
        ++j;
        trigger->FinishStep();
    }
}

// Puts "mission" in front of the names of the triggers.
// FUNCTION: 0058e6b0 ?NameTriggers@gaiaMission@gaia@@IAEXXZ
void gaiaMission::NameTriggers()
{
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        if (!trigger->GetScriptName().IsBlank())
        {
            SharedWString name;
            name = L"mission\\";
            name += trigger->GetScriptName().GetText();
            g_namedObjects->Rename((Adept::Receiver*)trigger, name);
        }
    }
}

// Loads the trigger lists of a mission and takes over their triggers.
// FUNCTION: 0058eab0 ?LoadTriggers@gaiaMission@gaia@@IAEXXZ
void gaiaMission::LoadTriggers()
{
    m_triggers.ReleaseAll();
    for (ResourceIds::iterator id = m_triggerListIds.begin(); id != m_triggerListIds.end(); ++id)
    {
        if (*id != g_noResource)
        {
            ErrorList errors;
            TriggerList* list = (TriggerList*)CreateFromFile(*id, &errors, (HandlePool)4, TriggerList::s_class);
            if (errors.HasErrors())
            {
                errors.Print();
                if (Assert_Message(L"failed load or save, check spew log"))
                    __debugbreak();
            }
            list->MoveTo(m_triggers);
            list->Release();
            ObjectList<Trigger>::Iterator i(m_triggers);
            while (Trigger* trigger = i.Get())
            {
                ++i;
                trigger->SetOwner((const AI*)this);
            }
        }
    }
    NameTriggers();
}

// First part of a step of the AI: loads triggers, cut scenes and encounters once and prepares the cut scenes and triggers.
// FUNCTION: 0058ec90 ?PrepareStep@gaiaMission@gaia@@UAEXXZ
void gaiaMission::PrepareStep()
{
    if (!m_isLoaded)
    {
        LoadTriggers();
        LoadCinemas();
        LoadEncounters();
        m_isLoaded = true;
    }
    ObjectList<Adept::Cinema>::Iterator i(m_runningCinemas);
    while (gaiaCinema* cinema = (gaiaCinema*)i.Get())
    {
        ++i;
        cinema->PrepareStep();
    }
    ObjectList<Trigger>::Iterator j(m_triggers);
    while (Trigger* trigger = j.Get())
    {
        ++j;
        trigger->PrepareStep();
    }
}

// FUNCTION: 0058eed0 ??1gaiaMission@gaia@@UAE@XZ
// FUNCTION: 0058fbe0 ??_GgaiaMission@gaia@@UAEPAXI@Z
gaiaMission::~gaiaMission()
{
    delete m_cache;
    for (int i = 0; i < kNumAreaKinds; ++i)
    {
        for (Areas::iterator area = m_areas[i].begin(), end = m_areas[i].end(); area != end; ++area)
            area->LookUp()->Release();
        m_areas[i].clear();
    }
    m_triggers.ReleaseAll();
    if (g_soundManager)
        g_soundManager->SetSoundArea(0);
    delete m_soundArea;
}

// FUNCTION: 0058fa90 ??0gaiaMission@gaia@@QAE@PAVClassData@@@Z
gaiaMission::gaiaMission(ClassData* classData) : Adept::Mission(classData), m_isLoaded(false)
{
    m_spareObjects.clear();
    m_unknown84 = 2;
    m_unknown88 = 2;
    m_cache = 0;
    m_unknown8C = false;
    m_soundArea = 0;
}

// Collects all areas of a kind, or of all kinds, that contain a place or lie close enough to it.
// FUNCTION: 0058fc10 ?CollectAreasAt@gaiaMission@gaia@@QAEXABUVec3@@AAV?$ObjectList@VAreaOfOperation@gaia@@@@MH@Z
void gaiaMission::CollectAreasAt(const Vec3& place, ObjectList<AreaOfOperation>& areas, float distance, int kind)
{
    int end;
    if (kind == kAreaKindAll)
    {
        kind = 0;
        end = kNumAreaKinds;
    }
    else
        end = kind + 1;
    for (int k = kind; k < end; k++)
    {
        for (unsigned i = 0; i < m_areas[k].size(); i++)
        {
            AreaOfOperation* area = m_areas[k][i].LookUp();
            if (area && area->Contains(place, distance))
                areas += area;
        }
    }
}

// Load (0x0058ff50) is not here yet: one copied handle is read from memory again at another place.
}

// INSTANTIATE: template class std::vector<gaia::gaiaMission::SpareObject, GaiaAllocator<gaia::gaiaMission::SpareObject> >;
// INSTANTIATE: template class std::vector<ResourceId, GaiaAllocator<ResourceId> >;
// INSTANTIATE: template class std::vector<ObjectHandle<gaia::AreaOfOperation>, GaiaAllocator<ObjectHandle<gaia::AreaOfOperation> > >;
// INLINE: 0058bde0 ??0AICache@gaia@@QAE@XZ
// INLINE: 0058cfa0 ??1CSoundArea@gaia@@QAE@XZ
// INLINE: 0058d700 ??_GCSoundArea@gaia@@QAEPAXI@Z
// INLINE: 0058c480 ?LookUp@?$ObjectHandle@VAreaOfOperation@gaia@@@@QBEPAVAreaOfOperation@gaia@@XZ
// INLINE: 0058e7d0 ??0?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAE@XZ
// INLINE: 0058e7f0 ??1?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@QAE@XZ
// INLINE: 0058e830 ??1?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@QAE@XZ
// INLINE: 0058c4e0 ??1?$Array@UNeighbour@AreaOfOperation@gaia@@@@QAE@XZ
// INLINE: 0058c660 ?_Xlen@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@KAXXZ
// INLINE: 0058c6f0 ?_Xlen@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@KAXXZ
// INLINE: 0058c7a0 ?_Xlen@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@KAXXZ
// INLINE: 0058c8e0 ??0SpareObject@gaiaMission@gaia@@QAE@ABU012@@Z
// INLINE: 0058caa0 ??4SpareObject@gaiaMission@gaia@@QAEAAU012@ABU012@@Z
// Copies a spare object into the memory of a list.
// INLINE: 0058cae0 ?construct@?$HeapAllocator@USpareObject@gaiaMission@gaia@@@@QAEXPAUSpareObject@gaiaMission@gaia@@ABU234@@Z
// INLINE: 0058cb50 ??$_Copy_backward_opt@PAUSpareObject@gaiaMission@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058cb80 ??$_Uninit_copy@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@PAUSpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@YAPAUSpareObject@gaiaMission@gaia@@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@0@0PAU123@AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058cbc0 ??$_Uninit_copy@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@PAUResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@0@0PAU1@AAV?$GaiaAllocator@UResourceId@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058cbf0 ??$_Uninit_copy@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@YAPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058cc20 ??$_Uninit_copy@PAUSpareObject@gaiaMission@gaia@@PAU123@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058cc60 ??$_Uninit_copy@PAUResourceId@@PAU1@V?$GaiaAllocator@UResourceId@@@@@std@@YAPAUResourceId@@PAU1@00AAV?$GaiaAllocator@UResourceId@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// Gets memory for a list of spare objects; used when such a list grows.
// INLINE: 0058d200 ?allocate@?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@QAEPAUSpareObject@gaiaMission@gaia@@I@Z
// Gets memory for a list of resource ids; used when such a list grows.
// INLINE: 0058d250 ?allocate@?$GaiaAllocator@UResourceId@@@@QAEPAUResourceId@@I@Z
// Gets memory for a list of references to areas; used when such a list grows.
// INLINE: 0058d2a0 ?allocate@?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@QAEPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@I@Z
// INLINE: 0058d350 ?Resize@?$Array@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@QAEXH@Z
// INLINE: 0058d4a0 ??$_Uninit_fill_n@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@IV1@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@YAXPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@IABV1@AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058d4d0 ??$_Copy_opt@PAUSpareObject@gaiaMission@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058d500 ??$_Uninit_fill_n@PAUSpareObject@gaiaMission@gaia@@IU123@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@YAXPAUSpareObject@gaiaMission@gaia@@IABU123@AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058d540 ??$_Uninit_fill_n@PAUResourceId@@IU1@V?$GaiaAllocator@UResourceId@@@@@std@@YAXPAUResourceId@@IABU1@AAV?$GaiaAllocator@UResourceId@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058d5a0 ??$_Fill@PAUSpareObject@gaiaMission@gaia@@U123@@std@@YAXPAUSpareObject@gaiaMission@gaia@@0ABU123@@Z
// INLINE: 0058d5d0 ??$_Move_backward_opt@PAUSpareObject@gaiaMission@gaia@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058d610 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@PAUSpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@stdext@@YAPAUSpareObject@gaiaMission@gaia@@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@0PAU123@AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@Z
// INLINE: 0058d640 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@PAUResourceId@@V?$GaiaAllocator@UResourceId@@@@@stdext@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@0PAU1@AAV?$GaiaAllocator@UResourceId@@@@@Z
// INLINE: 0058d670 ??$unchecked_uninitialized_copy@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@stdext@@YAPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@Z
// INLINE: 0058d6a0 ??$unchecked_uninitialized_copy@PAUSpareObject@gaiaMission@gaia@@PAU123@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@stdext@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@Z
// INLINE: 0058d6d0 ??$unchecked_uninitialized_copy@PAUResourceId@@PAU1@V?$GaiaAllocator@UResourceId@@@@@stdext@@YAPAUResourceId@@PAU1@00AAV?$GaiaAllocator@UResourceId@@@@@Z
// INLINE: 0058dc30 ?_Buy@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@IAE_NI@Z
// INLINE: 0058dc80 ?_Buy@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@IAE_NI@Z
// INLINE: 0058dce0 ?_Tidy@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@IAEXXZ
// INLINE: 0058dd10 ?_Buy@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@IAE_NI@Z
// INLINE: 0058dd70 ?_Tidy@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@IAEXXZ
// INLINE: 0058ddb0 ??$unchecked_uninitialized_fill_n@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@IV1@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@stdext@@YAXPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@IABV1@AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@Z
// INLINE: 0058dde0 ??$unchecked_copy@PAUSpareObject@gaiaMission@gaia@@PAU123@@stdext@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00@Z
// INLINE: 0058de20 ??$unchecked_uninitialized_fill_n@PAUSpareObject@gaiaMission@gaia@@IU123@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@stdext@@YAXPAUSpareObject@gaiaMission@gaia@@IABU123@AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@Z
// INLINE: 0058de50 ??$unchecked_uninitialized_fill_n@PAUResourceId@@IU1@V?$GaiaAllocator@UResourceId@@@@@stdext@@YAXPAUResourceId@@IABU1@AAV?$GaiaAllocator@UResourceId@@@@@Z
// INLINE: 0058deb0 ??$fill@PAUSpareObject@gaiaMission@gaia@@U123@@std@@YAXPAUSpareObject@gaiaMission@gaia@@0ABU123@@Z
// INLINE: 0058dee0 ??$_Unchecked_move_backward@PAUSpareObject@gaiaMission@gaia@@PAU123@@stdext@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00@Z
// INLINE: 0058df20 ??$_Uninit_move@PAUSpareObject@gaiaMission@gaia@@PAU123@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058df40 ??$_Uninit_move@PAUResourceId@@PAU1@V?$GaiaAllocator@UResourceId@@@@U_Undefined_move_tag@std@@@std@@YAPAUResourceId@@PAU1@00AAV?$GaiaAllocator@UResourceId@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058df60 ??$_Uninit_move@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@U_Undefined_move_tag@std@@@std@@YAPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058df80 ??$_Uninit_move@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@PAUSpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Undefined_move_tag@2@@std@@YAPAUSpareObject@gaiaMission@gaia@@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@0@0PAU123@AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058dfa0 ??$_Uninit_move@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@PAUResourceId@@V?$GaiaAllocator@UResourceId@@@@U_Undefined_move_tag@2@@std@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@0@0PAU1@AAV?$GaiaAllocator@UResourceId@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0058e860 ?erase@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@2@V32@0@Z
// INLINE: 0058e8d0 ?_Ufill@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV3@IABV3@@Z
// INLINE: 0058e910 ?erase@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@QAE?AV?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@2@V32@0@Z
// INLINE: 0058e940 ?_Ufill@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@IAEPAUSpareObject@gaiaMission@gaia@@PAU345@IABU345@@Z
// INLINE: 0058e980 ?_Ufill@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@IAEPAUResourceId@@PAU3@IABU3@@Z
// INLINE: 0058e9c0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@PAUSpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@stdext@@YAPAUSpareObject@gaiaMission@gaia@@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@0PAU123@AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@Z
// INLINE: 0058e9f0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@PAUResourceId@@V?$GaiaAllocator@UResourceId@@@@@stdext@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@0PAU1@AAV?$GaiaAllocator@UResourceId@@@@@Z
// INLINE: 0058ea20 ??$_Unchecked_uninitialized_move@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@stdext@@YAPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@Z
// INLINE: 0058ea50 ??$_Unchecked_uninitialized_move@PAUSpareObject@gaiaMission@gaia@@PAU123@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@stdext@@YAPAUSpareObject@gaiaMission@gaia@@PAU123@00AAV?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@Z
// INLINE: 0058ea80 ??$_Unchecked_uninitialized_move@PAUResourceId@@PAU1@V?$GaiaAllocator@UResourceId@@@@@stdext@@YAPAUResourceId@@PAU1@00AAV?$GaiaAllocator@UResourceId@@@@@Z
// INLINE: 0058ed60 ??1?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAE@XZ
// INLINE: 0058ed90 ?clear@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAEXXZ
// INLINE: 0058edc0 ?clear@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@QAEXXZ
// INLINE: 0058ede0 ??$_Umove@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@IAEPAUSpareObject@gaiaMission@gaia@@V?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@1@0PAU234@@Z
// INLINE: 0058ee10 ??$_Umove@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@IAEPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@1@0PAU2@@Z
// INLINE: 0058ee40 ??$_Umove@PAV?$ObjectHandle@VAreaOfOperation@gaia@@@@@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VAreaOfOperation@gaia@@@@PAV2@00@Z
// INLINE: 0058ee70 ??$_Umove@PAUSpareObject@gaiaMission@gaia@@@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@IAEPAUSpareObject@gaiaMission@gaia@@PAU234@00@Z
// INLINE: 0058eea0 ??$_Umove@PAUResourceId@@@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@IAEPAUResourceId@@PAU2@00@Z
// INLINE: 0058f140 ?reserve@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@QAEXI@Z
// INLINE: 0058f230 ?reserve@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@QAEXI@Z
// INLINE: 0058f320 ??Y?$ObjectList@VAreaOfOperation@gaia@@@@QAEAAV0@PBVAreaOfOperation@gaia@@@Z
// INLINE: 0058f370 ?_Insert_n@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@IAEXV?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@2@IABV?$ObjectHandle@VAreaOfOperation@gaia@@@@@Z
// INLINE: 0058f5d0 ?_Insert_n@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@IAEXV?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@2@IABUSpareObject@gaiaMission@gaia@@@Z
// INLINE: 0058f830 ?_Insert_n@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@IAEXV?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@2@IABUResourceId@@@Z
// INLINE: 0058fd10 ?insert@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@2@V32@ABV?$ObjectHandle@VAreaOfOperation@gaia@@@@@Z
// INLINE: 0058fd60 ?insert@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@QAE?AV?$_Vector_iterator@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@2@V32@ABUSpareObject@gaiaMission@gaia@@@Z
// INLINE: 0058fdb0 ?insert@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@QAE?AV?$_Vector_iterator@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@2@V32@ABUResourceId@@@Z
// INLINE: 0058fe00 ?push_back@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAEXABV?$ObjectHandle@VAreaOfOperation@gaia@@@@@Z
// INLINE: 0058fe70 ?push_back@?$vector@USpareObject@gaiaMission@gaia@@V?$GaiaAllocator@USpareObject@gaiaMission@gaia@@@@@std@@QAEXABUSpareObject@gaiaMission@gaia@@@Z
// INLINE: 0058fee0 ?push_back@?$vector@UResourceId@@V?$GaiaAllocator@UResourceId@@@@@std@@QAEXABUResourceId@@@Z

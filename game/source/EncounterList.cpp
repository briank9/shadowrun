// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EncounterList.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0059a1b0-0x0059b17d in the exe.
#include "GameMemory.h"
#include "EncounterList.h"
#include "ClassData.h"
#include "Encounter.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Stream.h"
#include "WorldAI.h"

namespace gaia
{
NodeClassData* EncounterList::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2abf0

// FUNCTION: 0059a1b0 ?UnregisterClass@EncounterList@gaia@@SAXXZ
void EncounterList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0059a620 ?Save@EncounterList@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EncounterList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    unsigned short count = m_encounters.size();
    IO::Write(stream, count);
    // Only the editor has no world.
    if (g_worldAI)
        return;
    for (Encounters::iterator i = m_encounters.begin(); i != m_encounters.end(); ++i)
        i->LookUp()->SaveWithLength(stream, errors);
}

// FUNCTION: 0059a990 ??0EncounterList@gaia@@QAE@PAVClassData@@@Z
EncounterList::EncounterList(ClassData* classData) : Node(classData) {}

// Empties the list. The encounters themselves stay.
// FUNCTION: 0059ab10 ?Clear@EncounterList@gaia@@QAEXXZ
void EncounterList::Clear() { m_encounters.clear(); }

// 0x0059ada0; the list of functions does not have it, so the tools cannot check it.
void* EncounterList::Create(HandlePool pool) { return new (pool) EncounterList(s_class); }

// FUNCTION: 0059ae50 ?RegisterClass@EncounterList@gaia@@SAXXZ
void EncounterList::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::EncounterList", Node::s_class, kClassGroupGaia, 0x35, 0, s_versions, Create);
}

// Loads a list of encounters and hands each one to the AI of the world.
// FUNCTION: 0059afc0 ?Load@EncounterList@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EncounterList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    unsigned short count = 0;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ErrorList encounterErrors;
        Encounter* encounter = (Encounter*)CreateFromStream(stream, &encounterErrors, (HandlePool)4, Encounter::s_class);
        if (encounterErrors.HasErrors())
        {
            encounterErrors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        g_worldAI->AddMember(encounter);
        ObjectHandle<Encounter> handle;
        handle = encounter;
        m_encounters.push_back(handle);
    }
}
}

// INLINE: 0059add0 ??_GEncounterList@gaia@@UAEPAXI@Z
// INSTANTIATE: template bool Node::IsA<gaia::EncounterList>() const;
// INLINE: 0059a320 ?_Xlen@?$vector@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@KAXXZ
// INLINE: 0059a490 ??$_Uninit_copy@PAV?$ObjectHandle@VEncounter@gaia@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@YAPAV?$ObjectHandle@VEncounter@gaia@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// Gets memory for a list of references to encounters; used when such a list grows.
// INLINE: 0059a4c0 ?allocate@?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@QAEPAV?$ObjectHandle@VEncounter@gaia@@@@I@Z
// INLINE: 0059a570 ??$_Uninit_fill_n@PAV?$ObjectHandle@VEncounter@gaia@@@@IV1@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@YAXPAV?$ObjectHandle@VEncounter@gaia@@@@IABV1@AAV?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0059a7a0 ??$fill@PAV?$ObjectHandle@VEncounter@gaia@@@@V1@@std@@YAXPAV?$ObjectHandle@VEncounter@gaia@@@@0ABV1@@Z
// INLINE: 0059a7c0 ??$_Unchecked_move_backward@PAV?$ObjectHandle@VEncounter@gaia@@@@PAV1@@stdext@@YAPAV?$ObjectHandle@VEncounter@gaia@@@@PAV1@00@Z
// INLINE: 0059a890 ?_Ufill@?$vector@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VEncounter@gaia@@@@PAV3@IABV3@@Z
// INLINE: 0059a960 ??$_Umove@PAV?$ObjectHandle@VEncounter@gaia@@@@@?$vector@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VEncounter@gaia@@@@PAV2@00@Z
// INLINE: 0059ab40 ?_Insert_n@?$vector@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@IAEXV?$_Vector_iterator@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@2@IABV?$ObjectHandle@VEncounter@gaia@@@@@Z
// INLINE: 0059af50 ?push_back@?$vector@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@QAEXABV?$ObjectHandle@VEncounter@gaia@@@@@Z
// INLINE: 0059a460 ??$_Copy_backward_opt@PAV?$ObjectHandle@VEncounter@gaia@@@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAV?$ObjectHandle@VEncounter@gaia@@@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0059ae00 ?insert@?$vector@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VEncounter@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VEncounter@gaia@@@@@@@2@V32@ABV?$ObjectHandle@VEncounter@gaia@@@@@Z
// INSTANTIATE: template class std::vector<ObjectHandle<gaia::Encounter>, GaiaAllocator<ObjectHandle<gaia::Encounter> > >;

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrMissCineCoreAI.cpp - the name is ours, the exe does not give the original one away.
// The AI script of a Shadowrun map or cut scene, with the command lists that characters have to obey.
// The functions are at 0x0089d460-0x0089e75f in the exe.
#include "GameMemory.h"
#include "SrMissCineCoreAI.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "NamedObjects.h"
#include "ObeyCommandList.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "Stream.h"

namespace sr
{
Adept::ReceiverClassData* srMissCineCoreAI::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5a3dc

// FUNCTION: 0089d460 ?UnregisterClass@srMissCineCoreAI@sr@@SAXXZ
void srMissCineCoreAI::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Enters the start states first when a start is due, then runs the base step preparation.
// FUNCTION: 0089d480 ?PrepareStep@srMissCineCoreAI@sr@@UAEXXZ
void srMissCineCoreAI::PrepareStep()
{
    if (m_isStartDue)
        EnterStartStates();
    gaia::MissCineCoreAI::PrepareStep();
}

// Runs the base script update for this step.
// FUNCTION: 0089d4a0 ?Update@srMissCineCoreAI@sr@@UAE_NXZ
bool srMissCineCoreAI::Update()
{
    return gaia::MissCineCoreAI::Update();
}

// FUNCTION: 0089d850 ?RegisterClass@srMissCineCoreAI@sr@@SAXXZ
void srMissCineCoreAI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srMissCineCoreAI", gaia::MissCineCoreAI::s_class, kClassGroupShadowrun, 239, 0, s_versions, 0, 0, 0);
}

// Returns the property id for a script variable name; maps "bodyclear" to 23 and delegates all others to the base class.
// FUNCTION: 0089d950 ?GetPropertyId@srMissCineCoreAI@sr@@UAEHABVSharedWString@@AAH@Z
int srMissCineCoreAI::GetPropertyId(const SharedWString& name, int& id)
{
    if (!(name != L"bodyclear"))
    {
        id = 23;
        return 0;
    }
    return gaia::MissCineCoreAI::GetPropertyId(name, id);
}

// Reads a script property by id; id 23 queries the current game type's IsOwnCharacter(0), all others go to the base class.
// FUNCTION: 0089d990 ?GetProperty@srMissCineCoreAI@sr@@UAEMHH@Z
float srMissCineCoreAI::GetProperty(int id, int variable)
{
    if (id != 23)
        return gaia::MissCineCoreAI::GetProperty(id, variable);
    return (float)((srGameType*)g_gameType)->IsOwnCharacter(0);
}

// Sets a script property by id; id 23 updates the game type flag at +0x29c, all others go to the base class.
// FUNCTION: 0089d9c0 ?SetProperty@srMissCineCoreAI@sr@@UAEXHMH@Z
void srMissCineCoreAI::SetProperty(int id, float value, int variable)
{
    if (id == 23)
    {
        ((srGameType*)g_gameType)->SetUnknown29C(value == 0.0f ? false : true);
        return;
    }
    gaia::MissCineCoreAI::SetProperty(id, value, variable);
}

// FUNCTION: 0089dbb0 ?Save@srMissCineCoreAI@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srMissCineCoreAI::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::MissCineCoreAI::Save(stream, errors);
    if (!errors->HasErrors())
    {
        unsigned short count = (unsigned short)m_obeyCommandListIds.size();
        IO::WriteValue(stream, count);
        for (ObeyCommandListIds::iterator i = m_obeyCommandListIds.begin(); i != m_obeyCommandListIds.end(); ++i)
            IO::WriteValue(stream, *i);
    }
}

// FUNCTION: 0089e140 ??0srMissCineCoreAI@sr@@QAE@PAVClassData@@@Z
srMissCineCoreAI::srMissCineCoreAI(ClassData* classData) : gaia::MissCineCoreAI(classData) {}

// Releases all loaded obey command lists before destroying the script core.
// FUNCTION: 0089e1b0 ??1srMissCineCoreAI@sr@@UAE@XZ
srMissCineCoreAI::~srMissCineCoreAI()
{
    for (ObeyCommandLists::iterator i = m_obeyCommandLists.begin(); i != m_obeyCommandLists.end(); ++i)
        i->LookUp()->Release();
    m_obeyCommandLists.clear();
}

// FUNCTION: 0089e340 ??_GsrMissCineCoreAI@sr@@UAEPAXI@Z

// Loads every non-null obey command list resource, registers each named list under this script's prefix, and stores its handle.
// FUNCTION: 0089e3e0 ?LoadObeyCommandLists@srMissCineCoreAI@sr@@QAEXXZ
void srMissCineCoreAI::LoadObeyCommandLists()
{
    SharedWString prefix;
    if (GetName()->IsBlank())
    {
        prefix = L"missionai\\";
    }
    else
    {
        prefix = *GetName();
        prefix += L"\\";
    }
    for (ObeyCommandListIds::iterator i = m_obeyCommandListIds.begin(); i != m_obeyCommandListIds.end(); ++i)
    {
        if (*i != g_noResource)
        {
            ErrorList errors;
            IO::Resource resource(*i, 1, 1);
            ObeyCommandList* list = (ObeyCommandList*)CreateFromStream(&resource, &errors, (HandlePool)4, ObeyCommandList::s_class);
            if (g_namedObjects && !list->GetName()->IsBlank())
            {
                SharedWString fullName;
                fullName = prefix;
                fullName += list->GetName()->GetText();
                g_namedObjects->Rename((Adept::Receiver*)list, fullName);
            }
            m_obeyCommandLists.push_back(ObjectHandle<ObeyCommandList>(list));
        }
    }
}

// Enters the base start states and then loads the obey command lists.
// FUNCTION: 0089e6a0 ?EnterStartStates@srMissCineCoreAI@sr@@UAEXXZ
void srMissCineCoreAI::EnterStartStates()
{
    gaia::MissCineCoreAI::EnterStartStates();
    LoadObeyCommandLists();
}

// Loads the script core and the list of obey command list resource ids.
// FUNCTION: 0089e6b0 ?Load@srMissCineCoreAI@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srMissCineCoreAI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::MissCineCoreAI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    unsigned count = 0;
    stream->ReadBytes(&count, 2);
    for (int i = 0; i < (unsigned short)count; i++)
    {
        ResourceId id;
        stream->ReadBytes(&id, sizeof id);
        m_obeyCommandListIds.push_back(id);
    }
}

// Runs the base post-load name lookup and then loads the obey command lists.
// FUNCTION: 0089e750 ?Vf3E@srMissCineCoreAI@sr@@UAEXXZ
void srMissCineCoreAI::Vf3E()
{
    gaia::AI::Vf3E();
    LoadObeyCommandLists();
}
}

// Inline copies of std::vector<ObjectHandle<sr::ObeyCommandList>, GaiaAllocator<...>> in the exe.
// INLINE: 0089d4b0 ?capacity@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEIXZ
// INLINE: 0089d4d0 ?size@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEIXZ
// INLINE: 0089d4f0 ??0?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAE@XZ
// INLINE: 0089d510 ??0?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE@XZ
// INLINE: 0089d520 ??E?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAEAAV01@XZ
// INLINE: 0089d530 ??8?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBE_NABV01@@Z
// INLINE: 0089d550 ??0?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAE@ABV0@@Z
// INLINE: 0089d560 ??0?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE@PAV?$ObjectHandle@VObeyCommandList@sr@@@@@Z
// INLINE: 0089d570 ??D?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEABV?$ObjectHandle@VObeyCommandList@sr@@@@XZ
// INLINE: 0089d580 ?max_size@?$HeapAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QBEIXZ
// INLINE: 0089d590 ??G?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEHABV01@@Z
// INLINE: 0089d5a0 ??Y?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089d5f0 ?destroy@?$HeapAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAEXPAV?$ObjectHandle@VObeyCommandList@sr@@@@@Z
// INLINE: 0089d620 ??0?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE@XZ
// INLINE: 0089d630 ??E?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAEAAV01@XZ
// INLINE: 0089d640 ??9?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBE_NABV01@@Z
// INLINE: 0089d690 ??0?$_Vector_val@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAE@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@Z
// INLINE: 0089d6a0 ??0?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE@PAV?$ObjectHandle@VObeyCommandList@sr@@@@@Z
// INLINE: 0089d6b0 ??D?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEAAV?$ObjectHandle@VObeyCommandList@sr@@@@XZ
// INLINE: 0089d6c0 ?max_size@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEIXZ
// INLINE: 0089d6d0 ?_Xlen@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@KAXXZ
// INLINE: 0089d730 ?deallocate@?$HeapAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAEXPAV?$ObjectHandle@VObeyCommandList@sr@@@@I@Z
// INLINE: 0089d740 ??G?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEHABV?$_Vector_const_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@1@@Z
// Gets memory for a list of obey command list handles; used when the list grows.
// INLINE: 0089d750 ?allocate@?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAEPAV?$ObjectHandle@VObeyCommandList@sr@@@@IPBX@Z
// INLINE: 0089d7a0 ??Y?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAEAAV01@H@Z
// Copies an obey command list handle into the memory of a list.
// INLINE: 0089d7d0 ?construct@?$HeapAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAEXPAV?$ObjectHandle@VObeyCommandList@sr@@@@ABV2@@Z
// INLINE: 0089d7f0 ??$_Copy_backward_opt@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089d820 ??$_Uninit_copy@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089da20 ?begin@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@2@XZ
// INLINE: 0089da30 ?end@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@2@XZ
// INLINE: 0089da40 ??C?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBEPAV?$ObjectHandle@VObeyCommandList@sr@@@@XZ
// Gets memory for a list of obey command list handles; used when the list grows.
// INLINE: 0089da50 ?allocate@?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@QAEPAV?$ObjectHandle@VObeyCommandList@sr@@@@I@Z
// INLINE: 0089daa0 ??H?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QBE?AV01@H@Z
// INLINE: 0089dad0 ??$_Copy_opt@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089db00 ??$_Uninit_fill_n@PAV?$ObjectHandle@VObeyCommandList@sr@@@@IV1@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@YAXPAV?$ObjectHandle@VObeyCommandList@sr@@@@IABV1@AAV?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089db30 ??$_Fill@PAV?$ObjectHandle@VObeyCommandList@sr@@@@V1@@std@@YAXPAV?$ObjectHandle@VObeyCommandList@sr@@@@0ABV1@@Z
// INLINE: 0089db50 ??$_Move_backward_opt@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089db80 ??$unchecked_uninitialized_copy@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@stdext@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@Z
// INLINE: 0089dc30 ?_Buy@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAE_NI@Z
// INLINE: 0089dc80 ?_Destroy@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAEXPAV?$ObjectHandle@VObeyCommandList@sr@@@@0@Z
// INLINE: 0089dc90 ??$unchecked_copy@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@@stdext@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00@Z
// INLINE: 0089dcc0 ??$unchecked_uninitialized_fill_n@PAV?$ObjectHandle@VObeyCommandList@sr@@@@IV1@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@stdext@@YAXPAV?$ObjectHandle@VObeyCommandList@sr@@@@IABV1@AAV?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@Z
// INLINE: 0089dcf0 ??$fill@PAV?$ObjectHandle@VObeyCommandList@sr@@@@V1@@std@@YAXPAV?$ObjectHandle@VObeyCommandList@sr@@@@0ABV1@@Z
// INLINE: 0089dd10 ??$_Unchecked_move_backward@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@@stdext@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00@Z
// INLINE: 0089dd40 ??$_Uninit_move@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@U_Undefined_move_tag@std@@@std@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089dd60 ??0?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE@XZ
// INLINE: 0089dd70 ?erase@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@2@V32@0@Z
// INLINE: 0089ddb0 ?_Tidy@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAEXXZ
// INLINE: 0089dde0 ?_Ufill@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAEPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV3@IABV3@@Z
// INLINE: 0089de20 ??$_Unchecked_uninitialized_move@PAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@stdext@@YAPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@Z
// INLINE: 0089de50 ??1?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE@XZ
// INLINE: 0089de80 ?clear@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAEXXZ
// INLINE: 0089deb0 ??$_Umove@PAV?$ObjectHandle@VObeyCommandList@sr@@@@@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAEPAV?$ObjectHandle@VObeyCommandList@sr@@@@PAV2@00@Z
// INLINE: 0089dee0 ?_Insert_n@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@IAEXV?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@2@IABV?$ObjectHandle@VObeyCommandList@sr@@@@@Z
// INLINE: 0089e2f0 ?insert@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@2@V32@ABV?$ObjectHandle@VObeyCommandList@sr@@@@@Z
// INLINE: 0089e370 ?push_back@?$vector@V?$ObjectHandle@VObeyCommandList@sr@@@@V?$GaiaAllocator@V?$ObjectHandle@VObeyCommandList@sr@@@@@@@std@@QAEXABV?$ObjectHandle@VObeyCommandList@sr@@@@@Z
// INSTANTIATE: template class std::vector<ObjectHandle<sr::ObeyCommandList>, GaiaAllocator<ObjectHandle<sr::ObeyCommandList> > >;
// INSTANTIATE: template class std::_Vector_const_iterator<ObjectHandle<sr::ObeyCommandList>, GaiaAllocator<ObjectHandle<sr::ObeyCommandList> > >;
// INSTANTIATE: template class std::_Vector_iterator<ObjectHandle<sr::ObeyCommandList>, GaiaAllocator<ObjectHandle<sr::ObeyCommandList> > >;
// INSTANTIATE: template class GaiaAllocator<ObjectHandle<sr::ObeyCommandList> >;

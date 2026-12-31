// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FDataAggregate.cpp - the sound banks of a level, a mission or a mode of the game. The functions are at 0x0052c520-0x0052dc9d in the exe,
// more than half of them copies of std::vector.
#include "FDataAggregate.h"
#include "AdeptSoundManager.h"
#include "ErrorList.h"
#include "FData.h"
#include "Stream.h"
#include <string.h>

namespace Adept
{
NodeClassData* FDataAggregate::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f22498

// FUNCTION: 0052c520 ?UnregisterClass@FDataAggregate@Adept@@SAXXZ
void FDataAggregate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads all banks, "init.bnk" first because the others need it.
// FUNCTION: 0052c690 ?LoadBanks@FDataAggregate@Adept@@QAEXXZ
void FDataAggregate::LoadBanks()
{
    WSoundManager* manager = g_soundManager;
    if (manager)
    {
        int numBanks = m_banks.size();
        int first = -1;
        for (int i = 0; i < numBanks; i++)
        {
            if (wcscmp(m_banks[i].first.GetText(), L"init.bnk") == 0)
            {
                manager->LoadBank(m_banks[i].first, m_banks[i].second);
                first = i;
                break;
            }
        }
        for (int i = 0; i < numBanks; i++)
        {
            if (i != first)
                manager->LoadBank(m_banks[i].first, m_banks[i].second);
        }
    }
}

// Unloads all banks, "init.bnk" last.
// FUNCTION: 0052c760 ?UnloadBanks@FDataAggregate@Adept@@QAEXXZ
void FDataAggregate::UnloadBanks()
{
    WSoundManager* manager = g_soundManager;
    if (manager)
    {
        int numBanks = m_banks.size();
        int last = -1;
        for (int i = 0; i < numBanks; ++i)
        {
            const SharedWString& name = m_banks[i].first;
            if (wcscmp(name.GetText(), L"init.bnk") != 0)
                manager->UnloadBank(name);
            else
                last = i;
        }
        if (last != -1)
            manager->UnloadBank(m_banks[last].first);
    }
}

// FUNCTION: 0052cac0 ?Save@FDataAggregate@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FDataAggregate::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int numBanks = m_banks.size();
    stream->WriteBytes(&numBanks, sizeof(numBanks));
    for (int i = 0; i < numBanks; i++)
    {
        const Bank& bank = m_banks[i];
        IO::WriteValue(stream, bank.first);
        m_banks[i].second->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 0052d3a0 ??0FDataAggregate@Adept@@QAE@PAVClassData@@@Z
FDataAggregate::FDataAggregate(ClassData* classData) : Node(classData) {}

// FUNCTION: 0052d400 ?Create@FDataAggregate@Adept@@SAPAXW4HandlePool@@@Z
void* FDataAggregate::Create(HandlePool pool) { return new (pool) FDataAggregate(s_class); }

// FUNCTION: 0052d840 ?RegisterClass@FDataAggregate@Adept@@SAXXZ
void FDataAggregate::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FDataAggregate", Node::s_class, kClassGroupAdept, 188, 0, s_versions, Create);
}

// FUNCTION: 0052d940 ??1FDataAggregate@Adept@@UAE@XZ
// FUNCTION: 0052da90 ??_GFDataAggregate@Adept@@UAEPAXI@Z
FDataAggregate::~FDataAggregate()
{
    int numBanks = m_banks.size();
    for (int i = 0; i < numBanks; i++)
        m_banks[i].second->Release();
    m_banks.clear();
}

// FUNCTION: 0052db30 ?Load@FDataAggregate@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FDataAggregate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numBanks;
    stream->ReadBytes(&numBanks, sizeof(numBanks));
    m_banks.reserve(numBanks);
    for (int i = 0; i < numBanks; i++)
    {
        SharedWString name;
        IO::ReadValue(stream, name);
        m_banks.push_back(std::make_pair(name, (FData*)CreateFromStream(stream, errors, (HandlePool)4, FData::s_class)));
    }
}
}

// INSTANTIATE: template class std::vector<Adept::FDataAggregate::Bank>;
// INLINE: 0052c550 ?size@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QBEIXZ
// INLINE: 0052c570 ??A?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QBEABU?$pair@VSharedWString@@PAVFData@Adept@@@1@I@Z
// INLINE: 0052c580 ?capacity@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QBEIXZ
// INLINE: 0052c5c0 ?max_size@?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@QBEIXZ
// INLINE: 0052c5d0 ??0?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE@PAU?$pair@VSharedWString@@PAVFData@Adept@@@1@@Z
// INLINE: 0052c5e0 ??G?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QBEHABV01@@Z
// INLINE: 0052c610 ??Y?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAEAAV01@H@Z
// INLINE: 0052c640 ??$_Ptr_cat@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@0@Z
// INLINE: 0052c650 ??$_Move_cat@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@YA?AU_Undefined_move_tag@0@ABQAU?$pair@VSharedWString@@PAVFData@Adept@@@0@@Z
// INLINE: 0052c660 ??$_Ptr_cat@V?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@PAU?$pair@VSharedWString@@PAVFData@Adept@@@2@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@0@AAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@@Z
// INLINE: 0052c680 ??E?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAEAAV01@XZ
// INLINE: 0052c830 ?_Xlen@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@KAXXZ
// INLINE: 0052c890 ??0?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@QAE@ABV01@@Z
// INLINE: 0052c8a0 ?deallocate@?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@QAEXPAU?$pair@VSharedWString@@PAVFData@Adept@@@2@I@Z
// INLINE: 0052c8b0 ??0?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE@PAU?$pair@VSharedWString@@PAVFData@Adept@@@1@@Z
// INLINE: 0052c8c0 ??G?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QBEHABV?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@1@@Z
// INLINE: 0052c8f0 ??Y?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAEAAV01@H@Z
// INLINE: 0052c910 ??$_Allocate@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@IPAU10@@Z
// INLINE: 0052c9a0 ??4?$pair@VSharedWString@@PAVFData@Adept@@@std@@QAEAAU01@ABU01@@Z
// INLINE: 0052c9f0 ??$_Copy_backward_opt@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@Urandom_access_iterator_tag@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@PAU10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052ca80 ??E?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAEAAV01@XZ
// INLINE: 0052cb50 ?begin@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@XZ
// INLINE: 0052cb60 ?end@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@XZ
// INLINE: 0052cb70 ?allocate@?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@QAEPAU?$pair@VSharedWString@@PAVFData@Adept@@@2@I@Z
// INLINE: 0052cb90 ??H?$_Vector_const_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QBE?AV01@H@Z
// INLINE: 0052cbb0 ??0?$pair@VSharedWString@@PAVFData@Adept@@@std@@QAE@ABU01@@Z
// INLINE: 0052cbe0 ??0?$pair@VSharedWString@@PAVFData@Adept@@@std@@QAE@ABVSharedWString@@ABQAVFData@Adept@@@Z
// INLINE: 0052cc10 ??$_Copy_opt@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@Urandom_access_iterator_tag@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@PAU10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052cc90 ??$_Fill@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@U12@@std@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@0ABU10@@Z
// INLINE: 0052cd00 ??$_Move_backward_opt@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@Urandom_access_iterator_tag@2@U_Undefined_move_tag@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@PAU10@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052cd20 ??$_Construct@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@U12@@std@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@ABU10@@Z
// INLINE: 0052cd50 ??_G?$pair@VSharedWString@@PAVFData@Adept@@@std@@QAEPAXI@Z
// INLINE: 0052cda0 ?_Buy@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAE_NI@Z
// INLINE: 0052cdf0 ??$make_pair@VSharedWString@@PAVFData@Adept@@@std@@YA?AU?$pair@VSharedWString@@PAVFData@Adept@@@0@VSharedWString@@PAVFData@Adept@@@Z
// INLINE: 0052ce40 ??$unchecked_copy@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@@stdext@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@00@Z
// INLINE: 0052ce80 ??$_Unchecked_move_backward@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@@stdext@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@00@Z
// INLINE: 0052ceb0 ?construct@?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@QAEXPAU?$pair@VSharedWString@@PAVFData@Adept@@@2@ABU32@@Z
// INLINE: 0052cee0 ??$_Destroy@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@@Z
// INLINE: 0052cf10 ??0?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE@XZ
// INLINE: 0052cf20 ?destroy@?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@std@@QAEXPAU?$pair@VSharedWString@@PAVFData@Adept@@@2@@Z
// INLINE: 0052cf50 ??$_Uninit_copy@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@PAU?$pair@VSharedWString@@PAVFData@Adept@@@2@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@0@0PAU10@AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052cfa0 ??$_Uninit_copy@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@PAU10@00AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052cff0 ??$_Destroy_range@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@0AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 0052d040 ??$_Uninit_fill_n@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@IU12@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@IABU10@AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052d090 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@PAU?$pair@VSharedWString@@PAVFData@Adept@@@2@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@stdext@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@0PAU12@AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@Z
// INLINE: 0052d0c0 ??$unchecked_uninitialized_copy@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@stdext@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@00AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@Z
// INLINE: 0052d0f0 ??$_Destroy_range@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@0AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@@Z
// INLINE: 0052d110 ??$unchecked_uninitialized_fill_n@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@IU12@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@stdext@@YAXPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@IABU12@AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@Z
// INLINE: 0052d140 ??$_Uninit_move@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@U_Undefined_move_tag@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@PAU10@00AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052d160 ??$_Uninit_move@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@PAU?$pair@VSharedWString@@PAVFData@Adept@@@2@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@U_Undefined_move_tag@2@@std@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@0@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@0@0PAU10@AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0052d180 ?_Destroy@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAEXPAU?$pair@VSharedWString@@PAVFData@Adept@@@2@0@Z
// INLINE: 0052d1a0 ?_Tidy@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAEXXZ
// INLINE: 0052d1f0 ?_Ufill@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAEPAU?$pair@VSharedWString@@PAVFData@Adept@@@2@PAU32@IABU32@@Z
// INLINE: 0052d230 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@PAU?$pair@VSharedWString@@PAVFData@Adept@@@2@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@stdext@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@0PAU12@AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@Z
// INLINE: 0052d260 ??$_Unchecked_uninitialized_move@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@stdext@@YAPAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@PAU12@00AAV?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@Z
// INLINE: 0052d290 ??1?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE@XZ
// INLINE: 0052d2e0 ?erase@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@V32@0@Z
// INLINE: 0052d340 ??$_Umove@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAEPAU?$pair@VSharedWString@@PAVFData@Adept@@@1@V?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@1@0PAU21@@Z
// INLINE: 0052d370 ??$_Umove@PAU?$pair@VSharedWString@@PAVFData@Adept@@@std@@@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAEPAU?$pair@VSharedWString@@PAVFData@Adept@@@1@PAU21@00@Z
// INLINE: 0052d430 ?reserve@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAEXI@Z
// INLINE: 0052d580 ?_Insert_n@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@IAEXV?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@IABU?$pair@VSharedWString@@PAVFData@Adept@@@2@@Z
// INLINE: 0052da40 ?insert@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@2@V32@ABU?$pair@VSharedWString@@PAVFData@Adept@@@2@@Z
// INLINE: 0052dac0 ?push_back@?$vector@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@V?$allocator@U?$pair@VSharedWString@@PAVFData@Adept@@@std@@@2@@std@@QAEXABU?$pair@VSharedWString@@PAVFData@Adept@@@2@@Z

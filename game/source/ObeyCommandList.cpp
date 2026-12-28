// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ObeyCommandList.cpp - the name is ours, the exe does not give the original one away.
// The orders that a script has for a character. The functions are at 0x00832220 and 0x00832be0-0x00835f4e in the exe, between those
// of the orders (ObeyCommand.cpp).
#include "ObeyCommandList.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "NamedObjects.h"
#include "ObeyCommand.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* ObeyCommandList::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f537c0

// FUNCTION: 00832220 ?UnregisterClass@ObeyCommandList@sr@@SAXXZ
void ObeyCommandList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832be0 ?GetCommand@ObeyCommandList@sr@@QAEPAVObeyCommand@2@H@Z
ObeyCommand* ObeyCommandList::GetCommand(int index)
{
    if (index == m_commands.size())
        return 0;
    return m_commands[index];
}

// Changes the name of the object in the global table of named animation objects.
// FUNCTION: 00832c10 ?Vf0A@ObeyCommandList@sr@@UAEXH@Z
void ObeyCommandList::Vf0A(int name) { g_namedObjects->Rename((Adept::Receiver*)this, *(const SharedWString*)name); }

// FUNCTION: 008347e0 ?Save@ObeyCommandList@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ObeyCommandList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_name);
        IO::WriteValue(stream, m_unknown14);
        unsigned short count = m_commands.size();
        IO::WriteValue(stream, count);
        for (Commands::iterator i = m_commands.begin(); i != m_commands.end(); ++i)
            (*i)->SaveWithLength(stream, errors);
        if (errors->HasErrors())
        {
            errors->Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
    }
}

// FUNCTION: 008356d0 ??0ObeyCommandList@sr@@QAE@PAVClassData@@@Z
ObeyCommandList::ObeyCommandList(ClassData* classData) : Node(classData) { m_unknown14 = false; }

// FUNCTION: 00835740 ??1ObeyCommandList@sr@@UAE@XZ
// FUNCTION: 00835ac0 ??_GObeyCommandList@sr@@UAEPAXI@Z
ObeyCommandList::~ObeyCommandList()
{
    for (Commands::iterator i = m_commands.begin(); i != m_commands.end(); ++i)
        (*i)->Release();
    m_commands.clear();
    if (g_namedObjects)
        g_namedObjects->Remove((Adept::Receiver*)this);
}

// FUNCTION: 00835a90 ?Create@ObeyCommandList@sr@@SAPAXW4HandlePool@@@Z
void* ObeyCommandList::Create(HandlePool pool) { return new (pool) ObeyCommandList(s_class); }

// FUNCTION: 00835c30 ?RegisterClass@ObeyCommandList@sr@@SAXXZ
void ObeyCommandList::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ObeyCommandList", Node::s_class, kClassGroupShadowrun, 233, 0, s_versions, Create);
}

// FUNCTION: 00835d80 ?Load@ObeyCommandList@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ObeyCommandList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, key, errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_name);
        IO::ReadValue(stream, m_unknown14);
        unsigned short count = 0;
        IO::ReadValue(stream, count);
        m_commands.reserve(count);
        for (int i = 0; i < count; i++)
        {
            ErrorList commandErrors;
            ObeyCommand* command = (ObeyCommand*)CreateFromStream(stream, &commandErrors, (HandlePool)4, ObeyCommand::s_class);
            if (commandErrors.HasErrors())
            {
                commandErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_commands.push_back(command);
        }
    }
}
}

// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 00832bd0 ??$IsA@VObeyCommandList@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::ObeyCommandList>() const;
// INLINE: 00832240 ?size@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEIXZ
// INLINE: 00832260 ??A?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEAAPAVObeyCommand@sr@@I@Z
// INLINE: 00832270 ?capacity@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEIXZ
// INLINE: 00832290 ?_Xlen@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@KAXXZ
// INLINE: 008322f0 ??0?$HeapAllocator@PAVObeyCommand@sr@@@@QAE@XZ
// INLINE: 00832320 ??D?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEABQAVObeyCommand@sr@@XZ
// INLINE: 00832330 ??E?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00832340 ??8?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00832360 ??0?$_Vector_val@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAE@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 00832370 ?max_size@?$HeapAllocator@PAVObeyCommand@sr@@@@QBEIXZ
// INLINE: 00832380 ??0?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE@PAPAVObeyCommand@sr@@@Z
// INLINE: 00832390 ??G?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 008323a0 ??Y?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00832400 ??$_Iter_random@PAPAVObeyCommand@sr@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVObeyCommand@sr@@0@Z
// INLINE: 00832460 ??$_Ptr_cat@PAPAVObeyCommand@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVObeyCommand@sr@@0@Z
// INLINE: 00832470 ??$_Copy_opt@PAPAVObeyCommand@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVObeyCommand@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008324b0 ??$_Destroy_range@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@YAXPAPAVObeyCommand@sr@@0AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 008324c0 ??$_Fill@PAPAVObeyCommand@sr@@PAV12@@std@@YAXPAPAVObeyCommand@sr@@0ABQAV12@@Z
// INLINE: 008324e0 ??$_Move_cat@PAPAVObeyCommand@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVObeyCommand@sr@@@Z
// INLINE: 008324f0 ??$_Copy_backward_opt@PAPAVObeyCommand@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVObeyCommand@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00832520 ??$_Iter_cat@PAPAVObeyCommand@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVObeyCommand@sr@@@Z
// INLINE: 00832530 ??$_Ptr_cat@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@PAPAVObeyCommand@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@0@AAPAPAVObeyCommand@sr@@@Z
// INLINE: 00832540 ??$_Fill_n@PAPAVObeyCommand@sr@@IPAV12@@std@@YAXPAPAVObeyCommand@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00832570 ??$_Uninit_copy@PAPAVObeyCommand@sr@@PAPAV12@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@YAPAPAVObeyCommand@sr@@PAPAV12@00AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008325a0 ?construct@?$HeapAllocator@PAVObeyCommand@sr@@@@QAEXPAPAVObeyCommand@sr@@ABQAV23@@Z
// INLINE: 008325c0 ?destroy@?$HeapAllocator@PAVObeyCommand@sr@@@@QAEXPAPAVObeyCommand@sr@@@Z
// INLINE: 00832c40 ??D?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEAAPAVObeyCommand@sr@@XZ
// INLINE: 00832c50 ??E?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00832c60 ??9?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00832c90 ?max_size@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEIXZ
// INLINE: 00832ca0 ??0?$GaiaAllocator@PAVObeyCommand@sr@@@@QAE@ABV0@@Z
// INLINE: 00832cb0 ?deallocate@?$HeapAllocator@PAVObeyCommand@sr@@@@QAEXPAPAVObeyCommand@sr@@I@Z
// INLINE: 00832cc0 ??0?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE@PAPAVObeyCommand@sr@@@Z
// INLINE: 00832d20 ??G?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@1@@Z
// INLINE: 00832d30 ??Y?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00832d50 ??$unchecked_copy@PAPAVObeyCommand@sr@@PAPAV12@@stdext@@YAPAPAVObeyCommand@sr@@PAPAV12@00@Z
// INLINE: 00832d90 ??$_Destroy_range@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@YAXPAPAVObeyCommand@sr@@0AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 00832da0 ??$fill@PAPAVObeyCommand@sr@@PAV12@@std@@YAXPAPAVObeyCommand@sr@@0ABQAV12@@Z
// INLINE: 00832dc0 ??$_Move_backward_opt@PAPAVObeyCommand@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVObeyCommand@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00832df0 ??$_Fill_n@PAPAVObeyCommand@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVObeyCommand@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00832e20 ??$unchecked_uninitialized_copy@PAPAVObeyCommand@sr@@PAPAV12@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@stdext@@YAPAPAVObeyCommand@sr@@PAPAV12@00AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 00832e50 ??$_Uninit_copy@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@PAPAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@YAPAPAVObeyCommand@sr@@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@0@0PAPAV12@AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00833f30 ?begin@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@2@XZ
// INLINE: 00833f40 ?end@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@2@XZ
// INLINE: 00833f50 ?_Destroy@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAEXPAPAVObeyCommand@sr@@0@Z
// INLINE: 00833f60 ?_Tidy@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAEXXZ
// INLINE: 00833f90 ?allocate@?$GaiaAllocator@PAVObeyCommand@sr@@@@QAEPAPAVObeyCommand@sr@@I@Z
// INLINE: 00833fe0 ??H?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00834000 ??$_Unchecked_move_backward@PAPAVObeyCommand@sr@@PAPAV12@@stdext@@YAPAPAVObeyCommand@sr@@PAPAV12@00@Z
// INLINE: 00834030 ??$unchecked_fill_n@PAPAVObeyCommand@sr@@IPAV12@@stdext@@YAXPAPAVObeyCommand@sr@@IABQAV12@@Z
// INLINE: 00834060 ??$_Uninit_move@PAPAVObeyCommand@sr@@PAPAV12@V?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVObeyCommand@sr@@PAPAV12@00AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00834090 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@PAPAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@stdext@@YAPAPAVObeyCommand@sr@@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@0PAPAV12@AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 00834890 ??1?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE@XZ
// INLINE: 008348c0 ?erase@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@2@V32@0@Z
// INLINE: 00834910 ?_Buy@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAE_NI@Z
// INLINE: 00834960 ??$_Uninit_fill_n@PAPAVObeyCommand@sr@@IPAV12@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@YAXPAPAVObeyCommand@sr@@IABQAV12@AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00834990 ??$_Unchecked_uninitialized_move@PAPAVObeyCommand@sr@@PAPAV12@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@stdext@@YAPAPAVObeyCommand@sr@@PAPAV12@00AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 008349c0 ??$_Uninit_move@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@PAPAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVObeyCommand@sr@@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@0@0PAPAV12@AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008355e0 ??0?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE@XZ
// INLINE: 008355f0 ?clear@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEXXZ
// INLINE: 00835630 ??$unchecked_uninitialized_fill_n@PAPAVObeyCommand@sr@@IPAV12@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@stdext@@YAXPAPAVObeyCommand@sr@@IABQAV12@AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 00835660 ??$_Ucopy@PAPAVObeyCommand@sr@@@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAEPAPAVObeyCommand@sr@@PAPAV23@00@Z
// INLINE: 008356a0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@PAPAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@stdext@@YAPAPAVObeyCommand@sr@@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@0PAPAV12@AAV?$GaiaAllocator@PAVObeyCommand@sr@@@@@Z
// INLINE: 00835870 ?_Ufill@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAEPAPAVObeyCommand@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 008358a0 ?_Insert_n@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@2@IABQAVObeyCommand@sr@@@Z
// INLINE: 00835a60 ??$_Umove@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@IAEPAPAVObeyCommand@sr@@V?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@1@0PAPAV23@@Z
// INLINE: 00835af0 ?reserve@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEXI@Z
// INLINE: 00835be0 ?insert@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@2@V32@ABQAVObeyCommand@sr@@@Z
// INLINE: 00835d30 ?push_back@?$vector@PAVObeyCommand@sr@@V?$GaiaAllocator@PAVObeyCommand@sr@@@@@std@@QAEXABQAVObeyCommand@sr@@@Z
// INSTANTIATE: template class std::vector<sr::ObeyCommand*, GaiaAllocator<sr::ObeyCommand*> >;

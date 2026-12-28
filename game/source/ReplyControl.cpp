// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ReplyControl.cpp - the name comes from the class, the exe does not give the original one away.
// A table of rules for possible replies to spoken lines. The functions of this class are at 0x008abe00-0x008ad06a in the exe,
// interleaved with those of ReplyControlEntry.
// Not here: the empty 0x008abe20, 0x008abfe0 and 0x008ac030 (return their argument unchanged), and copies of 4-byte stream Read/Write.
#include "GameMemory.h"
#include "ReplyControl.h"
#include "ErrorList.h"
#include "ReplyControlEntry.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* ReplyControl::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ae20

// Removes the class registration of ReplyControl and deletes its class data.
// FUNCTION: 008abe00 ?UnregisterClass@ReplyControl@sr@@SAXXZ
void ReplyControl::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Saves the number of reply control entries and each entry with its length prefix to a stream.
// FUNCTION: 008ac7a0 ?Save@ReplyControl@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ReplyControl::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = (int)m_entries.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; ++i)
            m_entries[i]->SaveWithLength(stream, errors);
    }
}

// Initializes an empty ReplyControl table.
// FUNCTION: 008acaa0 ??0ReplyControl@sr@@QAE@PAVClassData@@@Z
ReplyControl::ReplyControl(ClassData* classData) : Node(classData) {}

// Releases every ReplyControlEntry in the table and destroys the list.
// FUNCTION: 008acb00 ??1ReplyControl@sr@@UAE@XZ
// FUNCTION: 008acdd0 ??_GReplyControl@sr@@UAEPAXI@Z
ReplyControl::~ReplyControl()
{
    for (Entries::iterator it = m_entries.begin(); it != m_entries.end(); ++it)
    {
        (*it)->Release();
        *it = 0;
    }
}

// Allocates and constructs a new ReplyControl in the given handle pool.
// FUNCTION: 008acda0 ?Create@ReplyControl@sr@@CAPAXW4HandlePool@@@Z
void* ReplyControl::Create(HandlePool pool) { return new (pool) ReplyControl(s_class); }

// Registers the ReplyControl class so instances can be created by name or stream.
// FUNCTION: 008ace50 ?RegisterClass@ReplyControl@sr@@SAXXZ
void ReplyControl::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ReplyControl", Node::s_class, kClassGroupShadowrun, 361, 0, s_versions, Create);
}

// Loads the count and each ReplyControlEntry from a stream and records each entry's index.
// FUNCTION: 008acfa0 ?Load@ReplyControl@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ReplyControl::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        int count;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ReplyControlEntry* entry = (ReplyControlEntry*)CreateFromStream(stream, errors, (HandlePool)4, ReplyControlEntry::s_class);
            m_entries.push_back(entry);
            entry->m_index = i;
        }
    }
}
}

// Inline copies of std::vector<sr::ReplyControlEntry*> in the exe.
// INLINE: 008abe30 ??A?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAEAAPAVReplyControlEntry@sr@@I@Z
// INLINE: 008abe40 ?capacity@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEIXZ
// INLINE: 008abe60 ??0?$allocator@PAVReplyControlEntry@sr@@@std@@QAE@XZ
// INLINE: 008abe70 ??0?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE@XZ
// INLINE: 008abe80 ??D?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEABQAVReplyControlEntry@sr@@XZ
// INLINE: 008abe90 ??E?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008abea0 ??8?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008abec0 ??0?$allocator@PAVReplyControlEntry@sr@@@std@@QAE@ABV01@@Z
// INLINE: 008abed0 ??0?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE@PAPAVReplyControlEntry@sr@@@Z
// INLINE: 008abee0 ?max_size@?$allocator@PAVReplyControlEntry@sr@@@std@@QBEIXZ
// INLINE: 008abef0 ??G?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 008abf00 ??Y?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008abfa0 ??$_Ptr_cat@PAPAVReplyControlEntry@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVReplyControlEntry@sr@@0@Z
// INLINE: 008abfb0 ??$_Destroy_range@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@YAXPAPAVReplyControlEntry@sr@@0AAV?$allocator@PAVReplyControlEntry@sr@@@0@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 008abfc0 ??$_Fill@PAPAVReplyControlEntry@sr@@PAV12@@std@@YAXPAPAVReplyControlEntry@sr@@0ABQAV12@@Z
// INLINE: 008abff0 ??$_Move_cat@PAPAVReplyControlEntry@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVReplyControlEntry@sr@@@Z
// INLINE: 008ac000 ??$_Copy_backward_opt@PAPAVReplyControlEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac040 ??$_Fill_n@PAPAVReplyControlEntry@sr@@IPAV12@@std@@YAXPAPAVReplyControlEntry@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac070 ??$_Uninit_copy@PAPAVReplyControlEntry@sr@@PAPAV12@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00AAV?$allocator@PAVReplyControlEntry@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac170 ?size@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEIXZ
// INLINE: 008ac220 ??0?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE@XZ
// INLINE: 008ac230 ??D?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEAAPAVReplyControlEntry@sr@@XZ
// INLINE: 008ac240 ??E?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008ac250 ??9?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008ac270 ??0?$_Vector_val@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAE@V?$allocator@PAVReplyControlEntry@sr@@@1@@Z
// INLINE: 008ac280 ??0?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE@PAPAVReplyControlEntry@sr@@@Z
// INLINE: 008ac290 ?max_size@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEIXZ
// INLINE: 008ac2a0 ?_Xlen@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@KAXXZ
// INLINE: 008ac300 ?deallocate@?$allocator@PAVReplyControlEntry@sr@@@std@@QAEXPAPAVReplyControlEntry@sr@@I@Z
// INLINE: 008ac310 ??G?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@1@@Z
// INLINE: 008ac320 ??Y?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008ac400 ??$_Destroy_range@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@YAXPAPAVReplyControlEntry@sr@@0AAV?$allocator@PAVReplyControlEntry@sr@@@0@@Z
// INLINE: 008ac410 ??$fill@PAPAVReplyControlEntry@sr@@PAV12@@std@@YAXPAPAVReplyControlEntry@sr@@0ABQAV12@@Z
// INLINE: 008ac430 ??$_Allocate@PAVReplyControlEntry@sr@@@std@@YAPAPAVReplyControlEntry@sr@@IPAPAV12@@Z
// INLINE: 008ac4c0 ??$_Move_backward_opt@PAPAVReplyControlEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac4f0 ??$_Fill_n@PAPAVReplyControlEntry@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVReplyControlEntry@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac520 ??$_Uninit_move@PAPAVReplyControlEntry@sr@@PAPAV12@V?$allocator@PAVReplyControlEntry@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00AAV?$allocator@PAVReplyControlEntry@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac810 ?begin@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@2@XZ
// INLINE: 008ac820 ?end@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@2@XZ
// INLINE: 008ac830 ?_Destroy@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAEXPAPAVReplyControlEntry@sr@@0@Z
// INLINE: 008ac840 ?allocate@?$allocator@PAVReplyControlEntry@sr@@@std@@QAEPAPAVReplyControlEntry@sr@@I@Z
// INLINE: 008ac860 ??H?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 008ac880 ??$_Unchecked_move_backward@PAPAVReplyControlEntry@sr@@PAPAV12@@stdext@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00@Z
// INLINE: 008ac8b0 ??$_Uninit_fill_n@PAPAVReplyControlEntry@sr@@IPAV12@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@YAXPAPAVReplyControlEntry@sr@@IABQAV12@AAV?$allocator@PAVReplyControlEntry@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ac8e0 ??$_Unchecked_uninitialized_move@PAPAVReplyControlEntry@sr@@PAPAV12@V?$allocator@PAVReplyControlEntry@sr@@@std@@@stdext@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00AAV?$allocator@PAVReplyControlEntry@sr@@@std@@@Z
// INLINE: 008ac910 ?_Buy@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008ac960 ?_Tidy@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAEXXZ
// INLINE: 008ac990 ??$unchecked_fill_n@PAPAVReplyControlEntry@sr@@IPAV12@@stdext@@YAXPAPAVReplyControlEntry@sr@@IABQAV12@@Z
// INLINE: 008ac9c0 ??$unchecked_uninitialized_copy@PAPAVReplyControlEntry@sr@@PAPAV12@V?$allocator@PAVReplyControlEntry@sr@@@std@@@stdext@@YAPAPAVReplyControlEntry@sr@@PAPAV12@00AAV?$allocator@PAVReplyControlEntry@sr@@@std@@@Z
// INLINE: 008ac9f0 ??0?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE@XZ
// INLINE: 008aca00 ??1?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE@XZ
// INLINE: 008aca30 ??$unchecked_uninitialized_fill_n@PAPAVReplyControlEntry@sr@@IPAV12@V?$allocator@PAVReplyControlEntry@sr@@@std@@@stdext@@YAXPAPAVReplyControlEntry@sr@@IABQAV12@AAV?$allocator@PAVReplyControlEntry@sr@@@std@@@Z
// INLINE: 008aca60 ??$_Umove@PAPAVReplyControlEntry@sr@@@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAEPAPAVReplyControlEntry@sr@@PAPAV23@00@Z
// INLINE: 008acbb0 ?_Ufill@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAEPAPAVReplyControlEntry@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 008acbe0 ?_Insert_n@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@IAEXV?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@2@IABQAVReplyControlEntry@sr@@@Z
// INLINE: 008ace00 ?insert@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@2@V32@ABQAVReplyControlEntry@sr@@@Z
// INLINE: 008acf50 ?push_back@?$vector@PAVReplyControlEntry@sr@@V?$allocator@PAVReplyControlEntry@sr@@@std@@@std@@QAEXABQAVReplyControlEntry@sr@@@Z
// INSTANTIATE: template class std::vector<sr::ReplyControlEntry*>;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::ReplyControlEntry*, std::allocator<sr::ReplyControlEntry*> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::ReplyControlEntry*, std::allocator<sr::ReplyControlEntry*> >;

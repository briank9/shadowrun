// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VocalizationTable.cpp - the name comes from the class, the exe does not give the original one away.
// A table of vocalizations for a voice, and the Vocalization entry class. The functions are at 0x008ae4e0-0x008afd55 in the exe.
// Not here: empty functions (0x008ae500, 0x008ae620, 0x008ae730, 0x008aebd0, 0x008aed00), 4-byte stream Read/Write copies
// (0x008ae4a0, 0x008ae4c0, 0x008ae6e0, 0x008ae700), and 5-byte identity helpers (0x008ae760, 0x008ae7b0).
#include "GameMemory.h"
#include "VocalizationTable.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* VocalizationTable::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f5afd0

// Removes the class registration of VocalizationTable and deletes its class data.
// FUNCTION: 008ae4e0 ?UnregisterClass@VocalizationTable@sr@@SAXXZ
void VocalizationTable::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destroys a Vocalization and its seven display strings.
// FUNCTION: 008ae510 ??1Vocalization@sr@@QAE@XZ
Vocalization::~Vocalization() {}

// Initializes an empty Vocalization with zeroed sound IDs and empty display strings.
// FUNCTION: 008ae890 ??0Vocalization@sr@@QAE@XZ
Vocalization::Vocalization() {}

// Loads a Vocalization's sounds, display strings, colors, and timings from a stream.
// FUNCTION: 008aedf0 ?Load@Vocalization@sr@@QAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Vocalization::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Read(stream, m_unknown00);
    IO::Read(stream, m_unknown08);
    IO::Read(stream, m_unknown10);
    IO::ReadValue(stream, m_unknown18);
    IO::ReadValue(stream, m_unknown1C);
    IO::ReadValue(stream, m_unknown20);
    if (key.IsFromVersion(1))
    {
        IO::ReadValue(stream, m_unknown24);
        IO::ReadValue(stream, m_unknown28);
        IO::ReadValue(stream, m_unknown2C);
    }
    if (key.IsFromVersion(3))
    {
        IO::Read(stream, m_unknown34);
        IO::ReadValue(stream, m_unknown30);
    }
    IO::Read(stream, m_unknown38);
    stream->ReadBytes(&m_unknown40, sizeof(m_unknown40));
    stream->ReadBytes(&m_unknown50, sizeof(m_unknown50));
    stream->ReadBytes(&m_unknown60, sizeof(m_unknown60));
    stream->ReadBytes(&m_unknown70, sizeof(m_unknown70));
    stream->ReadBytes(&m_unknown80, sizeof(m_unknown80));
    stream->ReadBytes(&m_unknown90, sizeof(m_unknown90));
    IO::Read(stream, m_unknownA0);
    IO::Read(stream, m_unknownA4);
    IO::Read(stream, m_unknownA8);
    IO::Read(stream, m_unknownAC);
}

// Saves a Vocalization's sounds, display strings, colors, and timings to a stream.
// FUNCTION: 008aef60 ?Save@Vocalization@sr@@QAEXPAVStream@IO@@PAVErrorList@@@Z
void Vocalization::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Write(stream, m_unknown00);
    IO::Write(stream, m_unknown08);
    IO::Write(stream, m_unknown10);
    IO::WriteValue(stream, m_unknown18);
    IO::WriteValue(stream, m_unknown1C);
    IO::WriteValue(stream, m_unknown20);
    IO::WriteValue(stream, m_unknown24);
    IO::WriteValue(stream, m_unknown28);
    IO::WriteValue(stream, m_unknown2C);
    IO::Write(stream, m_unknown34);
    IO::WriteValue(stream, m_unknown30);
    IO::Write(stream, m_unknown38);
    stream->WriteBytes(&m_unknown40, sizeof(m_unknown40));
    stream->WriteBytes(&m_unknown50, sizeof(m_unknown50));
    stream->WriteBytes(&m_unknown60, sizeof(m_unknown60));
    stream->WriteBytes(&m_unknown70, sizeof(m_unknown70));
    stream->WriteBytes(&m_unknown80, sizeof(m_unknown80));
    stream->WriteBytes(&m_unknown90, sizeof(m_unknown90));
    IO::Write(stream, m_unknownA0);
    IO::Write(stream, m_unknownA4);
    IO::Write(stream, m_unknownA8);
    IO::Write(stream, m_unknownAC);
}

// Returns the Vocalization entry at the given index.
// FUNCTION: 008ae940 ?GetVocalization@VocalizationTable@sr@@QAEPAVVocalization@2@H@Z
Vocalization* VocalizationTable::GetVocalization(int index)
{
    return m_entries[index];
}

// Returns whether the entry at index has a non-empty first display string for the given listener mode.
// FUNCTION: 008ae950 ?HasFirstText@VocalizationTable@sr@@QAE_NHH@Z
bool VocalizationTable::HasFirstText(int index, int mode)
{
    switch (mode)
    {
    case 1: return m_entries[index]->m_unknown1C.GetText() != 0;
    case 2: return m_entries[index]->m_unknown18.GetText() != 0;
    default: return m_entries[index]->m_unknown20.GetText() != 0;
    }
}

// Returns whether the entry at index has a non-empty second display string for the given listener mode.
// FUNCTION: 008ae9c0 ?HasSecondText@VocalizationTable@sr@@QAE_NHH@Z
bool VocalizationTable::HasSecondText(int index, int mode)
{
    switch (mode)
    {
    case 1: return m_entries[index]->m_unknown28.GetText() != 0;
    case 2: return m_entries[index]->m_unknown24.GetText() != 0;
    default: return m_entries[index]->m_unknown2C.GetText() != 0;
    }
}

// Returns the sound resource ID of the entry at index for the given listener mode.
// FUNCTION: 008aea30 ?GetSound@VocalizationTable@sr@@QAE?AUResourceId@@HH@Z
ResourceId VocalizationTable::GetSound(int index, int mode)
{
    switch (mode)
    {
    case 1: return m_entries[index]->m_unknown08;
    case 2: return m_entries[index]->m_unknown00;
    default: return m_entries[index]->m_unknown10;
    }
}

// Returns whether the entry at index has a sound or either display string for the given listener mode.
// FUNCTION: 008aeaa0 ?HasEntry@VocalizationTable@sr@@QAE_NHH@Z
bool VocalizationTable::HasEntry(int index, int mode)
{
    if (GetSound(index, mode) != g_noResource)
        return true;
    if (HasFirstText(index, mode))
        return true;
    if (HasSecondText(index, mode))
        return true;
    return false;
}

// Returns the value at offset 0xa4 of the Vocalization at index.
// FUNCTION: 008aeb00 ?GetUnknownA4@VocalizationTable@sr@@QAEHH@Z
int VocalizationTable::GetUnknownA4(int index) { return m_entries[index]->m_unknownA4; }

// Returns the value at offset 0xa8 of the Vocalization at index.
// FUNCTION: 008aeb20 ?GetUnknownA8@VocalizationTable@sr@@QAEHH@Z
int VocalizationTable::GetUnknownA8(int index) { return m_entries[index]->m_unknownA8; }

// Returns the value at offset 0xa0 of the Vocalization at index.
// FUNCTION: 008aeb40 ?GetUnknownA0@VocalizationTable@sr@@QAEHH@Z
int VocalizationTable::GetUnknownA0(int index) { return m_entries[index]->m_unknownA0; }

// Returns the value at offset 0xac of the Vocalization at index.
// FUNCTION: 008aeb60 ?GetUnknownAC@VocalizationTable@sr@@QAEHH@Z
int VocalizationTable::GetUnknownAC(int index) { return m_entries[index]->m_unknownAC; }

// Saves the text tables and all 246 vocalization entries to a stream.
// FUNCTION: 008af240 ?Save@VocalizationTable@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VocalizationTable::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_textTables);
        int count = 246;
        IO::Write(stream, count);
        for (int i = 0; i < 246; ++i)
        {
            if (m_entries[i])
                m_entries[i]->Save(stream, errors);
        }
    }
}

// Deletes every Vocalization in the table and destroys the entry list and text tables.
// FUNCTION: 008af3b0 ??1VocalizationTable@sr@@UAE@XZ
// FUNCTION: 008af580 ??_GVocalizationTable@sr@@UAEPAXI@Z
VocalizationTable::~VocalizationTable()
{
    Entries::iterator end = m_entries.end();
    for (Entries::iterator it = m_entries.begin(); it != end; ++it)
        delete *it;
}

// Initializes an empty VocalizationTable.
// FUNCTION: 008af520 ??0VocalizationTable@sr@@QAE@PAVClassData@@@Z
VocalizationTable::VocalizationTable(ClassData* classData) : Node(classData) {}

// Allocates and constructs a new VocalizationTable in the given handle pool.
// FUNCTION: 008af7d0 ?Create@VocalizationTable@sr@@CAPAXW4HandlePool@@@Z
void* VocalizationTable::Create(HandlePool pool) { return new (pool) VocalizationTable(s_class); }

// Registers the VocalizationTable class so instances can be created by name or stream.
// FUNCTION: 008af940 ?RegisterClass@VocalizationTable@sr@@SAXXZ
void VocalizationTable::RegisterClass()
{
    s_class = new NodeClassData(L"sr::VocalizationTable", Node::s_class, kClassGroupShadowrun, 296, 3, s_versions, Create);
}

// Loads the text tables and every Vocalization entry from a stream, resolves their strings, and clears entry 0's sounds.
// FUNCTION: 008afa90 ?Load@VocalizationTable@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VocalizationTable::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(2))
    {
        IO::ReadValue(stream, m_textTables);
    }
    else
    {
        m_textTables.ResizeByPointer(11);
        IO::Read(stream, m_textTables[0]);
    }
    int count;
    IO::Read(stream, count);
    m_entries.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        Vocalization* entry = new Vocalization;
        entry->Load(stream, key, errors);
        entry->m_unknown18.Load(m_textTables);
        entry->m_unknown1C.Load(m_textTables);
        entry->m_unknown20.Load(m_textTables);
        entry->m_unknown24.Load(m_textTables);
        entry->m_unknown28.Load(m_textTables);
        entry->m_unknown2C.Load(m_textTables);
        entry->m_unknown30.Load(m_textTables);
        m_entries.push_back(entry);
    }
    m_entries[0]->m_unknown00 = g_noResource;
    m_entries[0]->m_unknown08 = g_noResource;
    m_entries[0]->m_unknown10 = g_noResource;
}
}

// Inline copies of std::vector<sr::Vocalization*, ShadowrunAllocator<sr::Vocalization*> > in the exe.
// INLINE: 008ae5b0 ??A?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEAAPAVVocalization@sr@@I@Z
// INLINE: 008ae5c0 ??A?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEABQAVVocalization@sr@@I@Z
// INLINE: 008ae5d0 ?capacity@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEIXZ
// INLINE: 008ae5f0 ?size@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEIXZ
// INLINE: 008ae610 ??0?$ShadowrunAllocator@PAVVocalization@sr@@@@QAE@XZ
// INLINE: 008ae630 ??0?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE@XZ
// INLINE: 008ae640 ??D?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEABQAVVocalization@sr@@XZ
// INLINE: 008ae650 ??E?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 008ae660 ??8?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 008ae680 ??0?$ShadowrunAllocator@PAVVocalization@sr@@@@QAE@ABV0@@Z
// INLINE: 008ae690 ?max_size@?$HeapAllocator@PAVVocalization@sr@@@@QBEIXZ
// INLINE: 008ae6a0 ??0?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE@PAPAVVocalization@sr@@@Z
// INLINE: 008ae6b0 ??G?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 008ae6c0 ??Y?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008ae720 ??$_Ptr_cat@PAPAVVocalization@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVVocalization@sr@@0@Z
// INLINE: 008ae740 ??$_Fill@PAPAVVocalization@sr@@PAV12@@std@@YAXPAPAVVocalization@sr@@0ABQAV12@@Z
// INLINE: 008ae770 ??$_Move_cat@PAPAVVocalization@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVVocalization@sr@@@Z
// INLINE: 008ae780 ??$_Copy_backward_opt@PAPAVVocalization@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVVocalization@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ae7d0 ??$_Fill_n@PAPAVVocalization@sr@@IPAV12@@std@@YAXPAPAVVocalization@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ae800 ??$_Uninit_copy@PAPAVVocalization@sr@@PAPAV12@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@YAPAPAVVocalization@sr@@PAPAV12@00AAV?$ShadowrunAllocator@PAVVocalization@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008ae830 ?construct@?$HeapAllocator@PAVVocalization@sr@@@@QAEXPAPAVVocalization@sr@@ABQAV23@@Z
// INLINE: 008ae850 ?destroy@?$HeapAllocator@PAVVocalization@sr@@@@QAEXPAPAVVocalization@sr@@@Z
// INLINE: 008aeb80 ??0?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE@XZ
// INLINE: 008aeb90 ??D?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEAAPAVVocalization@sr@@XZ
// INLINE: 008aeba0 ??E?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 008aebb0 ??9?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 008aebe0 ?max_size@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEIXZ
// INLINE: 008aebf0 ?_Xlen@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@KAXXZ
// INLINE: 008aec50 ??0?$_Vector_val@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAE@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@Z
// INLINE: 008aec60 ?deallocate@?$HeapAllocator@PAVVocalization@sr@@@@QAEXPAPAVVocalization@sr@@I@Z
// INLINE: 008aec70 ??0?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE@PAPAVVocalization@sr@@@Z
// INLINE: 008aec80 ?allocate@?$ShadowrunAllocator@PAVVocalization@sr@@@@QAEPAPAVVocalization@sr@@IPBX@Z
// INLINE: 008aecd0 ??G?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@1@@Z
// INLINE: 008aece0 ??Y?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008aed10 ??$fill@PAPAVVocalization@sr@@PAV12@@std@@YAXPAPAVVocalization@sr@@0ABQAV12@@Z
// INLINE: 008aed30 ??$_Move_backward_opt@PAPAVVocalization@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVVocalization@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008aed60 ??$_Fill_n@PAPAVVocalization@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVVocalization@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008aed90 ??$_Uninit_move@PAPAVVocalization@sr@@PAPAV12@V?$ShadowrunAllocator@PAVVocalization@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVVocalization@sr@@PAPAV12@00AAV?$ShadowrunAllocator@PAVVocalization@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008af0b0 ?begin@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@2@XZ
// INLINE: 008af0c0 ?end@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@2@XZ
// INLINE: 008af0d0 ?_Destroy@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAEXPAPAVVocalization@sr@@0@Z
// INLINE: 008af0e0 ?_Tidy@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAEXXZ
// INLINE: 008af110 ?allocate@?$ShadowrunAllocator@PAVVocalization@sr@@@@QAEPAPAVVocalization@sr@@I@Z
// INLINE: 008af160 ??H?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008af180 ??$_Unchecked_move_backward@PAPAVVocalization@sr@@PAPAV12@@stdext@@YAPAPAVVocalization@sr@@PAPAV12@00@Z
// INLINE: 008af1b0 ??$_Uninit_fill_n@PAPAVVocalization@sr@@IPAV12@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@YAXPAPAVVocalization@sr@@IABQAV12@AAV?$ShadowrunAllocator@PAVVocalization@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008af1e0 ??$_Unchecked_uninitialized_move@PAPAVVocalization@sr@@PAPAV12@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@stdext@@YAPAPAVVocalization@sr@@PAPAV12@00AAV?$ShadowrunAllocator@PAVVocalization@sr@@@@@Z
// INLINE: 008af2b0 ??1?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE@XZ
// INLINE: 008af2e0 ?_Buy@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAE_NI@Z
// INLINE: 008af330 ??$unchecked_fill_n@PAPAVVocalization@sr@@IPAV12@@stdext@@YAXPAPAVVocalization@sr@@IABQAV12@@Z
// INLINE: 008af360 ??$unchecked_uninitialized_copy@PAPAVVocalization@sr@@PAPAV12@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@stdext@@YAPAPAVVocalization@sr@@PAPAV12@00AAV?$ShadowrunAllocator@PAVVocalization@sr@@@@@Z
// INLINE: 008af470 ??0?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE@XZ
// INLINE: 008af480 ??$unchecked_uninitialized_fill_n@PAPAVVocalization@sr@@IPAV12@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@stdext@@YAXPAPAVVocalization@sr@@IABQAV12@AAV?$ShadowrunAllocator@PAVVocalization@sr@@@@@Z
// INLINE: 008af4b0 ??$_Umove@PAPAVVocalization@sr@@@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAEPAPAVVocalization@sr@@PAPAV23@00@Z
// INLINE: 008af5b0 ?_Ufill@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAEPAPAVVocalization@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 008af5e0 ?_Insert_n@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@2@IABQAVVocalization@sr@@@Z
// INLINE: 008af800 ?reserve@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEXI@Z
// INLINE: 008af8f0 ?insert@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@2@V32@ABQAVVocalization@sr@@@Z
// INLINE: 008afa40 ?push_back@?$vector@PAVVocalization@sr@@V?$ShadowrunAllocator@PAVVocalization@sr@@@@@std@@QAEXABQAVVocalization@sr@@@Z
// INSTANTIATE: template class std::vector<sr::Vocalization*, ShadowrunAllocator<sr::Vocalization*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::Vocalization*, ShadowrunAllocator<sr::Vocalization*> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::Vocalization*, ShadowrunAllocator<sr::Vocalization*> >;
// INSTANTIATE: template class ShadowrunAllocator<sr::Vocalization*>;

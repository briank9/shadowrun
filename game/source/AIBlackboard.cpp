// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIBlackboard.cpp - the name follows from the class gaia::AIBlackboard. The functions are at 0x005f7eb0-0x005f8da2 in the exe.
#include "AIBlackboard.h"
#include "AI.h"
#include "Threat.h"

namespace gaia
{
// FUNCTION: 005f7eb0 ?Set@Note@AIBlackboard@gaia@@QAEXPAVThreat@3@ABUVec3@@H@Z
void AIBlackboard::Note::Set(Threat* threat, const Vec3& place, int unknown)
{
    m_objectId = threat == 0 ? 0 : threat->GetObjectId();
    m_unknown28 = unknown;
    m_place = place;
}

// A note that is there already gets a new time, but not a new end.
// FUNCTION: 005f7ef0 ?Add@AIBlackboard@gaia@@UAEXHNPAVThreat@2@PBUVec3@@H@Z
void AIBlackboard::Add(int kind, double duration, Threat* threat, const Vec3* place, int unknown)
{
    Note* note = Find(kind, threat, place, unknown);
    if (note)
    {
        note->SetTime(m_owner->GetTimeNow());
        return;
    }
    note = CreateNote(kind);
    note->Set(threat, *place, unknown);
    if (duration != 0.0)
        note->m_expiry = m_owner->GetTimeNow() + duration;
    else
        note->m_expiry = 0.0;
    if (m_firstNotes[kind] == 0)
    {
        m_firstNotes[kind] = note;
        return;
    }
    note->m_next = m_firstNotes[kind];
    m_firstNotes[kind] = note;
}

// Removes the note with the same contents as this one.
// FUNCTION: 005f7fb0 ?RemoveNote@AIBlackboard@gaia@@UAEXPAUNote@12@@Z
void AIBlackboard::RemoveNote(Note* note) { Remove(note->m_kind, note->m_objectId, &note->m_place, note->m_unknown28); }

// Removes the notes whose time is over.
// FUNCTION: 005f7fe0 ?RemoveExpired@AIBlackboard@gaia@@UAEXXZ
void AIBlackboard::RemoveExpired()
{
    int count = (int)m_firstNotes.size();
    for (int kind = 0; kind < count; ++kind)
    {
        Note* note = m_firstNotes[kind];
        if (note != 0)
        {
            do
            {
                Note* next = note->m_next;
                if (next != 0 && next->m_expiry != 0.0 && next->m_expiry < m_owner->GetTimeNow())
                {
                    note->m_next = next->m_next;
                    delete next;
                }
                note = note->m_next;
            } while (note != 0);
            Note* first = m_firstNotes[kind];
            if (first->m_expiry != 0.0 && first->m_expiry < m_owner->GetTimeNow())
            {
                m_firstNotes[kind] = first->m_next;
                delete first;
            }
        }
    }
}

// FUNCTION: 005f80a0 ??0Note@AIBlackboard@gaia@@QAE@HN@Z
AIBlackboard::Note::Note(int kind, double time) : m_next(0), m_kind(kind), m_unknown28(0)
{
    m_objectId = 0;
    m_place = GetNowhere();
    m_time = time;
}

// Makes an empty note; Add fills it.
// FUNCTION: 005f8390 ?CreateNote@AIBlackboard@gaia@@UAEPAUNote@12@H@Z
AIBlackboard::Note* AIBlackboard::CreateNote(int kind) { return new Note(kind, m_owner->GetTimeNow()); }

// FUNCTION: 005f8740 ??0AIBlackboard@gaia@@QAE@PAVAI@1@@Z
AIBlackboard::AIBlackboard(AI* owner) { m_owner = owner; }

// FUNCTION: 005f8760 ??1AIBlackboard@gaia@@UAE@XZ
// FUNCTION: 005f8830 ??_GAIBlackboard@gaia@@UAEPAXI@Z
AIBlackboard::~AIBlackboard()
{
    for (Notes::iterator i = m_firstNotes.begin(); i != m_firstNotes.end(); ++i)
    {
        Note* note = *i;
        while (note != 0)
        {
            Note* next = note->m_next;
            delete note;
            note = next;
        }
    }
    m_firstNotes.clear();
}

// FUNCTION: 005f8ab0 ?Get@AIBlackboard@gaia@@UAEPAUNote@12@HH@Z
AIBlackboard::Note* AIBlackboard::Get(int kind, int i)
{
    PrepareKind(kind);
    Note* note = m_firstNotes[kind];
    for (; i != 0 && note != 0; note = note->m_next)
        --i;
    return note;
}

// How many notes of the kind there are.
// FUNCTION: 005f8af0 ?Count@AIBlackboard@gaia@@UAEHH@Z
int AIBlackboard::Count(int kind)
{
    int count = 0;
    PrepareKind(kind);
    for (Note* note = m_firstNotes[kind]; note != 0; note = note->m_next)
        count++;
    return count;
}

// ORIGINAL BUG: with -1 it only forgets the notes; their memory is lost.
// FUNCTION: 005f8b30 ?RemoveAll@AIBlackboard@gaia@@UAEXH@Z
void AIBlackboard::RemoveAll(int kind)
{
    if (kind == -1)
        m_firstNotes.clear();
    else
    {
        PrepareKind(kind);
        Note* note = m_firstNotes[kind];
        while (note != 0)
        {
            Note* old = note;
            note = note->m_next;
            delete old;
        }
        m_firstNotes[kind] = 0;
    }
}

// The note with exactly these contents, or 0.
// FUNCTION: 005f8bc0 ?Find@AIBlackboard@gaia@@UAEPAUNote@12@HPAVThreat@2@PBUVec3@@H@Z
AIBlackboard::Note* AIBlackboard::Find(int kind, Threat* threat, const Vec3* place, int unknown)
{
    PrepareKind(kind);
    Note* note = m_firstNotes[kind];
    unsigned short objectId = !threat ? 0 : threat->GetObjectId();
    for (; note != 0; note = note->m_next)
    {
        if (note->IsAbout(objectId, *place, unknown))
            break;
    }
    return note;
}

// Removes all notes of the kind with these contents.
// FUNCTION: 005f8c70 ?Remove@AIBlackboard@gaia@@UAEXHGPBUVec3@@H@Z
void AIBlackboard::Remove(int kind, unsigned short objectId, const Vec3* place, int unknown)
{
    PrepareKind(kind);
    Note* note = m_firstNotes[kind];
    if (!note)
        return;
    do
    {
        Note* next = note->m_next;
        if (next && next->IsAbout(objectId, *place, unknown))
        {
            note->m_next = next->m_next;
            delete next;
        }
        note = note->m_next;
    } while (note);
    Note* first = m_firstNotes[kind];
    if (first->IsAbout(objectId, *place, unknown))
    {
        first = m_firstNotes[kind];
        m_firstNotes[kind] = first->m_next;
        delete first;
    }
}
}

// INSTANTIATE: template class std::vector<gaia::AIBlackboard::Note*, HeapAllocator<gaia::AIBlackboard::Note*> >;
// INSTANTIATE: template class std::_Vector_iterator<gaia::AIBlackboard::Note*, HeapAllocator<gaia::AIBlackboard::Note*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<gaia::AIBlackboard::Note*, HeapAllocator<gaia::AIBlackboard::Note*> >;
// INLINE: 005f7c60 ?size@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBEIXZ
// INLINE: 005f7c80 ??A?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBEABQAUNote@AIBlackboard@gaia@@I@Z
// INLINE: 005f7c90 ??0?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@QAE@XZ
// INLINE: 005f7ca0 ??$_Destroy_range@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@YAXPAPAUNote@AIBlackboard@gaia@@0AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 005f7cb0 ??0?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE@XZ
// INLINE: 005f7cc0 ??D?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBEABQAUNote@AIBlackboard@gaia@@XZ
// INLINE: 005f7cd0 ??E?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005f7ce0 ??8?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005f7d00 ?capacity@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBEIXZ
// INLINE: 005f7d20 ??0?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@QAE@ABV0@@Z
// INLINE: 005f7d30 ??0?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE@PAPAUNote@AIBlackboard@gaia@@@Z
// The largest number of entries that a vector of these can have.
// INLINE: 005f7d40 ?max_size@?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@QBEIXZ
// INLINE: 005f7d50 ??Y?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005f7d70 ??$_Iter_random@PAPAUNote@AIBlackboard@gaia@@PAPAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAUNote@AIBlackboard@gaia@@0@Z
// INLINE: 005f7d80 ??$_Ptr_cat@PAPAUNote@AIBlackboard@gaia@@PAPAU123@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAUNote@AIBlackboard@gaia@@0@Z
// INLINE: 005f7d90 ??$_Copy_opt@PAPAUNote@AIBlackboard@gaia@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f7dd0 ??$_Fill@PAPAUNote@AIBlackboard@gaia@@PAU123@@std@@YAXPAPAUNote@AIBlackboard@gaia@@0ABQAU123@@Z
// INLINE: 005f7df0 ??$_Move_cat@PAPAUNote@AIBlackboard@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAUNote@AIBlackboard@gaia@@@Z
// INLINE: 005f7e10 ??$_Copy_backward_opt@PAPAUNote@AIBlackboard@gaia@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f7e40 ??$_Iter_cat@PAPAUNote@AIBlackboard@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAUNote@AIBlackboard@gaia@@@Z
// INLINE: 005f7e50 ??$_Uninit_copy@PAPAUNote@AIBlackboard@gaia@@PAPAU123@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f7e80 ??$_Fill_n@PAPAUNote@AIBlackboard@gaia@@IPAU123@@std@@YAXPAPAUNote@AIBlackboard@gaia@@IABQAU123@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f8120 ??0?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE@XZ
// INLINE: 005f8130 ??D?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBEAAPAUNote@AIBlackboard@gaia@@XZ
// INLINE: 005f8140 ??E?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005f8150 ??9?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005f8180 ??0?$_Vector_val@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAE@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@Z
// INLINE: 005f8190 ??0?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE@PAPAUNote@AIBlackboard@gaia@@@Z
// INLINE: 005f81a0 ?max_size@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBEIXZ
// INLINE: 005f81b0 ?_Xlen@?$_Vector_const_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@SAXXZ
// Gives the memory of a vector of these back to the heap.
// INLINE: 005f8210 ?deallocate@?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@QAEXPAPAUNote@AIBlackboard@gaia@@I@Z
// INLINE: 005f8220 ??Y?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005f8290 ??$unchecked_copy@PAPAUNote@AIBlackboard@gaia@@PAPAU123@@stdext@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00@Z
// INLINE: 005f82d0 ??$fill@PAPAUNote@AIBlackboard@gaia@@PAU123@@std@@YAXPAPAUNote@AIBlackboard@gaia@@0ABQAU123@@Z
// INLINE: 005f82f0 ??$_Destroy_range@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@YAXPAPAUNote@AIBlackboard@gaia@@0AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@Z
// INLINE: 005f8300 ??$_Move_backward_opt@PAPAUNote@AIBlackboard@gaia@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f8330 ??$_Uninit_move@PAPAUNote@AIBlackboard@gaia@@PAPAU123@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f8360 ??$_Fill_n@PAPAUNote@AIBlackboard@gaia@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUNote@AIBlackboard@gaia@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f83f0 ?begin@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@2@XZ
// INLINE: 005f8400 ?end@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@2@XZ
// INLINE: 005f8410 ??H?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005f8430 ?_Destroy@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAEXPAPAUNote@AIBlackboard@gaia@@0@Z
// Gets memory for entries of a vector of these; throws when there is none.
// INLINE: 005f8440 ?allocate@?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@QAEPAPAUNote@AIBlackboard@gaia@@I@Z
// INLINE: 005f8490 ??$_Unchecked_move_backward@PAPAUNote@AIBlackboard@gaia@@PAPAU123@@stdext@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00@Z
// INLINE: 005f84c0 ??$unchecked_uninitialized_copy@PAPAUNote@AIBlackboard@gaia@@PAPAU123@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@stdext@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@Z
// INLINE: 005f84f0 ??$unchecked_uninitialized_fill_n@PAPAUNote@AIBlackboard@gaia@@IPAU123@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@stdext@@YAXPAPAUNote@AIBlackboard@gaia@@IABQAU123@AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@Z
// INLINE: 005f8520 ?erase@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@2@V32@0@Z
// INLINE: 005f8570 ?_Buy@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005f85c0 ?_Tidy@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAEXXZ
// INLINE: 005f85f0 ??$_Unchecked_uninitialized_move@PAPAUNote@AIBlackboard@gaia@@PAPAU123@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@stdext@@YAPAPAUNote@AIBlackboard@gaia@@PAPAU123@00AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@Z
// INLINE: 005f8620 ??$unchecked_fill_n@PAPAUNote@AIBlackboard@gaia@@IPAU123@@stdext@@YAXPAPAUNote@AIBlackboard@gaia@@IABQAU123@@Z
// INLINE: 005f8650 ??0?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE@XZ
// INLINE: 005f8660 ??1?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAE@XZ
// INLINE: 005f8690 ?clear@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAEXXZ
// INLINE: 005f86d0 ??$_Umove@PAPAUNote@AIBlackboard@gaia@@@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAEPAPAUNote@AIBlackboard@gaia@@PAPAU234@00@Z
// INLINE: 005f8710 ??$_Uninit_fill_n@PAPAUNote@AIBlackboard@gaia@@IPAU123@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@YAXPAPAUNote@AIBlackboard@gaia@@IABQAU123@AAV?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f8800 ?_Ufill@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAEPAPAUNote@AIBlackboard@gaia@@PAPAU345@IABQAU345@@Z
// INLINE: 005f8860 ?_Insert_n@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@2@IABQAUNote@AIBlackboard@gaia@@@Z
// INLINE: 005f8a20 ?resize@?$vector@PAUNote@AIBlackboard@gaia@@V?$HeapAllocator@PAUNote@AIBlackboard@gaia@@@@@std@@QAEXIPAUNote@AIBlackboard@gaia@@@Z
// Makes sure that there is a list for the kind.
// INLINE: 005f8a90 ?PrepareKind@AIBlackboard@gaia@@AAEXH@Z
// INSTANTIATE: void (gaia::AIBlackboard::Note::*g_setNoteTime)(double) = &gaia::AIBlackboard::Note::SetTime;
// INLINE: 005f7c50 ?SetTime@Note@AIBlackboard@gaia@@QAEXN@Z

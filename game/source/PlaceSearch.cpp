// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PlaceSearch.cpp - the name is ours, the exe does not give the original one away.
// The search of an AI character for a good place, for example one with cover. Like AIMap::PathFinder it is handed to the thread of the
// path manager. The functions are at 0x005d1920-0x005d3adf in the exe. Left out: Run (0x005d2be0), which does the work.
#include "AISearch.h"
#include "PathManager.h"
#include "Thread.h"

extern "C"
{
__declspec(dllimport) int   __stdcall TryEnterCriticalSection(void* section);
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
}

namespace gaia
{
// The second lock is only held for the short time in which the request that waits is changed or taken over.
// FUNCTION: 005d1a20 ?TryEnterRequest@Search@gaia@@QAE_NXZ
bool Search::TryEnterRequest() { return TryEnterCriticalSection(m_requestSection) != 0; }

// Waits for it.
// FUNCTION: 005d1a40 ?EnterRequest@Search@gaia@@QAEXXZ
void Search::EnterRequest() { EnterCriticalSection(m_requestSection); }

// Gives it back.
// FUNCTION: 005d1a50 ?LeaveRequest@Search@gaia@@QAEXXZ
void Search::LeaveRequest() { LeaveCriticalSection(m_requestSection); }

// FUNCTION: 005d1a70 ?CheckLock@Search@gaia@@ABEXXZ
void Search::CheckLock() const {}

// Nobody waits for the request any more.
// FUNCTION: 005d1a80 ?DropRequest@Search@gaia@@QAEXXZ
void Search::DropRequest() { m_states.m_state = kFailed; }

// The request is on the list now.
// FUNCTION: 005d1a90 ?SetWaiting@Search@gaia@@QAEXXZ
void Search::SetWaiting()
{
    m_states.m_state = kWaiting;
    m_isCancelled = false;
}

// Takes the request back when it still waits, otherwise the thread is told to stop.
// FUNCTION: 005d1aa0 ?Cancel@Search@gaia@@QAEXXZ
void Search::Cancel()
{
    if (m_states.m_state == kWaiting)
    {
        g_pathManager->CancelSearch(this);
        return;
    }
    m_isCancelled = true;
    m_states.m_state = kFailed;
}

// Puts the request on the list of the path manager. A request that cannot be fulfilled ends at once.
// FUNCTION: 005d1ad0 ?Submit@Search@gaia@@QAEXABVSearchRequest@2@MM@Z
void Search::Submit(const SearchRequest& request, float unknown1, float unknown2)
{
    m_unknown000 = unknown1;
    m_unknown004 = unknown2;
    if (!request.IsPossible())
    {
        m_states.m_state = kFailed;
        m_states.m_result = kFailed;
        return;
    }
    if (TryEnterRequest())
    {
        m_waiting = request;
        LeaveCriticalSection(m_requestSection);
        g_pathManager->AddSearch(this);
    }
}

// Takes the lock when nobody else has it, and notes who it was.
// FUNCTION: 005d1ea0 ?TryLock@Search@gaia@@QAE_NXZ
bool Search::TryLock()
{
    bool isLocked = TryEnterCriticalSection(m_section) == 1;
    if (isLocked)
    {
        ++m_lockCount;
        m_lockThread = TlsGetValue(g_threadSlot);
    }
    return isLocked;
}

// Waits for the lock.
// FUNCTION: 005d1ee0 ?Lock@Search@gaia@@QAEXXZ
void Search::Lock()
{
    EnterCriticalSection(m_section);
    m_isUsedByThread = true;
    ++m_lockCount;
    m_lockThread = TlsGetValue(g_threadSlot);
}

// The last one of the locks of a thread also forgets the thread.
// FUNCTION: 005d1f20 ?Unlock@Search@gaia@@QAEXXZ
void Search::Unlock()
{
    --m_lockCount;
    if (m_lockCount == 0)
        m_lockThread = 0;
    m_isUsedByThread = false;
    LeaveCriticalSection(m_section);
}

// FUNCTION: 005d2640 ??0Search@gaia@@QAE@XZ
Search::Search()
{
    InitializeCriticalSection(m_section);
    InitializeCriticalSection(m_requestSection);
    m_states.Set(kFailed);
    m_unknown000 = 0.0f;
    m_unknown004 = 0.0f;
    m_lockCount = 0;
    m_lockThread = 0;
    m_isCancelled = false;
    m_searchTime = 0.0;
    m_isUsedByThread = false;
}

// FUNCTION: 005d2730 ??1Search@gaia@@QAE@XZ
Search::~Search()
{
    DeleteCriticalSection(m_requestSection);
    DeleteCriticalSection(m_section);
}

// Makes the request that waits the present one and forgets the places that were found last.
// FUNCTION: 005d27d0 ?BeginRequest@Search@gaia@@QAEXXZ
void Search::BeginRequest()
{
    m_states.m_state = kAtWork;
    m_request = m_waiting;
    m_results.clear();
    for (int i = 0; i < kNumResults; ++i)
    {
        m_areas[i] = -1;
        m_areaValues[i] = 0.0f;
        m_best[i] = s_noCandidate;
    }
}

// The path thread may still be at work on it, so the path manager deletes it later; without one it goes at once.
// FUNCTION: 005d2890 ?Delete@Search@gaia@@QAEXXZ
void Search::Delete()
{
    if (g_pathManager)
        g_pathManager->DeleteSearch(this);
    else
        delete this;
}
}

// INSTANTIATE: template class std::vector<gaia::AIMap::Cell, HeapAllocator<gaia::AIMap::Cell> >;
// INSTANTIATE: template class HeapAllocator<gaia::AIMap::Cell>;
// INLINE: 005d1a60 ??$_Destroy_range@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@YAXPAUCell@AIMap@gaia@@0AAV?$HeapAllocator@UCell@AIMap@gaia@@@@@Z
// INLINE: 005d1b40 ?size@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 005d1b60 ?empty@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBE_NXZ
// INLINE: 005d1b90 ??$_Destroy_range@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@YAXPAUCell@AIMap@gaia@@0AAV?$HeapAllocator@UCell@AIMap@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 005d1ba0 ?capacity@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 005d1be0 ??0?$HeapAllocator@UCell@AIMap@gaia@@@@QAE@ABV0@@Z
// The largest number of entries that a list can have.
// INLINE: 005d1bf0 ?max_size@?$HeapAllocator@UCell@AIMap@gaia@@@@QBEIXZ
// INLINE: 005d1c00 ??0?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE@PAUCell@AIMap@gaia@@@Z
// INLINE: 005d1c10 ??G?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 005d1c20 ??8?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005d1c40 ??Y?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005d1c50 ??$_Iter_random@PAUCell@AIMap@gaia@@PAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUCell@AIMap@gaia@@0@Z
// INLINE: 005d1c60 ??$_Move_cat@PAUCell@AIMap@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAUCell@AIMap@gaia@@@Z
// INLINE: 005d1c70 ??$_Copy_opt@PAUCell@AIMap@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUCell@AIMap@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d1cb0 ??$_Fill@PAUCell@AIMap@gaia@@U123@@std@@YAXPAUCell@AIMap@gaia@@0ABU123@@Z
// INLINE: 005d1ce0 ??$_Ptr_cat@PAUCell@AIMap@gaia@@PAU123@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUCell@AIMap@gaia@@0@Z
// Nothing to do for a cell.
// INLINE: 005d1cf0 ?destroy@?$HeapAllocator@UCell@AIMap@gaia@@@@QAEXPAUCell@AIMap@gaia@@@Z
// INLINE: 005d1d00 ??$_Copy_backward_opt@PAUCell@AIMap@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUCell@AIMap@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d1e60 ??D?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEABUCell@AIMap@gaia@@XZ
// INLINE: 005d1e90 ?front@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAEAAUCell@AIMap@gaia@@XZ
// INLINE: 005d1f70 ?front@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEABUCell@AIMap@gaia@@XZ
// INLINE: 005d1f90 ?begin@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@XZ
// INLINE: 005d1fa0 ?end@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@XZ
// INLINE: 005d1fb0 ??0?$_Vector_val@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@IAE@V?$HeapAllocator@UCell@AIMap@gaia@@@@@Z
// INLINE: 005d1fc0 ?max_size@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 005d1fd0 ?_Xlen@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@KAXXZ
// Gives the memory of the list back to the heap.
// INLINE: 005d2030 ?deallocate@?$HeapAllocator@UCell@AIMap@gaia@@@@QAEXPAUCell@AIMap@gaia@@I@Z
// INLINE: 005d2040 ??0?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE@PAUCell@AIMap@gaia@@@Z
// INLINE: 005d2050 ??G?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@1@@Z
// INLINE: 005d2060 ??9?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBE_NABV01@@Z
// The same as the next one; the hint is not used.
// INLINE: 005d2080 ?allocate@?$HeapAllocator@UCell@AIMap@gaia@@@@QAEPAUCell@AIMap@gaia@@IPBX@Z
// INLINE: 005d20d0 ??Y?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005d20e0 ??$unchecked_copy@PAUCell@AIMap@gaia@@PAU123@@stdext@@YAPAUCell@AIMap@gaia@@PAU123@00@Z
// INLINE: 005d2110 ??$fill@PAUCell@AIMap@gaia@@U123@@std@@YAXPAUCell@AIMap@gaia@@0ABU123@@Z
// INLINE: 005d2150 ??$_Move_backward_opt@PAUCell@AIMap@gaia@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUCell@AIMap@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d21e0 ?begin@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBE?AV?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@XZ
// INLINE: 005d21f0 ?end@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBE?AV?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@XZ
// Takes memory for that many cells from the heap.
// INLINE: 005d2200 ?allocate@?$HeapAllocator@UCell@AIMap@gaia@@@@QAEPAUCell@AIMap@gaia@@I@Z
// INLINE: 005d2250 ??H?$_Vector_const_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005d2280 ??$_Unchecked_move_backward@PAUCell@AIMap@gaia@@PAU123@@stdext@@YAPAUCell@AIMap@gaia@@PAU123@00@Z
// Makes a copy of a cell in new memory.
// INLINE: 005d22b0 ?construct@?$HeapAllocator@UCell@AIMap@gaia@@@@QAEXPAUCell@AIMap@gaia@@ABU234@@Z
// INLINE: 005d2310 ??$_Uninit_copy@PAUCell@AIMap@gaia@@PAU123@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@YAPAUCell@AIMap@gaia@@PAU123@00AAV?$HeapAllocator@UCell@AIMap@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d23f0 ??$_Uninit_fill_n@PAUCell@AIMap@gaia@@IU123@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@YAXPAUCell@AIMap@gaia@@IABU123@AAV?$HeapAllocator@UCell@AIMap@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d24b0 ?erase@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@V32@0@Z
// INLINE: 005d2500 ??1?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE@XZ
// INLINE: 005d2530 ??$unchecked_uninitialized_fill_n@PAUCell@AIMap@gaia@@IU123@V?$HeapAllocator@UCell@AIMap@gaia@@@@@stdext@@YAXPAUCell@AIMap@gaia@@IABU123@AAV?$HeapAllocator@UCell@AIMap@gaia@@@@@Z
// INLINE: 005d2560 ??$_Uninit_move@PAUCell@AIMap@gaia@@PAU123@V?$HeapAllocator@UCell@AIMap@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAUCell@AIMap@gaia@@PAU123@00AAV?$HeapAllocator@UCell@AIMap@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d2580 ?_Tidy@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@IAEXXZ
// INLINE: 005d25b0 ?clear@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAEXXZ
// INLINE: 005d25d0 ?_Ufill@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@IAEPAUCell@AIMap@gaia@@PAU345@IABU345@@Z
// INLINE: 005d2610 ??$_Unchecked_uninitialized_move@PAUCell@AIMap@gaia@@PAU123@V?$HeapAllocator@UCell@AIMap@gaia@@@@@stdext@@YAPAUCell@AIMap@gaia@@PAU123@00AAV?$HeapAllocator@UCell@AIMap@gaia@@@@@Z
// INLINE: 005d2860 ??$_Ucopy@PAUCell@AIMap@gaia@@@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@IAEPAUCell@AIMap@gaia@@PAU234@00@Z
// INLINE: 005d28c0 ?_Insert_n@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@IAEXV?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@IABUCell@AIMap@gaia@@@Z
// INLINE: 005d2b20 ?insert@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@2@V32@ABUCell@AIMap@gaia@@@Z
// INLINE: 005d2b70 ?push_back@?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QAEXABUCell@AIMap@gaia@@@Z
// INLINE: 005d1d50 ??0Candidate@Search@gaia@@QAE@XZ
// INLINE: 005d1db0 ??4Candidate@Search@gaia@@QAEAAU012@ABU012@@Z

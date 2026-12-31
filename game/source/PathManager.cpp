// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PathManager.cpp - the name is ours, the exe does not give the original one away.
// The thread that searches paths and places for the AI characters. The functions are at 0x00583ac0-0x00584bb8 in the exe.
#include "PathManager.h"

extern bool g_threadsAreEnabled;                                       // 0x010f33f0

namespace gaia
{
PathManager* g_pathManager;                                            // 0x01279c18

// Lets the thread look at its lists. Without a thread the searches are done here and now.
// FUNCTION: 00582f60 ?Trigger@PathManager@gaia@@QAEXXZ
void PathManager::Trigger()
{
    if (m_handle != 0)
        SetEvent(m_event);
    else
        Run();
}

// Takes a search for a place out of the waiting list.
// FUNCTION: 00583ac0 ?CancelSearch@PathManager@gaia@@QAEXPAVSearch@2@@Z
void PathManager::CancelSearch(Search* search)
{
    if (m_searches)
    {
        EnterCriticalSection(m_searchSection);
        for (Searches::iterator i = m_searches->begin(); i != m_searches->end(); ++i)
        {
            if (*i == search)
            {
                search->DropRequest();
                m_searches->erase(i);
                break;
            }
        }
        LeaveCriticalSection(m_searchSection);
    }
}

// Takes a search for a path out of the waiting list.
// FUNCTION: 00583b40 ?CancelPath@PathManager@gaia@@QAEXPAVPathFinder@AIMap@2@@Z
void PathManager::CancelPath(AIMap::PathFinder* path)
{
    if (m_paths)
    {
        EnterCriticalSection(m_pathSection);
        for (Paths::iterator i = m_paths->begin(); i != m_paths->end(); ++i)
        {
            if (*i == path)
            {
                path->DropRequest();
                m_paths->erase(i);
                break;
            }
        }
        LeaveCriticalSection(m_pathSection);
    }
}

// Deletes what was given up, then works on the first search for a place and the first one for a path. With nothing to do it looks again
// after a quarter of a second.
// FUNCTION: 00583bc0 ?Run@PathManager@gaia@@UAEHXZ
int PathManager::Run()
{
    while (m_mustStop == 0)
    {
        if (g_threadsAreEnabled && m_handle != 0)
            WaitForSingleObject(m_event, 0xffffffff);
        if (m_mustStop != 0)
            return 1;

        EnterCriticalSection(m_searchSection);
        for (Searches::iterator i = m_deletedSearches->begin(); i != m_deletedSearches->end();)
        {
            delete *i;
            i = m_deletedSearches->erase(i);
        }
        LeaveCriticalSection(m_searchSection);

        EnterCriticalSection(m_pathSection);
        for (Paths::iterator i = m_deletedPaths->begin(); i != m_deletedPaths->end();)
        {
            delete *i;
            i = m_deletedPaths->erase(i);
        }
        LeaveCriticalSection(m_pathSection);

        if (m_searches->empty() && m_paths->empty())
        {
            if (m_handle != 0)
            {
                m_isBusy = false;
                WaitForSingleObject(m_event, 250);
            }
        }
        else
        {
            EnterCriticalSection(m_searchSection);
            if (!m_searches->empty())
            {
                Search* search = m_searches->front();
                m_searches->erase(m_searches->begin());
                search->EnterRequest();
                LeaveCriticalSection(m_searchSection);
                search->Lock();
                m_isBusy = true;
                search->BeginRequest();
                search->LeaveRequest();
                search->Run();
                search->Unlock();
            }
            else
                LeaveCriticalSection(m_searchSection);

            EnterCriticalSection(m_pathSection);
            if (!m_paths->empty())
            {
                AIMap::PathFinder* path = m_paths->front();
                m_paths->erase(m_paths->begin());
                path->EnterRequest();
                LeaveCriticalSection(m_pathSection);
                path->Lock();
                m_isBusy = true;
                path->BeginRequest();
                path->LeaveRequest();
                path->Run();
                path->Unlock();
            }
            else
                LeaveCriticalSection(m_pathSection);
        }
    }
    return 0;
}

// FUNCTION: 00583fe0 ??0PathManager@gaia@@QAE@XZ
PathManager::PathManager() : Generic::TriggeredThread("Path Manager")
{
    g_pathManager = this;
    InitializeCriticalSection(m_pathSection);
    InitializeCriticalSection(m_searchSection);
    m_searches = new (g_gaiaHeap) Searches;
    m_deletedSearches = new (g_gaiaHeap) Searches;
    m_paths = new (g_gaiaHeap) Paths;
    m_deletedPaths = new (g_gaiaHeap) Paths;
    m_isBusy = false;
    m_isCanceled = false;
}

// Waits for the end of the thread and deletes what was given up.
// ORIGINAL BUG: searches that still wait are not deleted.
// FUNCTION: 00584180 ??1PathManager@gaia@@UAE@XZ
// FUNCTION: 00584830 ??_GPathManager@gaia@@UAEPAXI@Z
PathManager::~PathManager()
{
    SetEvent(m_event);
    m_mustStop = 1;
    SetEvent(m_event);
    if (m_handle)
        WaitForEnd();
    if (m_deletedSearches)
    {
        for (Searches::iterator i = m_deletedSearches->begin(); i != m_deletedSearches->end();)
        {
            delete *i;
            i = m_deletedSearches->erase(i);
        }
    }
    delete m_searches;
    delete m_deletedSearches;
    if (m_deletedPaths)
    {
        for (Paths::iterator i = m_deletedPaths->begin(); i != m_deletedPaths->end();)
        {
            delete *i;
            i = m_deletedPaths->erase(i);
        }
    }
    delete m_paths;
    delete m_deletedPaths;
    DeleteCriticalSection(m_pathSection);
    DeleteCriticalSection(m_searchSection);
    g_pathManager = 0;
}

// Empties the lists of what waits. The thread stops what it is working on.
// FUNCTION: 005843b0 ?CancelAll@PathManager@gaia@@QAEXXZ
void PathManager::CancelAll()
{
    m_isCanceled = true;
    EnterCriticalSection(m_searchSection);
    if (m_searches)
        m_searches->clear();
    LeaveCriticalSection(m_searchSection);
    EnterCriticalSection(m_pathSection);
    if (m_paths)
        m_paths->clear();
    LeaveCriticalSection(m_pathSection);
}

// One that is being deleted is not taken any more.
// FUNCTION: 005849a0 ?AddSearch@PathManager@gaia@@QAEXPAVSearch@2@@Z
void PathManager::AddSearch(Search* search)
{
    if (m_isCanceled)
        return;
    EnterCriticalSection(m_searchSection);
    if (m_deletedSearches)
    {
        for (Searches::iterator i = m_deletedSearches->begin(); i != m_deletedSearches->end(); ++i)
        {
            if (*i == search)
                goto end;
        }
    }
    for (Searches::iterator i = m_searches->begin(); i != m_searches->end(); ++i)
    {
        if (*i == search)
        {
            search->SetWaiting();
            goto end;
        }
    }
    m_searches->push_back(search);
    search->SetWaiting();
    LeaveCriticalSection(m_searchSection);
    SetEvent(m_event);
    return;
end:
    LeaveCriticalSection(m_searchSection);
}

// Takes a search out of the list and leaves it to the thread to delete it.
// FUNCTION: 00584a70 ?DeleteSearch@PathManager@gaia@@QAEXPAVSearch@2@@Z
void PathManager::DeleteSearch(Search* search)
{
    if (m_deletedSearches)
    {
        EnterCriticalSection(m_searchSection);
        CancelSearch(search);
        m_deletedSearches->push_back(search);
        LeaveCriticalSection(m_searchSection);
    }
}

// One that is being deleted is not taken any more.
// FUNCTION: 00584ab0 ?AddPath@PathManager@gaia@@QAEXPAVPathFinder@AIMap@2@@Z
void PathManager::AddPath(AIMap::PathFinder* path)
{
    if (m_isCanceled)
        return;
    EnterCriticalSection(m_pathSection);
    if (m_deletedPaths)
    {
        for (Paths::iterator i = m_deletedPaths->begin(); i != m_deletedPaths->end(); ++i)
        {
            if (*i == path)
                goto end;
        }
    }
    for (Paths::iterator i = m_paths->begin(); i != m_paths->end(); ++i)
    {
        if (*i == path)
        {
            path->SetWaiting();
            goto end;
        }
    }
    m_paths->push_back(path);
    path->SetWaiting();
    LeaveCriticalSection(m_pathSection);
    SetEvent(m_event);
    return;
end:
    LeaveCriticalSection(m_pathSection);
}

// Takes a path out of the list and leaves it to the thread to delete it.
// FUNCTION: 00584b80 ?DeletePath@PathManager@gaia@@QAEXPAVPathFinder@AIMap@2@@Z
void PathManager::DeletePath(AIMap::PathFinder* path)
{
    if (m_deletedPaths)
    {
        EnterCriticalSection(m_pathSection);
        CancelPath(path);
        m_deletedPaths->push_back(path);
        LeaveCriticalSection(m_pathSection);
    }
}
}

// The copies of the lists of searches and of paths; those of the searches come first. 0x00583000-0x0058499c
// INSTANTIATE: template class std::vector<gaia::Search*, GaiaAllocator<gaia::Search*> >;
// INSTANTIATE: template class std::_Vector_iterator<gaia::Search*, GaiaAllocator<gaia::Search*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<gaia::Search*, GaiaAllocator<gaia::Search*> >;
// INSTANTIATE: template class GaiaAllocator<gaia::Search*>;
// INSTANTIATE: template class std::vector<gaia::AIMap::PathFinder*, GaiaAllocator<gaia::AIMap::PathFinder*> >;
// INSTANTIATE: template class std::_Vector_iterator<gaia::AIMap::PathFinder*, GaiaAllocator<gaia::AIMap::PathFinder*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<gaia::AIMap::PathFinder*, GaiaAllocator<gaia::AIMap::PathFinder*> >;
// INSTANTIATE: template class GaiaAllocator<gaia::AIMap::PathFinder*>;
// INLINE: 00583020 ??$_Destroy_range@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@YAXPAPAVSearch@gaia@@0AAV?$GaiaAllocator@PAVSearch@gaia@@@@@Z
// INLINE: 00583030 ??$_Destroy_range@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@YAXPAPAVPathFinder@AIMap@gaia@@0AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@Z
// INLINE: 00583040 ??0?$GaiaAllocator@PAVSearch@gaia@@@@QAE@ABV0@@Z
// INLINE: 00583050 ??0?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@QAE@ABV0@@Z
// INLINE: 00583060 ??0?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE@PAPAVSearch@gaia@@@Z
// INLINE: 00583070 ??0?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE@PAPAVPathFinder@AIMap@gaia@@@Z
// INLINE: 00583080 ?max_size@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QBEIXZ
// INLINE: 00583090 ?_Xlen@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@KAXXZ
// INLINE: 005830f0 ?deallocate@?$HeapAllocator@PAVSearch@gaia@@@@QAEXPAPAVSearch@gaia@@I@Z
// INLINE: 00583100 ?max_size@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 00583110 ?_Xlen@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@KAXXZ
// INLINE: 00583170 ?deallocate@?$HeapAllocator@PAVPathFinder@AIMap@gaia@@@@QAEXPAPAVPathFinder@AIMap@gaia@@I@Z
// INLINE: 00583180 ??G?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@1@@Z
// INLINE: 00583190 ??G?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@1@@Z
// INLINE: 005831a0 ?allocate@?$GaiaAllocator@PAVSearch@gaia@@@@QAEPAPAVSearch@gaia@@IPBX@Z
// INLINE: 005831f0 ?allocate@?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@QAEPAPAVPathFinder@AIMap@gaia@@IPBX@Z
// INLINE: 00583240 ??Y?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 00583260 ??Y?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 00583280 ??$unchecked_copy@PAPAVSearch@gaia@@PAPAV12@@stdext@@YAPAPAVSearch@gaia@@PAPAV12@00@Z
// INLINE: 005832c0 ??$unchecked_copy@PAPAVPathFinder@AIMap@gaia@@PAPAV123@@stdext@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00@Z
// INLINE: 00583300 ??$_Destroy_range@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@YAXPAPAVSearch@gaia@@0AAV?$GaiaAllocator@PAVSearch@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00583310 ??$_Destroy_range@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@YAXPAPAVPathFinder@AIMap@gaia@@0AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00583320 ??$fill@PAPAVSearch@gaia@@PAV12@@std@@YAXPAPAVSearch@gaia@@0ABQAV12@@Z
// INLINE: 00583340 ??$fill@PAPAVPathFinder@AIMap@gaia@@PAV123@@std@@YAXPAPAVPathFinder@AIMap@gaia@@0ABQAV123@@Z
// INLINE: 00583360 ??$_Copy_backward_opt@PAPAVSearch@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVSearch@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00583390 ??$_Unchecked_move_backward@PAPAVPathFinder@AIMap@gaia@@PAPAV123@@stdext@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00@Z
// INLINE: 005833c0 ??$unchecked_fill_n@PAPAVSearch@gaia@@IPAV12@@stdext@@YAXPAPAVSearch@gaia@@IABQAV12@@Z
// INLINE: 005833f0 ??$unchecked_fill_n@PAPAVPathFinder@AIMap@gaia@@IPAV123@@stdext@@YAXPAPAVPathFinder@AIMap@gaia@@IABQAV123@@Z
// INLINE: 00583420 ??$unchecked_uninitialized_copy@PAPAVSearch@gaia@@PAPAV12@V?$GaiaAllocator@PAVSearch@gaia@@@@@stdext@@YAPAPAVSearch@gaia@@PAPAV12@00AAV?$GaiaAllocator@PAVSearch@gaia@@@@@Z
// INLINE: 00583450 ??$unchecked_uninitialized_copy@PAPAVPathFinder@AIMap@gaia@@PAPAV123@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@stdext@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@Z
// INLINE: 00583480 ?begin@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@2@XZ
// INLINE: 00583490 ?end@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@2@XZ
// INLINE: 005834a0 ?begin@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@2@XZ
// INLINE: 005834b0 ?end@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@2@XZ
// INLINE: 005834c0 ?_Destroy@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@IAEXPAPAVSearch@gaia@@0@Z
// INLINE: 005834d0 ??1?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE@XZ
// INLINE: 00583500 ?_Destroy@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@IAEXPAPAVPathFinder@AIMap@gaia@@0@Z
// INLINE: 00583510 ??1?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE@XZ
// INLINE: 00583540 ?allocate@?$GaiaAllocator@PAVSearch@gaia@@@@QAEPAPAVSearch@gaia@@I@Z
// INLINE: 00583590 ?allocate@?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@QAEPAPAVPathFinder@AIMap@gaia@@I@Z
// INLINE: 005835e0 ??H?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 00583600 ??H?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 00583620 ??$_Unchecked_move_backward@PAPAVSearch@gaia@@PAPAV12@@stdext@@YAPAPAVSearch@gaia@@PAPAV12@00@Z
// INLINE: 00583650 ??$_Copy_backward_opt@PAPAVPathFinder@AIMap@gaia@@PAPAV123@Urandom_access_iterator_tag@std@@@std@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00583680 ??$_Fill_n@PAPAVSearch@gaia@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVSearch@gaia@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005836b0 ??$_Fill_n@PAPAVPathFinder@AIMap@gaia@@IPAV123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVPathFinder@AIMap@gaia@@IABQAV123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005836e0 ??$_Unchecked_uninitialized_move@PAPAVSearch@gaia@@PAPAV12@V?$GaiaAllocator@PAVSearch@gaia@@@@@stdext@@YAPAPAVSearch@gaia@@PAPAV12@00AAV?$GaiaAllocator@PAVSearch@gaia@@@@@Z
// INLINE: 00583710 ??$_Unchecked_uninitialized_move@PAPAVPathFinder@AIMap@gaia@@PAPAV123@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@stdext@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@Z
// INLINE: 00583740 ?_Tidy@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@IAEXXZ
// INLINE: 00583770 ?erase@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@2@V32@@Z
// INLINE: 005837b0 ?_Tidy@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@IAEXXZ
// INLINE: 005837e0 ?erase@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@2@V32@@Z
// INLINE: 00583820 ?erase@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@2@V32@0@Z
// INLINE: 00583870 ?_Buy@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005838c0 ?erase@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@2@V32@0@Z
// INLINE: 00583910 ?_Buy@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@IAE_NI@Z
// INLINE: 00583960 ??$unchecked_uninitialized_fill_n@PAPAVSearch@gaia@@IPAV12@V?$GaiaAllocator@PAVSearch@gaia@@@@@stdext@@YAXPAPAVSearch@gaia@@IABQAV12@AAV?$GaiaAllocator@PAVSearch@gaia@@@@@Z
// INLINE: 00583990 ??$unchecked_uninitialized_fill_n@PAPAVPathFinder@AIMap@gaia@@IPAV123@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@stdext@@YAXPAPAVPathFinder@AIMap@gaia@@IABQAV123@AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@Z
// INLINE: 005839c0 ??$_Uninit_copy@PAPAVSearch@gaia@@PAPAV12@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@YAPAPAVSearch@gaia@@PAPAV12@00AAV?$GaiaAllocator@PAVSearch@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005839f0 ??$_Uninit_copy@PAPAVPathFinder@AIMap@gaia@@PAPAV123@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00583a20 ??_G?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAEPAXI@Z
// INLINE: 00583a70 ??_G?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAEPAXI@Z
// INLINE: 00583e60 ??0?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE@XZ
// INLINE: 00583e70 ?clear@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAEXXZ
// INLINE: 00583eb0 ??0?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE@XZ
// INLINE: 00583ec0 ?clear@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAEXXZ
// INLINE: 00583f00 ??$_Uninit_fill_n@PAPAVSearch@gaia@@IPAV12@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@YAXPAPAVSearch@gaia@@IABQAV12@AAV?$GaiaAllocator@PAVSearch@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00583f30 ??$_Uninit_fill_n@PAPAVPathFinder@AIMap@gaia@@IPAV123@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@YAXPAPAVPathFinder@AIMap@gaia@@IABQAV123@AAV?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00583f60 ??$_Umove@PAPAVSearch@gaia@@@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@IAEPAPAVSearch@gaia@@PAPAV23@00@Z
// INLINE: 00583fa0 ??$_Umove@PAPAVPathFinder@AIMap@gaia@@@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@IAEPAPAVPathFinder@AIMap@gaia@@PAPAV234@00@Z
// INLINE: 00584450 ?_Ufill@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@IAEPAPAVSearch@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 00584480 ?_Ufill@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@IAEPAPAVPathFinder@AIMap@gaia@@PAPAV345@IABQAV345@@Z
// INLINE: 005844b0 ?_Insert_n@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@2@IABQAVSearch@gaia@@@Z
// INLINE: 00584670 ?_Insert_n@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@2@IABQAVPathFinder@AIMap@gaia@@@Z
// INLINE: 00584860 ?insert@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@2@V32@ABQAVSearch@gaia@@@Z
// INLINE: 005848b0 ?insert@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@2@V32@ABQAVPathFinder@AIMap@gaia@@@Z
// INLINE: 00584900 ?push_back@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAEXABQAVSearch@gaia@@@Z
// INLINE: 00584950 ?push_back@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAEXABQAVPathFinder@AIMap@gaia@@@Z

// Functions of the C++ library and small functions of the headers that the exe has with these ones.
// INLINE: 00582a70 ?size@?$vector@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QBEIXZ
// INLINE: 00582ae0 ?capacity@?$vector@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 00582c00 ?max_size@?$HeapAllocator@PAVSearch@gaia@@@@QBEIXZ
// INLINE: 00582c10 ?max_size@?$HeapAllocator@PAVPathFinder@AIMap@gaia@@@@QBEIXZ
// INLINE: 00582c20 ??G?$_Vector_const_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 00582c30 ??G?$_Vector_const_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 00582c40 ??Y?$_Vector_const_iterator@PAVSearch@gaia@@V?$GaiaAllocator@PAVSearch@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 00582c60 ??Y?$_Vector_const_iterator@PAVPathFinder@AIMap@gaia@@V?$GaiaAllocator@PAVPathFinder@AIMap@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 00582d60 ??$_Fill@PAPAVSearch@gaia@@PAV12@@std@@YAXPAPAVSearch@gaia@@0ABQAV12@@Z
// INLINE: 00582d90 ??$_Fill@PAPAVPathFinder@AIMap@gaia@@PAV123@@std@@YAXPAPAVPathFinder@AIMap@gaia@@0ABQAV123@@Z
// INLINE: 00582dc0 ??$_Move_backward_opt@PAPAVSearch@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVSearch@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00582df0 ??$_Move_backward_opt@PAPAVPathFinder@AIMap@gaia@@PAPAV123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAVPathFinder@AIMap@gaia@@PAPAV123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00582e40 ??$_Fill_n@PAPAVSearch@gaia@@IPAV12@@std@@YAXPAPAVSearch@gaia@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00582e70 ??$_Fill_n@PAPAVPathFinder@AIMap@gaia@@IPAV123@@std@@YAXPAPAVPathFinder@AIMap@gaia@@IABQAV123@U_Range_checked_iterator_tag@0@@Z

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BackgroundTasks.cpp - the name is ours, the exe does not give the original one away.
// The work that a second thread of the game does. The functions are at 0x004ee160-0x004ee9f2 in the exe.
#include "BackgroundTasks.h"
#include "AdeptEntityManager.h"
#include "AdeptNetwork.h"
#include "AdeptSoundManager.h"
#include "AdeptVoiceManager.h"
#include "DSManagerInterface.h"
#include "NetLock.h"
#include "NetworkManager.h"

void ManageTextureCache();                                             // 0x00545820  empty in this version

namespace Adept
{
// FUNCTION: 004ee170 ??0BackgroundTask@Adept@@QAE@XZ
BackgroundTask::BackgroundTask() {}

// FUNCTION: 004ee180 ??1BackgroundTask@Adept@@UAE@XZ
BackgroundTask::~BackgroundTask() {}

// Work step of the task for the texture store; it does nothing in this version.
// FUNCTION: 004ee1c0 ?Run@ManageTextureCacheTask@Adept@@UAE_NXZ
bool ManageTextureCacheTask::Run()
{
    ManageTextureCache();
    return false;
}

// Updates the sound manager, when there is one; work step of a background task.
// FUNCTION: 004ee1d0 ?Run@ProcessAudioTask@Adept@@UAE_NXZ
bool ProcessAudioTask::Run()
{
    if (g_soundManager)
        g_soundManager->Update();
    return false;
}

// Lets the object manager destroy objects that wait for it; work step of a background task.
// FUNCTION: 004ee340 ?Run@FryDeathRowTask@Adept@@UAE_NXZ
bool FryDeathRowTask::Run() { return g_entityManager->DestroyWaitingObjects(); }

// Background task that passes received network packets on to where they belong.
// FUNCTION: 004ee350 ?Run@RoutePacketsTask@Adept@@UAE_NXZ
bool RoutePacketsTask::Run()
{
    Netlib::NetworkLockHolder lock;
    Netlib::Update();
    g_dsManager->Update();
    if (g_network)
    {
        g_network->Update();
        g_entityManager->Vf06();
        g_network->Vf09();
    }
    return false;
}

// Updates the voice manager, when there is one; work step of a background task.
// FUNCTION: 004ee3e0 ?Run@ProcessVoiceTask@Adept@@UAE_NXZ
bool ProcessVoiceTask::Run()
{
    if (g_voiceManager)
        g_voiceManager->SendVoice();
    return false;
}

// Runs every task once. A task may take itself out of the list while it runs. Always returns false.
// FUNCTION: 004ee6f0 ?Run@BackgroundTasks@Adept@@UAE_NXZ
bool BackgroundTasks::Run()
{
    TaskList::iterator i = m_tasks.begin();
    while (i != m_tasks.end())
    {
        BackgroundTask* task = *i;
        ++i;
        task->Run();
    }
    return false;
}

// Takes a task out of the list of background tasks.
// FUNCTION: 004ee800 ?Remove@BackgroundTasks@Adept@@QAEXPAVBackgroundTask@2@@Z
void BackgroundTasks::Remove(BackgroundTask* task) { m_tasks.remove(task); }

// FUNCTION: 004ee890 ??0BackgroundTasks@Adept@@QAE@XZ
BackgroundTasks::BackgroundTasks() {}

// FUNCTION: 004ee8c0 ??1BackgroundTasks@Adept@@UAE@XZ
// FUNCTION: 004ee990 ??_GBackgroundTasks@Adept@@UAEPAXI@Z
BackgroundTasks::~BackgroundTasks()
{
    TaskList::iterator i = m_tasks.begin();
    while (i != m_tasks.end())
    {
        delete *i;
        ++i;
    }
}

// Adds a task at the end of the list. The caller keeps it alive.
// FUNCTION: 004ee9c0 ?Add@BackgroundTasks@Adept@@QAEXPAVBackgroundTask@2@@Z
void BackgroundTasks::Add(BackgroundTask* task) { m_tasks.push_back(task); }
}

// The exe has one copy of these functions of the C++ library for each type of list. Which of the very short ones is which
// is partly a guess: several of them have the same code.
// INLINE: 004ee1f0 ?_Nextnode@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@2@PAU342@@Z
// INLINE: 004ee210 ??E?$_Const_iterator@$0A@@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004ee220 ??8?$_Const_iterator@$0A@@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QBE_NABV012@@Z
// INLINE: 004ee240 ?_Prevnode@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@2@PAU342@@Z
// INLINE: 004ee250 ?_Myval@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@KAAAPAVBackgroundTask@Adept@@PAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@2@@Z
// INLINE: 004ee290 ?max_size@?$HeapAllocator@PAVBackgroundTask@Adept@@@@QBEIXZ
// INLINE: 004ee400 ??E?$_Iterator@$0A@@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004ee440 ??D?$_Const_iterator@$0A@@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QBEABQAVBackgroundTask@Adept@@XZ
// INLINE: 004ee450 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@I@Z
// INLINE: 004ee460 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@@Z
// INLINE: 004ee470 ?construct@?$HeapAllocator@PAVBackgroundTask@Adept@@@@QAEXPAPAVBackgroundTask@Adept@@ABQAV23@@Z
// INLINE: 004ee490 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@@Z
// INLINE: 004ee4a0 ??E?$_Const_iterator@$0A@@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAE?AV012@H@Z
// INLINE: 004ee4b0 ?max_size@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QBEIXZ
// INLINE: 004ee4d0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@ABQAU234@@Z
// INLINE: 004ee580 ?begin@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 004ee590 ?end@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 004ee5a0 ??C?$_Const_iterator@$0A@@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QBEPBQAVBackgroundTask@Adept@@XZ
// INLINE: 004ee5b0 ?erase@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 004ee5f0 ?clear@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAEXXZ
// INLINE: 004ee630 ?_Incsize@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@IAEXI@Z
// INLINE: 004ee720 ?remove@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAEXABQAVBackgroundTask@Adept@@@Z
// INLINE: 004ee790 ?_Tidy@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@IAEXXZ
// INLINE: 004ee810 ??0?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAE@XZ
// INLINE: 004ee830 ??1?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAE@XZ
// INLINE: 004ee850 ?_Insert@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVBackgroundTask@Adept@@@Z
// INLINE: 004ee950 ?push_back@?$list@PAVBackgroundTask@Adept@@V?$HeapAllocator@PAVBackgroundTask@Adept@@@@@std@@QAEXABQAVBackgroundTask@Adept@@@Z
// INSTANTIATE: template class std::list<Adept::BackgroundTask*, HeapAllocator<Adept::BackgroundTask*> >;

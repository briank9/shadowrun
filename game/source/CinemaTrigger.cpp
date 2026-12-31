// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CinemaTrigger.cpp - the name is ours, the exe does not give the original one away.
// A trigger that runs a cinema: its actions come at fixed times. The functions are at 0x005b2ca0-0x005b465d in the exe.
#include "CinemaTrigger.h"
#include "AI.h"
#include "Action.h"
#include "Condition.h"
#include "GameClock.h"
#include "RandomFloat.h"
#include <algorithm>

namespace gaia
{
Adept::ReceiverClassData* CinemaTrigger::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2c878

// FUNCTION: 005b2ca0 ?UnregisterClass@CinemaTrigger@gaia@@SAXXZ
void CinemaTrigger::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a trigger that starts a cinema scene.
// FUNCTION: 005b2cc0 ??0CinemaTrigger@gaia@@QAE@PAVClassData@@@Z
CinemaTrigger::CinemaTrigger(ClassData* classData) : Trigger(classData) {}

// Destroys a trigger that starts a cinema scene.
// FUNCTION: 005b2d20 ??1CinemaTrigger@gaia@@UAE@XZ
// FUNCTION: 005b31a0 ??_GCinemaTrigger@gaia@@UAEPAXI@Z
CinemaTrigger::~CinemaTrigger() {}

// For sorting: 1 when the first action begins before the second, else 0.
// FUNCTION: 005b2d90 ?ComesEarlier@gaia@@YAHPAVAction@1@0@Z
int ComesEarlier(Action* a, Action* b)
{
    if ((double)a->GetStartTime() < (double)b->GetStartTime())
        return 1;
    return 0;
}

// Creates an object of the class gaia::CinemaTrigger: gets 240 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 005b3170 ?Create@CinemaTrigger@gaia@@SAPAXW4HandlePool@@@Z
void* CinemaTrigger::Create(HandlePool pool) { return new (pool) CinemaTrigger(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 005b31d0 ?Load@CinemaTrigger@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CinemaTrigger::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Trigger::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 005b34e0 ?SetOwner@Trigger@gaia@@UAEXPBVAI@2@@Z
void Trigger::SetOwner(const AI* owner) { m_owner = owner; }

// FUNCTION: 005b3570 ?RegisterClass@CinemaTrigger@gaia@@SAXXZ
void CinemaTrigger::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::CinemaTrigger", Trigger::s_class, kClassGroupGaia, 18, 0, s_versions, Create, 0, 0);
}

// From 0 to 1.
// FUNCTION: 005b4230 ?Update@CinemaTrigger@gaia@@UAE_NXZ
bool CinemaTrigger::Update()
{
    AICoreObject::Update();
    if (m_isStartDue)
        Start();
    m_runningActions.clear();
    m_hasJustFired = false;
    if (!m_isActive)
        return true;
    if (m_nextTime > 0.0 && m_nextTime <= g_gameClock->GetExactTime())
        Shutdown();
    if (!m_areActionsRunning)
    {
        for (Conditions::iterator i = m_activeConditions.begin(); i != m_activeConditions.end(); ++i)
            (*i)->Update();
        bool areAllMet = true;
        for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
            areAllMet &= (*i)->IsMet();
        if (areAllMet && !m_areActionsRunning)
        {
            for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
                (*i)->Shutdown();
            m_areActionsRunning = true;
            m_hasJustFired = true;
        }
    }
    if (m_firesNow)
    {
        m_areActionsRunning = true;
        m_hasJustFired = true;
        m_firesNow = false;
    }
    if (m_hasJustFired)
    {
        m_timer.Stop();
        m_timer.Start();
        m_currentAction = m_actions.begin();
    }
    if (m_areActionsRunning)
    {
        while ((*m_currentAction)->GetStartTime() < m_timer.GetTime())
        {
            m_runningActions.push_back(*m_currentAction);
            (*m_currentAction)->Update();
            ++m_currentAction;
            if (m_currentAction == m_actions.end())
                break;
        }
        if (m_currentAction == m_actions.end())
        {
            double now = g_gameClock->GetExactTime();
            float part = RandomFloat();
            m_nextTime = (m_maximumPause - m_minimumPause) * part + m_minimumPause + now;
            m_areActionsRunning = false;
            if (m_firesOnlyOnce)
                m_isActive = false;
        }
    }
    return true;
}

// Sorts the actions by the time at which they begin.
// FUNCTION: 005b4600 ?SortActions@CinemaTrigger@gaia@@QAEXXZ
void CinemaTrigger::SortActions() { std::sort(m_actions.begin(), m_actions.end(), ComesEarlier); }

// Starts a cut scene script after loading; first sorts its actions by time.
// FUNCTION: 005b4630 ?Start@CinemaTrigger@gaia@@UAEXXZ
void CinemaTrigger::Start()
{
    std::sort(m_actions.begin(), m_actions.end(), ComesEarlier);
    Trigger::Start();
}
}
// INLINE: 005b3290 ?_Xlen@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@KAXXZ
// INLINE: 005b3370 ??$fill@PAPAVAction@gaia@@PAV12@@std@@YAXPAPAVAction@gaia@@0ABQAV12@@Z
// Gets memory for entries of a vector of these; throws when there is none.
// INLINE: 005b3690 ?allocate@?$HeapAllocator@PAVAction@gaia@@@@QAEPAPAVAction@gaia@@I@Z
// INLINE: 005b36e0 ??$_Unchecked_move_backward@PAPAVAction@gaia@@PAPAV12@@stdext@@YAPAPAVAction@gaia@@PAPAV12@00@Z
// INLINE: 005b3d40 ??$_Umove@PAPAVAction@gaia@@@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@IAEPAPAVAction@gaia@@PAPAV23@00@Z
// INLINE: 005b3e20 ?_Ufill@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@IAEPAPAVAction@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 005b3e50 ?_Insert_n@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@IABQAVAction@gaia@@@Z
// INLINE: 005b2c90 ?GetStartTime@Action@gaia@@QBEMXZ
// INLINE: 005b2dc0 ?capacity@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBEIXZ
// INLINE: 005b2e20 ??D?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBEABQAVAction@gaia@@XZ
// INLINE: 005b2e30 ??E?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005b2e40 ??G?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBEHABV01@@Z
// The largest number of entries that a vector of these can have.
// INLINE: 005b2e50 ?max_size@?$HeapAllocator@PAVAction@gaia@@@@QBEIXZ
// INLINE: 005b2e60 ??Y?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b2e80 ??$_Iter_random@PAPAVAction@gaia@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVAction@gaia@@0@Z
// INLINE: 005b2e90 ??$_Ptr_cat@PAPAVAction@gaia@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVAction@gaia@@0@Z
// INLINE: 005b2ea0 ??$_Copy_opt@PAPAVAction@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVAction@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b2ee0 ??$_Destroy_range@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@YAXPAPAVAction@gaia@@0AAV?$HeapAllocator@PAVAction@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 005b2ef0 ??$_Fill@PAPAVAction@gaia@@PAV12@@std@@YAXPAPAVAction@gaia@@0ABQAV12@@Z
// INLINE: 005b2f10 ??$_Move_cat@PAPAVAction@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVAction@gaia@@@Z
// INLINE: 005b2f20 ??$_Copy_backward_opt@PAPAVAction@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVAction@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b2f50 ??M?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b2f60 ??0?$pair@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@1@0@Z
// INLINE: 005b2f80 ??F?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005b2f90 ??$_Dist_type@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@@std@@YAPAHV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@@Z
// INLINE: 005b2fa0 ??$_Val_type@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@@std@@YAPAPAVAction@gaia@@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@@Z
// INLINE: 005b2fb0 ??$_Iter_cat@PAPAVAction@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVAction@gaia@@@Z
// INLINE: 005b2fc0 ??$swap@PAVAction@gaia@@@std@@YAXAAPAVAction@gaia@@0@Z
// INLINE: 005b2fe0 ??$_Iter_cat@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@@Z
// INLINE: 005b2ff0 ??$_Fill_n@PAPAVAction@gaia@@IPAV12@@std@@YAXPAPAVAction@gaia@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b3020 ??$_Uninit_move@PAPAVAction@gaia@@PAPAV12@V?$HeapAllocator@PAVAction@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVAction@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVAction@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b30b0 ??0?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAE@PAPAVAction@gaia@@@Z
// INLINE: 005b30c0 ??8?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b30e0 ??0?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAE@PAPAVAction@gaia@@@Z
// INLINE: 005b3110 ??$unchecked_copy@PAPAVAction@gaia@@PAPAV12@@stdext@@YAPAPAVAction@gaia@@PAPAV12@00@Z
// INLINE: 005b3150 ??$_Destroy_range@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@YAXPAPAVAction@gaia@@0AAV?$HeapAllocator@PAVAction@gaia@@@@@Z
// INLINE: 005b3200 ?insert@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@IABQAVAction@gaia@@@Z
// INLINE: 005b3250 ??D?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBEAAPAVAction@gaia@@XZ
// INLINE: 005b3260 ??E?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005b3270 ??G?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@1@@Z
// INLINE: 005b3280 ?max_size@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBEIXZ
// Gives the memory of a vector of these back to the heap.
// INLINE: 005b32f0 ?deallocate@?$HeapAllocator@PAVAction@gaia@@@@QAEXPAPAVAction@gaia@@I@Z
// INLINE: 005b3300 ??Y?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b3390 ??$_Move_backward_opt@PAPAVAction@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVAction@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b33c0 ??E?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAE?AV01@H@Z
// INLINE: 005b33d0 ??F?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005b33e0 ??Z?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b3400 ??$iter_swap@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@V12@@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0@Z
// INLINE: 005b3420 ??$_Fill_n@PAPAVAction@gaia@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVAction@gaia@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b3450 ??$_Uninit_copy@PAPAVAction@gaia@@PAPAV12@V?$HeapAllocator@PAVAction@gaia@@@@@std@@YAPAPAVAction@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVAction@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b3500 ?_Destroy@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@IAEXPAPAVAction@gaia@@0@Z
// INLINE: 005b3520 ??9?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b3670 ??H?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005b3710 ??$unchecked_fill_n@PAPAVAction@gaia@@IPAV12@@stdext@@YAXPAPAVAction@gaia@@IABQAV12@@Z
// INLINE: 005b3740 ??$unchecked_uninitialized_copy@PAPAVAction@gaia@@PAPAV12@V?$HeapAllocator@PAVAction@gaia@@@@@stdext@@YAPAPAVAction@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVAction@gaia@@@@@Z
// INLINE: 005b3770 ??G?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005b3960 ?begin@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@XZ
// INLINE: 005b3970 ?end@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@XZ
// INLINE: 005b3980 ?erase@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@V32@0@Z
// INLINE: 005b39d0 ?begin@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@XZ
// INLINE: 005b39e0 ?end@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@2@XZ
// INLINE: 005b39f0 ??$unchecked_uninitialized_fill_n@PAPAVAction@gaia@@IPAV12@V?$HeapAllocator@PAVAction@gaia@@@@@stdext@@YAXPAPAVAction@gaia@@IABQAV12@AAV?$HeapAllocator@PAVAction@gaia@@@@@Z
// INLINE: 005b3a20 ??$_Unchecked_uninitialized_move@PAPAVAction@gaia@@PAPAV12@V?$HeapAllocator@PAVAction@gaia@@@@@stdext@@YAPAPAVAction@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVAction@gaia@@@@@Z
// INLINE: 005b3cd0 ?clear@?$vector@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@QAEXXZ
// INLINE: 005b3d10 ??$_Uninit_fill_n@PAPAVAction@gaia@@IPAV12@V?$HeapAllocator@PAVAction@gaia@@@@@std@@YAXPAPAVAction@gaia@@IABQAV12@AAV?$HeapAllocator@PAVAction@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b3dc0 ??$rotate@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@00@Z

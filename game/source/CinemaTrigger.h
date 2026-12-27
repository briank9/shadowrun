// A trigger that runs a cinema: its actions come at fixed times.
#pragma once

#include "ScriptTimer.h"
#include "Trigger.h"

namespace gaia
{
class CinemaTrigger : public Trigger
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    CinemaTrigger(ClassData* classData);
    virtual ~CinemaTrigger();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual bool Update();
    virtual void Start();

    void SortActions();

    static Adept::ReceiverClassData* s_class;                          // 0x01279d68

private:
    Timer m_timer;                                                     // +0xc0  runs since the start of the cinema
};
}

// INLINE: 005b3160 ??$IsA@VCinemaTrigger@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::CinemaTrigger>() const;

// INLINE: 005b3790 ??$_Median@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@P6AHPAVAction@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@00P6AHPAVAction@gaia@@1@Z@Z
// INLINE: 005b38a0 ??$_Rotate@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@HPAVAction@gaia@@@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@00PAHPAPAVAction@gaia@@@Z
// INLINE: 005b3c80 ??$_Rotate@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@00Urandom_access_iterator_tag@0@@Z
// INLINE: 005b3ca0 ??$_Pop_heap@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@HPAVAction@gaia@@P6AHPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@00PAVAction@gaia@@P6AH11@ZPAH@Z
// INLINE: 005b3d80 ??$_Make_heap@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@HPAVAction@gaia@@P6AHPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0P6AHPAVAction@gaia@@1@ZPAHPAPAV23@@Z
// INLINE: 005b3df0 ??$_Pop_heap_0@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@PAVAction@gaia@@P6AHPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0P6AHPAVAction@gaia@@1@ZPAPAV23@@Z
// INLINE: 005b4010 ??$make_heap@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@P6AHPAVAction@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0P6AHPAVAction@gaia@@1@Z@Z
// INLINE: 005b40f0 ??$pop_heap@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@P6AHPAVAction@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0P6AHPAVAction@gaia@@1@Z@Z
// INLINE: 005b4180 ??$_Sort_heap@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@P6AHPAVAction@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0P6AHPAVAction@gaia@@1@Z@Z
// INLINE: 005b44f0 ??$_Sort@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@HP6AHPAVAction@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0HP6AHPAVAction@gaia@@1@Z@Z
// INLINE: 005b45e0 ??$sort@V?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@std@@P6AHPAVAction@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVAction@gaia@@V?$HeapAllocator@PAVAction@gaia@@@@@0@0P6AHPAVAction@gaia@@1@Z@Z
// INSTANTIATE: template class std::vector<gaia::Action*, HeapAllocator<gaia::Action*> >;

// Script condition: objects are near each other, or have parted.
#pragma once

#include "Condition.h"
#include "Entity.h"
#include "GameMath.h"
#include "HeapAllocator.h"
#include <vector>

namespace gaia
{
class Condition_IsNear : public Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_IsNear(ClassData* classData);
    virtual ~Condition_IsNear();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();                                        // 0x005ae8f0
    virtual bool Update();
    // INLINE: 005ad310 ?SetActive@Condition_IsNear@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) { EnterInTrigger(isActive); }

    // INLINE: 005ae060 ?Vf3A@Condition_IsNear@gaia@@UAEXH@Z
    virtual void Vf3A(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d4c

private:
    struct Place
    {
        Vec3                          m_position;
        ObjectHandle<Adept::Receiver> m_object;

        Place() {}
        // INLINE: 005ad490 ??0Place@Condition_IsNear@gaia@@QAE@ABUVec3@@PBVReceiver@Adept@@@Z
        Place(const Vec3& position, const Adept::Receiver* object)
        {
            m_position = position;
            m_object = object;
        }
    };
    typedef std::vector<Place, HeapAllocator<Place> > Places;

    // Notes the pairs of objects that are near each other as causes of the trigger.
    bool CheckDistances();                                             // 0x005ad9e0
    void NotePlaces(Places& places, ObjectList<AI>& objects);
    void NotePlace(Places& places, Adept::Entity* object);

    bool        m_waitsForNear;                                        // +0x68  otherwise for the moment when they part
    bool        m_ignoresHeight;                                       // +0x69
    bool        m_isOneEnough;                                         // +0x6a  otherwise all have to be near
    bool        m_wasNear;                                             // +0x6b
    ScriptValue m_other;                                               // +0x6c
    Places      m_targetPlaces;                                        // +0x98
    Places      m_otherPlaces;                                         // +0xa8
    float       m_radius;                                              // +0xb8
};
}

// INLINE: 005ad4d0 ??$IsA@VCondition_IsNear@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Condition_IsNear>() const;

// INLINE: 005ad360 ?capacity@?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@QBEIXZ
// INLINE: 005ad380 ??0?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@QAE@XZ
// INLINE: 005ad440 ??$_Iter_random@PAUPlace@Condition_IsNear@gaia@@PAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUPlace@Condition_IsNear@gaia@@0@Z
// Nothing to do: a place needs no destructor.
// INLINE: 005ad470 ?destroy@?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@QAEXPAUPlace@Condition_IsNear@gaia@@@Z
// INLINE: 005adca0 ?_Buy@?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005add60 ??$_Copy_opt@PAUPlace@Condition_IsNear@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPlace@Condition_IsNear@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005adda0 ??$_Fill@PAUPlace@Condition_IsNear@gaia@@U123@@std@@YAXPAUPlace@Condition_IsNear@gaia@@0ABU123@@Z
// INLINE: 005adde0 ??$_Move_backward_opt@PAUPlace@Condition_IsNear@gaia@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUPlace@Condition_IsNear@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ade40 ??0?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@QAE@XZ
// INLINE: 005adec0 ??$unchecked_copy@PAUPlace@Condition_IsNear@gaia@@PAU123@@stdext@@YAPAUPlace@Condition_IsNear@gaia@@PAU123@00@Z
// INLINE: 005adef0 ??$fill@PAUPlace@Condition_IsNear@gaia@@U123@@std@@YAXPAUPlace@Condition_IsNear@gaia@@0ABU123@@Z
// INLINE: 005adf30 ??$_Unchecked_move_backward@PAUPlace@Condition_IsNear@gaia@@PAU123@@stdext@@YAPAUPlace@Condition_IsNear@gaia@@PAU123@00@Z
// INLINE: 005ae6b0 ?insert@?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@2@V32@ABUPlace@Condition_IsNear@gaia@@@Z
// INLINE: 005ae700 ?push_back@?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@QAEXABUPlace@Condition_IsNear@gaia@@@Z
// INSTANTIATE: template class std::vector<gaia::Condition_IsNear::Place, HeapAllocator<gaia::Condition_IsNear::Place> >;

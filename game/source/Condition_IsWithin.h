// Script condition: objects are inside or outside an area.
#pragma once

#include "Condition.h"
#include "Entity.h"
#include "GameMath.h"
#include "HeapAllocator.h"
#include <vector>

namespace gaia
{
class Condition_IsWithin : public Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_IsWithin(ClassData* classData);
    virtual ~Condition_IsWithin();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    virtual void SetActive(bool isActive);
    // INLINE: 005b1400 ?Vf3A@Condition_IsWithin@gaia@@UAEXH@Z
    virtual void Vf3A(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d5c

private:
    struct Place
    {
        Vec3                          m_position;
        ObjectHandle<Adept::Receiver> m_object;

        Place() {}
        // INLINE: 005b0aa0 ??0Place@Condition_IsWithin@gaia@@QAE@ABUVec3@@PBVReceiver@Adept@@@Z
        Place(const Vec3& position, const Adept::Receiver* object)
        {
            m_position = position;
            m_object = object;
        }
    };
    typedef std::vector<Place, HeapAllocator<Place> > Places;

    // Notes the objects in the area as causes of the trigger.
    bool CheckObjects();
    void NoteCharacters();
    void NoteObjects();

    bool        m_shouldBeInside;                                      // +0x68
    bool        m_isOneEnough;                                         // +0x69  otherwise all have to be there
    bool        m_countsOnlyActive;                                    // +0x6a
    bool        m_wasInside;                                           // +0x6b
    bool        m_countsOutside;                                       // +0x6c  the objects outside instead of those inside
    bool        m_unknown6D;                                           // +0x6d
    int         m_hits;                                                // +0x70  checks in a row that fitted
    ScriptValue m_area;                                                // +0x74
    Places      m_places;                                              // +0xa0
    ObjectList<Adept::Receiver> m_unknownB0;                           // +0xb0
};
}

// INLINE: 005b0ae0 ??$IsA@VCondition_IsWithin@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Condition_IsWithin>() const;

// INLINE: 005b0940 ?capacity@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEIXZ
// INLINE: 005b0960 ?size@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEIXZ
// INLINE: 005b0980 ??0?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@QAE@XZ
// INLINE: 005b0a50 ??$_Iter_random@PAUPlace@Condition_IsWithin@gaia@@PAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUPlace@Condition_IsWithin@gaia@@0@Z
// Nothing to do: a place needs no destructor.
// INLINE: 005b0a80 ?destroy@?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@QAEXPAUPlace@Condition_IsWithin@gaia@@@Z
// INLINE: 005b1040 ?_Buy@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005b1100 ??$_Copy_opt@PAUPlace@Condition_IsWithin@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b1140 ??$_Fill@PAUPlace@Condition_IsWithin@gaia@@U123@@std@@YAXPAUPlace@Condition_IsWithin@gaia@@0ABU123@@Z
// INLINE: 005b1180 ??$_Move_backward_opt@PAUPlace@Condition_IsWithin@gaia@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b11e0 ??0?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE@XZ
// INLINE: 005b1260 ??$unchecked_copy@PAUPlace@Condition_IsWithin@gaia@@PAU123@@stdext@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00@Z
// INLINE: 005b1290 ??$fill@PAUPlace@Condition_IsWithin@gaia@@U123@@std@@YAXPAUPlace@Condition_IsWithin@gaia@@0ABU123@@Z
// INLINE: 005b12d0 ??$_Unchecked_move_backward@PAUPlace@Condition_IsWithin@gaia@@PAU123@@stdext@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00@Z
// INLINE: 005b1b60 ?insert@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@2@V32@ABUPlace@Condition_IsWithin@gaia@@@Z
// INLINE: 005b1be0 ?push_back@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAEXABUPlace@Condition_IsWithin@gaia@@@Z
// INSTANTIATE: template class std::vector<gaia::Condition_IsWithin::Place, HeapAllocator<gaia::Condition_IsWithin::Place> >;

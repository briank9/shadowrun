// Script condition: objects can be seen from a point, such as the place of a player.
#pragma once

#include "Condition.h"
#include "Entity.h"
#include "GameMath.h"
#include "HeapAllocator.h"
#include <vector>

namespace gaia
{
class Condition_OnScreen : public Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_OnScreen(ClassData* classData);
    virtual ~Condition_OnScreen();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void PrepareStep();
    // INLINE: 005aeac0 ?SetActive@Condition_OnScreen@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) { EnterInTrigger(isActive); }

    // INLINE: 005afe90 ?Vf3A@Condition_OnScreen@gaia@@UAEXH@Z
    virtual void Vf3A(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d54

private:
    // An object that the condition watches.
    struct WatchedObject
    {
        Matrix4x3                     m_place;                         // +0x00
        ObjectHandle<Adept::Receiver> m_object;                        // +0x30
        double                        m_firstSeenTime;                 // +0x38  -1 when it is not seen now
        bool                          m_isInReach;                     // +0x40
        bool                          m_isStillWatched;                // +0x41

        WatchedObject(const Matrix4x3& place, const Adept::Receiver* object);
    };
    typedef std::vector<WatchedObject*, HeapAllocator<WatchedObject*> > WatchedObjects;

    // Checks which objects are near and in view of the point.
    bool CheckObjects();                                               // 0x005af4c0, not in a file yet
    void RemoveUnusedObjects();
    void RemoveAllObjects();
    void SetViewer(const Matrix4x3& transform)
    {
        m_viewPoint.x = transform.position.x;
        m_viewPoint.y = transform.position.y;
        m_viewPoint.z = transform.position.z;
    }
    WatchedObject* WatchObject(const Matrix4x3& place, Adept::Receiver* object);
    void WatchObjects(ObjectList<AI>& objects);
    void WatchSingleObject(Adept::Entity* object);

    bool           m_ignoresHeight;                                    // +0x68
    bool           m_needsClearView;                                   // +0x69
    float          m_radius;                                           // +0x6c
    float          m_horizontalAngle;                                  // +0x70
    float          m_verticalAngle;                                    // +0x74
    float          m_minimumTime;                                      // +0x78  that an object has to be seen
    bool           m_isOneEnough;                                      // +0x7c  otherwise all have to be seen
    ScriptValue    m_viewer;                                           // +0x80
    Vec3           m_viewPoint;                                        // +0xac
    WatchedObjects m_watchedObjects;                                   // +0xb8
};
}

// INLINE: 005aee20 ??$IsA@VCondition_OnScreen@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Condition_OnScreen>() const;

// INLINE: 005aeb10 ?capacity@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QBEIXZ
// INLINE: 005aeb30 ??0?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@QAE@XZ
// Copies the pointer to a watched object into the memory of a list.
// INLINE: 005aed80 ?construct@?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@QAEXPAPAUWatchedObject@Condition_OnScreen@gaia@@ABQAU234@@Z
// Nothing to do: a pointer needs no destructor.
// INLINE: 005aeda0 ?destroy@?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@QAEXPAPAUWatchedObject@Condition_OnScreen@gaia@@@Z
// INLINE: 005aee60 ??9?$_Vector_const_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005af320 ?_Destroy@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@IAEXPAPAUWatchedObject@Condition_OnScreen@gaia@@0@Z
// INLINE: 005afb40 ?erase@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@2@V32@@Z
// INLINE: 005afb80 ?erase@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@2@V32@0@Z
// INLINE: 005afc80 ??$_Uninit_move@V?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@PAPAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@U_Undefined_move_tag@2@@std@@YAPAPAUWatchedObject@Condition_OnScreen@gaia@@V?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@0@0PAPAU123@AAV?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005afdd0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@PAPAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@stdext@@YAPAPAUWatchedObject@Condition_OnScreen@gaia@@V?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@0PAPAU123@AAV?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@Z
// INLINE: 005aff20 ?_Ufill@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@IAEPAPAUWatchedObject@Condition_OnScreen@gaia@@PAPAU345@IABQAU345@@Z
// INLINE: 005b0200 ?reserve@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QAEXI@Z
// INLINE: 005b02f0 ?insert@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@2@V32@ABQAUWatchedObject@Condition_OnScreen@gaia@@@Z
// INLINE: 005b0470 ?push_back@?$vector@PAUWatchedObject@Condition_OnScreen@gaia@@V?$HeapAllocator@PAUWatchedObject@Condition_OnScreen@gaia@@@@@std@@QAEXABQAUWatchedObject@Condition_OnScreen@gaia@@@Z
// INSTANTIATE: template class std::vector<gaia::Condition_OnScreen::WatchedObject*, HeapAllocator<gaia::Condition_OnScreen::WatchedObject*> >;

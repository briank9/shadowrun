// The triggers in the script of a mission: when all conditions of a trigger hold, its actions run.
#pragma once

#include "AICoreObject.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "SharedWString.h"
#include <vector>

namespace gaia
{
class AI;
class Action;
class Condition;

class Trigger : public Adept::AICoreObject
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Trigger(ClassData* classData);
    virtual ~Trigger();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    // INLINE: 005b3060 ?GetName@Trigger@gaia@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }
    virtual void HandleMessages();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();
    // INLINE: 005b3070 ?GetScriptName@Trigger@gaia@@UBEABVSharedWString@@XZ
    virtual const SharedWString& GetScriptName() const { return m_scriptName; }
    virtual void Start();
    virtual void SetOwner(const AI* owner);                            // 0x005b34e0
    virtual void SetActive(bool isActive);
    virtual void ResolveNames();
    // The active conditions are looked at in every step.
    virtual void AddActiveCondition(Condition* condition);
    virtual void RemoveActiveCondition(Condition* condition);
    // INLINE: 005b3080 ?Vf3C@Trigger@gaia@@UAEXHH@Z
    virtual void Vf3C(int unknown1, int unknown2) {}
    // INLINE: 005b3090 ?Vf3D@Trigger@gaia@@UAE_NH@Z
    virtual bool Vf3D(int unknown) { return true; }
    // INLINE: 005b30a0 ?Vf3E@Trigger@gaia@@UAEXH@Z
    virtual void Vf3E(int unknown) {}

    // INLINE: 0058b880 ?IsActive@Trigger@gaia@@QBE_NXZ
    bool IsActive() const { return m_isActive || !m_runningActions.empty(); }
    // INLINE: 0058b760 ?FireNow@Trigger@gaia@@QAEXXZ
    void FireNow() { m_firesNow = true; }
    // INLINE: 005a94f0 ?GetOwner@Trigger@gaia@@QBEABV?$ObjectHandle@VAI@gaia@@@@XZ
    const ObjectHandle<AI>& GetOwner() const { return m_owner; }

    // The objects that have set the trigger off.
    void AddCause(const Adept::Receiver* object);
    void ForgetCauses();
    Adept::Receiver* GetFirstCause();
    void CollectCauses(ObjectList<Adept::Entity>& objects);
    // For a player the character he plays.
    void CollectCauseCharacters(ObjectList<AI>& characters);

    void AddCondition(Condition* condition);
    void RemoveCondition(Condition* condition);
    void AddAction(Action* action);
    void RemoveAction(Action* action);

    static Adept::ReceiverClassData* s_class;                          // 0x01279d6c

protected:
    typedef std::vector<SharedWString, HeapAllocator<SharedWString> > Names;
    typedef std::vector<Condition*, HeapAllocator<Condition*> > Conditions;
    typedef std::vector<Action*, HeapAllocator<Action*> > Actions;

    // The numbers go into the file. They are the count when the list does not hold the object.
    int GetConditionIndex(Condition* condition) const;
    int GetActionIndex(Action* action) const;
    void ResolveCauses();

    SharedWString               m_scriptName;                          // +0x1c
    SharedWString               m_name;                                // +0x20
    bool                        m_isActiveAtStart;                     // +0x24
    bool                        m_areActionsRunning;                   // +0x25
    bool                        m_hasJustFired;                        // +0x26
    double                      m_unknown28;                           // +0x28
    bool                        m_isActive;                            // +0x30
    bool                        m_runsActionsAtOnce;                   // +0x31  otherwise one after the other
    float                       m_minimumPause;                        // +0x34  before it can fire again
    float                       m_maximumPause;                        // +0x38
    ObjectList<Adept::Receiver> m_causes;                              // +0x3c
    Names                       m_causeNames;                          // +0x4c
    int                         m_unknown5C;                           // +0x5c
    double                      m_nextTime;                            // +0x60  -1 when it is not waiting
    bool                        m_isStartDue;                          // +0x68
    bool                        m_hasResolvedNames;                    // +0x69
    bool                        m_firesNow;                            // +0x6a  without looking at the conditions
    bool                        m_firesOnlyOnce;                       // +0x6b
    int                         m_unknown6C;                           // +0x6c
    ObjectHandle<AI>            m_owner;                               // +0x70
    SharedWString               m_unknown74;                           // +0x74
    Actions                     m_runningActions;                      // +0x78
    Conditions                  m_activeConditions;                    // +0x88
    Conditions                  m_conditions;                          // +0x98
    Actions                     m_actions;                             // +0xa8
    Actions::iterator           m_currentAction;                       // +0xb8
};
}

// INLINE: 005b4b40 ??$IsA@VTrigger@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::Trigger>() const;

// Copies a text into the memory of a list; both share the characters.
// INLINE: 005b4f70 ?construct@?$HeapAllocator@VSharedWString@@@@QAEXPAVSharedWString@@ABV2@@Z
// Lets go of a text of a list.
// INLINE: 005b5920 ?destroy@?$HeapAllocator@VSharedWString@@@@QAEXPAVSharedWString@@@Z
// INLINE: 005b62b0 ??$_Destroy_range@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@YAXPAVSharedWString@@0AAV?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 005b63d0 ?_Destroy@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEXPAVSharedWString@@0@Z
// INLINE: 005b76f0 ?insert@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE?AV?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@V32@ABVSharedWString@@@Z
// INLINE: 005b77a0 ?push_back@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEXABVSharedWString@@@Z
// INSTANTIATE: template class std::vector<SharedWString, HeapAllocator<SharedWString> >;

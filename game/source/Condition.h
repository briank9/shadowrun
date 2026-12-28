// Something that the script of a mission waits for. The conditions belong to a trigger.
#pragma once

#include "AICoreObject.h"
#include "ScriptValue.h"
#include "Stream.h"
#include "Trigger.h"

namespace gaia
{
class Action;
class Condition : public Adept::AICoreObject
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Condition(ClassData* classData);
    virtual ~Condition();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Sets the condition back: it is met or not, as the mission file says for the start.
    // INLINE: 005ac1e0 ?Shutdown@Condition@gaia@@UAEXXZ
    virtual void Shutdown() { m_isMet = m_isMetAtStart; }
    // INLINE: 005ac1a0 ?GetName@Condition@gaia@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }
    // Finds out whether the condition is met. Returns false when it cannot be.
    virtual bool Update();
    // INLINE: 005ac1c0 ?FinishStep@Condition@gaia@@UAEXXZ
    virtual void FinishStep() {}

    // INLINE: 005ac1b0 ?ResolveNames@Condition@gaia@@UAEXXZ
    virtual void ResolveNames() {}
    // INLINE: 005ac140 ?SetActive@Condition@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) {}
    // INLINE: 005ac1d0 ?IsMet@Condition@gaia@@UBE_NXZ
    virtual bool IsMet() const { return m_isMet; }
    // INLINE: 005ac1f0 ?Vf38@Condition@gaia@@UAEXHH@Z
    virtual void Vf38(int unknown1, int unknown2) {}
    // INLINE: 005ac200 ?Vf39@Condition@gaia@@UAE_NH@Z
    virtual bool Vf39(int unknown) { return true; }
    // INLINE: 005ac210 ?Vf3A@Condition@gaia@@UAEXH@Z
    virtual void Vf3A(int unknown) {}

    int IsCheckDue() const;
    void SetTrigger(Trigger* trigger) { m_trigger = trigger; }
    // For a condition that an action waits for; such a condition does not enter itself in the trigger.
    void SetAction(Action* action) { m_action = action; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d64

protected:
    // What the condition is about.
    void CollectObjects(ObjectList<Adept::Entity>& objects);           // 0x005b27b0
    void CollectCharacters(ObjectList<AI>& characters);                // 0x005b2810
    Adept::Entity* GetTarget();                                        // 0x005b2870
    ScriptValueKind GetTargetKind();                                   // 0x005b28d0
    // INLINE: 005ac850 ?GetOwner@Condition@gaia@@IBEABV?$ObjectHandle@VAI@gaia@@@@XZ
    const ObjectHandle<AI>& GetOwner() const { return m_trigger->GetOwner(); }
    // For the conditions that a trigger only looks at while they are on.
    void EnterInTrigger(bool isActive)
    {
        if (m_action)
            return;
        if (isActive)
            m_trigger->AddActiveCondition(this);
        else
            m_trigger->RemoveActiveCondition(this);
    }

    SharedWString m_name;                                              // +0x1c
    bool          m_isMetAtStart;                                      // +0x20
    bool          m_isMet;                                             // +0x21
    ScriptValue   m_target;                                            // +0x24
    float         m_checkInterval;                                     // +0x50  in seconds
    Trigger*      m_trigger;                                           // +0x54
    Action*       m_action;                                            // +0x58
    double        m_lastCheckTime;                                     // +0x60
};
}

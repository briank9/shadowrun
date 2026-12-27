// Something that the script of a mission does. The actions belong to a trigger.
#pragma once

#include "AICoreObject.h"
#include "ScriptValue.h"
#include "Stream.h"
#include "Trigger.h"

namespace gaia
{
class Action : public Adept::AICoreObject
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Action(ClassData* classData);
    virtual ~Action();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void PrepareStep();
    // Returns whether the action is over.
    virtual bool Update();
    // INLINE: 005a8e10 ?FinishStep@Action@gaia@@UAEXXZ
    virtual void FinishStep() { AICoreObject::FinishStep(); }

    // INLINE: 005a8ea0 ?ResolveNames@Action@gaia@@UAEXXZ
    virtual void ResolveNames() {}
    // INLINE: 005a8eb0 ?SetTrigger@Action@gaia@@UAEXPAVTrigger@2@@Z
    virtual void SetTrigger(Trigger* trigger) { m_trigger = trigger; }
    // INLINE: 005a8ec0 ?SetActive@Action@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) {}
    // INLINE: 005a8ed0 ?GetDelay@Action@gaia@@UBEMXZ
    virtual float GetDelay() const { return 0.0f; }
    // INLINE: 005a8ee0 ?Vf39@Action@gaia@@UAEXHH@Z
    virtual void Vf39(int unknown1, int unknown2) {}
    // INLINE: 005b2250 ?Vf3A@Action@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005aba00 ?Vf3B@Action@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    // In a cinema: the time at which the action comes, in seconds.
    float GetStartTime() const { return m_startTime; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d60

protected:
    // What the action is for.
    void CollectObjects(ObjectList<Adept::Entity>& objects);         // 0x005b2330
    void CollectCharacters(ObjectList<AI>& characters);                // 0x005b23d0
    ScriptValueKind GetTargetKind();                                   // 0x005b2470
    Adept::Receiver* GetTarget();                                      // 0x005b24d0

    // INLINE: 005abe50 ?GetOwner@Action@gaia@@IBEABV?$ObjectHandle@VAI@gaia@@@@XZ
    const ObjectHandle<AI>& GetOwner() const { return m_trigger->GetOwner(); }

    ScriptValue m_target;                                              // +0x1c

private:
    bool        m_isDoneAtStart;                                       // +0x48
    float       m_startTime;                                           // +0x4c

protected:
    bool        m_isDone;                                              // +0x50
    Trigger*    m_trigger;                                             // +0x54
};
}

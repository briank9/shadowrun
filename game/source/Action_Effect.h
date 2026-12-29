// Script action: starts and stops effects, and switches emitters of effects on and off.
#pragma once

#include "Action.h"
#include "NamedEffects.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace sr
{
class OrderFormsrEvent;
class srEvent;

class Action_Effect : public gaia::Action
{
public:
    enum Kind { kStart = 0, kStop = 1, kSwitchEmitterOn = 2, kSwitchEmitterOff = 3 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Effect(ClassData* classData);
    virtual ~Action_Effect();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Sets the action back, so that it can start its effect again, and forgets the effect. The effect itself is not stopped here.
    // INLINE: 00828f20 ?Shutdown@Action_Effect@sr@@UAEXXZ
    virtual void Shutdown()
    {
        m_hasStarted = false;
        m_effect = 0;
        Action::Shutdown();
    }
    virtual void FinishStep();
    // INLINE: 00829210 ?Vf3A@Action_Effect@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 00829220 ?Vf3B@Action_Effect@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959640

private:
    void StartOnObject(Adept::Entity* object);
    void StartAtPlace();
    void SetEffect(Node* effect);
    static bool OnEffectReady(OrderFormsrEvent* order, srEvent* effect, void* context);

    ResourceId        m_model;                                         // +0x58  of the effect
    SharedString      m_part;                                          // +0x60  the joint or marker, empty: the object itself
    gaia::ScriptValue m_place;                                         // +0x64
    bool              m_unknown90;                                     // +0x90  how the effect is attached to an object
    SharedWString     m_name;                                          // +0x94  under which scripts find the effect again
    bool              m_waitsForEnd;                                   // +0x98
    bool              m_hasStarted;                                    // +0x99
    OrderFormsrEvent* m_order;                                         // +0x9c  0 when the effect is there
    EffectHandle      m_effect;                                        // +0xa0
    Kind              m_kind;                                          // +0xa4
};
}

// INLINE: 00828f10 ??$IsA@VAction_Effect@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Effect>() const;

namespace IO
{
// INLINE: 00828c60 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Effect@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Effect::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00828c80 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Effect@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Effect::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00828ea0 ??$Read@W4Kind@Action_Effect@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Effect@sr@@@Z
// INLINE: 00828ec0 ??$Write@W4Kind@Action_Effect@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Effect@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Effect::Kind>(IO::Stream*, sr::Action_Effect::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Effect::Kind>(IO::Stream*, const sr::Action_Effect::Kind&);
}

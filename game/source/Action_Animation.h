// Script action: plays an animation on the chosen object or character.
#pragma once

#include "Action.h"
#include "ResourceId.h"

namespace sr
{
class Object;
struct AnimationLine;                                                  // one line of a file with animations

class Action_Animation : public gaia::Action
{
public:
    // kForwardNumber: the states of the animations get m_number.
    enum Kind { kNone = 0, kLoad = 1, kNothing = 2, kPlay = 3, kForwardNumber = 4 };
    // What the numbers mean is not known.
    enum Number { kNumberOne = 1 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Animation(ClassData* classData);
    virtual ~Action_Animation();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 0082d140 ?Vf3A@Action_Animation@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082d150 ?Vf3B@Action_Animation@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959664

private:
    void Prepare(Object* object, ResourceId animation, const AnimationLine* line);
    void DoNothing(Object* object, ResourceId animation, const AnimationLine* line);
    void Play(Object* object, ResourceId animation, const AnimationLine* line);
    void ApplyTo(Object* object, ResourceId animation, const AnimationLine* line);

    Kind              m_kind;                                          // +0x58
    Number            m_number;                                        // +0x5c
    ResourceId        m_animation;                                     // +0x60
    gaia::ScriptValue m_place;                                         // +0x68
    float             m_unknown94;                                     // +0x94
    float             m_unknown98;                                     // +0x98
    bool              m_unknown9C;                                     // +0x9c
    bool              m_unknown9D;                                     // +0x9d
    bool              m_unknown9E;                                     // +0x9e
    bool              m_unknown9F;                                     // +0x9f
    bool              m_unknownA0;                                     // +0xa0
    int               m_unknownA4;                                     // +0xa4
};
}

// INLINE: 0082d2c0 ??$IsA@VAction_Animation@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Animation>() const;

namespace IO
{
// INLINE: 0082d040 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Animation@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Animation::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082d060 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Animation@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Animation::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082d080 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Number@Action_Animation@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Animation::Number& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082d0a0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Number@Action_Animation@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Animation::Number& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082d240 ??$Read@W4Kind@Action_Animation@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Animation@sr@@@Z
// INLINE: 0082d280 ??$Write@W4Kind@Action_Animation@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Animation@sr@@@Z
// INLINE: 0082d260 ??$Read@W4Number@Action_Animation@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Number@Action_Animation@sr@@@Z
// INLINE: 0082d2a0 ??$Write@W4Number@Action_Animation@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Number@Action_Animation@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Animation::Kind>(IO::Stream*, sr::Action_Animation::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Animation::Kind>(IO::Stream*, const sr::Action_Animation::Kind&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Animation::Number>(IO::Stream*, sr::Action_Animation::Number&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Animation::Number>(IO::Stream*, const sr::Action_Animation::Number&);
}

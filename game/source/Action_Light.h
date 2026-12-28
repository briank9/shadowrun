// Script action: switches the light with a given name on or off, or gives it another color.
#pragma once

#include "Action.h"
#include "ResourceId.h"
#include "Vec4.h"

namespace sr
{
class Action_Light : public gaia::Action
{
public:
    enum Kind { kNone = 0, kSwitchOn = 1, kSwitchOff = 2, kRestart = 3, kNothing = 4, kSetColor = 5 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Light(ClassData* classData);
    virtual ~Action_Light();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 0082f080 ?Vf3A@Action_Light@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082f090 ?Vf3B@Action_Light@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959670

private:
    SharedWString m_light;                                             // +0x58  the name
    Vec4          m_color;                                             // +0x60
    Kind          m_kind;                                              // +0x70
    ResourceId    m_unknown78;                                         // +0x78  only loaded and saved
    int           m_unknown80;                                         // +0x80  only loaded and saved
};
}

// INLINE: 0082ef70 ??$IsA@VAction_Light@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Light>() const;

namespace IO
{
// INLINE: 0082eed0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Light@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Light::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082eef0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Light@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Light::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082ef30 ??$Read@W4Kind@Action_Light@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Light@sr@@@Z
// INLINE: 0082ef50 ??$Write@W4Kind@Action_Light@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Light@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Light::Kind>(IO::Stream*, sr::Action_Light::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Light::Kind>(IO::Stream*, const sr::Action_Light::Kind&);
}

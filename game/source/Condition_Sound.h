// Script condition: a sound that a script has started is over.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_Sound : public gaia::Condition
{
public:
    // Both do the same.
    enum Kind { kNone = 0, kSoundIsOver = 1, kUnknown2 = 2 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Sound(ClassData* classData);
    virtual ~Condition_Sound();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 0089a3f0 ?SetActive@Condition_Sound@sr@@UAEX_N@Z
    virtual void SetActive(bool isActive) { EnterInTrigger(isActive); }

    static Adept::ReceiverClassData* s_class;                          // 0x01959d94

private:
    void Check();

    Kind m_kind;                                                       // +0x68
};
}

// INLINE: 0089a460 ??$IsA@VCondition_Sound@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Sound>() const;

namespace IO
{
// INLINE: 0089a360 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Condition_Sound@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Condition_Sound::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0089a380 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Condition_Sound@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Condition_Sound::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0089a420 ??$Read@W4Kind@Condition_Sound@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Condition_Sound@sr@@@Z
// INLINE: 0089a440 ??$Write@W4Kind@Condition_Sound@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Condition_Sound@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Condition_Sound::Kind>(IO::Stream*, sr::Condition_Sound::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Condition_Sound::Kind>(IO::Stream*, const sr::Condition_Sound::Kind&);
}

// Script action: starts sounds and stops the ones that have a name.
#pragma once

#include "Action.h"
#include "LookupMap.h"
#include "NamedEffects.h"
#include "ObjectList.h"
#include "SharedWString.h"
#include "SoundInstance.h"

namespace sr
{
// The sounds that mission scripts have started under a name.
typedef ObjectHandle<Adept::WSoundInstance> SoundHandle;
typedef LookupMap<SharedWString, SoundHandle> NamedSounds;

class Action_Sound : public gaia::Action
{
public:
    // The last two do the same.
    enum Kind { kNone = 0, kPlay = 1, kPlayLasting = 2, kStop = 3, kStop2 = 4 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Sound(ClassData* classData);
    virtual ~Action_Sound();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    virtual void ResolveNames();
    // INLINE: 0082acd0 ?Vf3A@Action_Sound@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082ace0 ?Vf3B@Action_Sound@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static void StopLastingSounds();

    static Adept::ReceiverClassData* s_class;                          // 0x01959644
    static NamedSounds*                       s_sounds;         // 0x01959648
    static ObjectList<Adept::WSoundInstance>* s_lastingSounds;  // 0x0195964c

private:
    Kind          m_kind;                                              // +0x58
    SharedWString m_sound;                                             // +0x5c  the name of the sound, not the one from the script
    SharedWString m_otherSound;                                        // +0x60  see HUDWindow::UsesOtherTexts
};
}

// INLINE: 0082a900 ??$IsA@VAction_Sound@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Sound>() const;

namespace IO
{
// INLINE: 0082a560 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Sound@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Sound::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082a580 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Sound@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Sound::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082a860 ??$Read@W4Kind@Action_Sound@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Sound@sr@@@Z
// INLINE: 0082a880 ??$Write@W4Kind@Action_Sound@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Sound@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Sound::Kind>(IO::Stream*, sr::Action_Sound::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Sound::Kind>(IO::Stream*, const sr::Action_Sound::Kind&);
}

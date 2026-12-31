// The first design of the sound: DirectSound behind a mixer, as Direct3D behind the rasterizer. Nothing in the exe creates one of these
// classes; the game uses Wwise, see AdeptSoundManager.h. The class names come from the exe, the other names are guesses.
#pragma once

#include "Node.h"
#include "ObjectList.h"

namespace DirectX
{
enum { kClassGroupDirectX = 6 };                                       // see the other groups in ClassData.h

// Where the listener stands. Number 10, version 0.
class Ear : public Node
{
public:
    Ear(ClassData* classData);                                         // 0x00535ef0
    virtual ~Ear();                                                    // 0x00535f10
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00535f20
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static void RegisterClass();                                       // 0x00535f90
    static void UnregisterClass();                                     // 0x00535ec0

    static NodeClassData* s_class;                                     // 0x01279824
};

// One voice that plays a buffer. Number 9, version 0. The exe has no vtable of it: something else was to come from it.
class __declspec(novtable) Sound : public Node
{
public:
    Sound(ClassData* classData);                                       // 0x00536220
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005360d0

    bool IsPlaying() const { return m_isPlaying; }                     // 0x00535b20
    void SetPlaying(bool isPlaying) { m_isPlaying = isPlaying; }       // 0x00535b30

    static void RegisterClass();                                       // 0x00536120
    static void UnregisterClass();                                     // 0x00536090

    static NodeClassData* s_class;                                     // 0x01279828

private:
    int   m_unknown0C;                                                 // +0x0c
    float m_factors[3];                                                // +0x10
    bool  m_isPlaying;                                                 // +0x1c
};

// What is heard, with the voices that can play it at the same time. Number 8, version 0.
class SoundBuffer : public Node
{
public:
    enum { kOnlyFirstVoice = 6 };                                      // two flags; what each means is not known

    SoundBuffer(ClassData* classData);                                 // 0x00535e40
    virtual ~SoundBuffer();                                            // 0x00535bf0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00535b80
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // With a voice that is free.
    virtual void Play();                                               // 0x00535dc0

    static void RegisterClass();                                       // 0x00535c70
    static void UnregisterClass();                                     // 0x00535b40

    static NodeClassData* s_class;                                     // 0x01279820

private:
    int               m_flags;                                         // +0x0c
    float             m_unknown10;                                     // +0x10
    ObjectList<Sound> m_voices;                                        // +0x14
};

class Mixer
{
public:
    Mixer();                                                           // 0x00536460
    virtual ~Mixer();                                                  // 0x005362f0
    // The four that are missing here were never written.
    virtual void Vf01() = 0;
    virtual void ReleaseBuffer(SoundBuffer* buffer);                   // 0x005363e0
    virtual void Vf03() = 0;
    virtual void Vf04() = 0;
    virtual void Vf05() = 0;
    virtual void ReleaseEar(Ear* ear);                                 // 0x00536400

private:
    ObjectList<SoundBuffer> m_buffers;                                 // +0x04
    ObjectList<Ear>         m_ears;                                    // +0x14
};
extern Mixer* g_mixer;                                                 // 0x0127982c
}

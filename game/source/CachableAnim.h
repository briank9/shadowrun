// An animation from a file: up to two clips that belong together. The functions are at 0x004bb890-0x004bc9a9.
#pragma once

#include "AnimPlayer.h"
#include "Cachable.h"
#include "Clip.h"
#include "FixedArray.h"
#include "IoResource.h"
#include "SharedString.h"

namespace FasaAnim
{
struct NamedClip : Clip
{
    // INLINE: 004bc6d0 ??0NamedClip@FasaAnim@@QAE@XZ
    NamedClip() {}
    // INLINE: 004bc450 ??1NamedClip@FasaAnim@@QAE@XZ
    ~NamedClip() {}

    SharedWString m_name;                                              // +0xc0
};

class CachableAnim : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    CachableAnim(ClassData* classData);
    virtual ~CachableAnim();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    bool IsUnknown4CSet() const { return m_clips[0].m_unknown08.GetSize() > 0; }

    int GetNumClips() const { return m_clips.GetSize(); }
    const Clip* GetClip(int i) const { return &m_clips[i]; }

    static NodeClassData* s_class;                                     // 0x01277b54

private:
    void LoadClip(Clip* clip, IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    void SaveClip(Clip* clip, IO::Stream* stream, ErrorList* errors);   // 0x004bbde0, not in CachableAnim.cpp yet

    FixedArray<NamedClip, 2> m_clips;                                  // +0x40
    IO::Resource*            m_resource;                               // +0x1d8  the clips point into its data
};
}

// Takes a resource from the cache, or loads it at once.
IO::Cachable* LoadResourceNow(const ResourceId& id, ErrorList* errors);   // 0x0049d0f0

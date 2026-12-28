// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimPlayer.cpp - the name is ours, the exe does not give the original one away.
// Plays the clips of one animation on a skeleton. The functions are at 0x004bf430-0x004bfa41.
#include "AnimPlayer.h"
#include "CachableAnim.h"
#include "GameAssert.h"
#include "RedirectionEntry.h"

// INLINE: 004be820 ??0?$FixedArray@UClipBinding@FasaAnim@@$01@@QAE@XZ
// INLINE: 004be280 ?GetSize@?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QBEHXZ
// INLINE: 004be290 ??A?$Array@URedirectionEntry@FasaAnim@@@@QAEAAURedirectionEntry@FasaAnim@@H@Z
// INLINE: 004be840 ??A?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QAEAAURedirectionEntry@1@H@Z
// INLINE: 004be850 ??1?$NodeReference@VRig@FasaAnim@@@@QAE@XZ

namespace FasaAnim
{
// Connects an animation with a skeleton and finds the table that fits them together.
// FUNCTION: 004bf430 ?Bind@AnimPlayer@FasaAnim@@QAEXPBUClip@2@PAU?$SizedArray@URigPart@FasaAnim@@@2@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@2@@Z
void AnimPlayer::Bind(const Clip* clip, RigParts* rigs, RedirectionEntries* entries)
{
    m_numFrames = clip->m_numFrames;
    m_length.m_seconds = clip->m_length.m_seconds;
    m_length.m_frameSeconds = clip->m_length.m_frameSeconds;
    m_length.m_framesPerSecond = clip->m_length.m_framesPerSecond;
    m_frame = -1;
    m_unknown4C = -1;
    m_time = 0.0f;
    m_direction = -1.0f;
    m_unknown34 = 1.0f;
    m_flag38 = false;
    m_clips.SetSize(1);
    m_clipTimes.SetSize(1);
    m_clipTimes[0] = 0.0f;

    ResourceId rigId = (*rigs)[0].m_rig->GetId();
    ResourceId clipRigId = clip->m_rigId;
    int numEntries = entries->GetSize();
    for (int i = 0; i < numEntries; i++)
    {
        const RedirectionEntry* entry = &(*entries)[i];
        Rig* from = entry->m_from.Get();
        Rig* to = entry->m_to.Get();
        if (clipRigId == from->GetId() && rigId == to->GetId())
        {
            m_clips[0].m_clip = clip;
            m_clips[0].m_entry = entry;
            return;
        }
    }
    if (Assert_Message(L"Didn't find appropriate rig"))
        __debugbreak();
}

// Connects an animation with up to two clips with a skeleton and finds the tables that fit them together.
// FUNCTION: 004bf5e0 ?Bind@AnimPlayer@FasaAnim@@QAEXPAVCachableAnim@2@PAU?$SizedArray@URigPart@FasaAnim@@@2@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@2@2@Z
void AnimPlayer::Bind(CachableAnim* animation, RigParts* rigs, RedirectionEntries* bodyEntries, RedirectionEntries* partEntries)
{
    if (animation->GetNumClips() > 0)
    {
        m_numFrames = animation->GetClip(0)->m_numFrames;
        m_length = animation->GetClip(0)->m_length;
    }
    m_time = 0.0f;
    m_direction = -1.0f;
    m_unknown34 = 1.0f;
    m_flag38 = false;
    m_frame = -1;
    m_unknown4C = -1;
    int numClips = rigs->GetSize();
    if (numClips > animation->GetNumClips())
        numClips = animation->GetNumClips();
    m_clips.SetSize(numClips);
    m_clipTimes.SetSize(numClips);
    for (int i = 0; i < numClips; i++)
        m_clipTimes[i] = 0.0f;

    {
        ResourceId rigId = (*rigs)[0].m_rig->GetId();
        const Clip* clip = animation->GetClip(0);
        ResourceId clipRigId = clip->m_rigId;
        int numEntries = bodyEntries->GetSize();
        for (int i = 0; i < numEntries; i++)
        {
            const RedirectionEntry* entry = &(*bodyEntries)[i];
            Rig* from = entry->m_from.Get();
            Rig* to = entry->m_to.Get();
            if (clipRigId == from->GetId() && rigId == to->GetId())
            {
                m_clips[0].m_clip = clip;
                m_clips[0].m_entry = entry;
                goto part;
            }
        }
        if (Assert_Message(L"Didn't find appropriate rig"))
            __debugbreak();
    }
part:
    if (numClips > 1)
    {
        ResourceId rigId = (*rigs)[1].m_rig->GetId();
        const Clip* clip = animation->GetClip(1);
        ResourceId clipRigId = clip->m_rigId;
        int numEntries = partEntries->GetSize();
        for (int i = 0; i < numEntries; i++)
        {
            const RedirectionEntry* entry = &(*partEntries)[i];
            Rig* from = entry->m_from.Get();
            Rig* to = entry->m_to.Get();
            if (clipRigId == from->GetId() && rigId == to->GetId())
            {
                m_clips[1].m_clip = clip;
                m_clips[1].m_entry = entry;
                return;
            }
        }
    }
}

// Lets go of the clips of an animation that belong to a given model.
// FUNCTION: 004bf900 ?ReleaseClipsOf@AnimPlayer@FasaAnim@@QAEXPAVRig@2@@Z
void AnimPlayer::ReleaseClipsOf(Rig* rig)
{
    for (int i = 0; i < m_clips.GetSize(); i++)
    {
        const RedirectionEntry* entry = m_clips[i].m_entry;
        if (entry && entry->m_to.Get() == rig)
        {
            if (i == 0 && Assert_Message(L"Can not release Biped or Object animations!"))
                __debugbreak();
            m_clips[i].Clear();
        }
    }
}

// Creates an animation player without clips; there is room for two.
// FUNCTION: 004bf990 ??0AnimPlayer@FasaAnim@@QAE@XZ
AnimPlayer::AnimPlayer() {}

// Creates the player of an animation and connects it with a skeleton.
// FUNCTION: 004bf9c0 ??0AnimPlayer@FasaAnim@@QAE@PBUClip@1@PAU?$SizedArray@URigPart@FasaAnim@@@1@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@1@@Z
AnimPlayer::AnimPlayer(const Clip* clip, RigParts* rigs, RedirectionEntries* entries) { Bind(clip, rigs, entries); }

// Sets up an empty animation player and gives it two clips.
// FUNCTION: 004bfa00 ??0AnimPlayer@FasaAnim@@QAE@PAVCachableAnim@1@PAU?$SizedArray@URigPart@FasaAnim@@@1@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@1@2@Z
AnimPlayer::AnimPlayer(CachableAnim* animation, RigParts* rigs, RedirectionEntries* bodyEntries, RedirectionEntries* partEntries)
{
    Bind(animation, rigs, bodyEntries, partEntries);
}
}

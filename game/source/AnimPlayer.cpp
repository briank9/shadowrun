// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimPlayer.cpp - the name is ours, the exe does not give the original one away.
// Plays the clips of one animation on a skeleton. The functions are at 0x004bf3c0-0x004c7083.
#include "AnimPlayer.h"
#include "CachableAnim.h"
#include "GameAssert.h"
#include "PoseMath.h"
#include "RedirectionEntry.h"

// INLINE: 004be820 ??0?$FixedArray@UClipBinding@FasaAnim@@$01@@QAE@XZ
// INLINE: 004be280 ?GetSize@?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QBEHXZ
// INLINE: 004be290 ??A?$Array@URedirectionEntry@FasaAnim@@@@QAEAAURedirectionEntry@FasaAnim@@H@Z
// INLINE: 004be840 ??A?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QAEAAURedirectionEntry@1@H@Z
// INLINE: 004c5bc0 ??1?$Array@URedirectionEntry@FasaAnim@@@@QAE@XZ
// INLINE: 004c5bf0 ??1?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QAE@XZ
// INLINE: 004c6fb0 ??0?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QAE@XZ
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

static inline void PrefetchList(const void* list) { _mm_prefetch((const char*)list, _MM_HINT_NTA); }
static inline void PrefetchPose(const void* list) { _mm_prefetch((const char*)list, _MM_HINT_T0); }
static __forceinline void RedirectEvent(ClipEvent& result, const ClipEvent& event, const unsigned short* bones)
{
    result = event;
    result.m_bone = bones[event.m_bone];
}

// Fits the pose of a clip to the bones of the skeleton that it plays on. Bones that the clip does not have keep their rest pose.
// FUNCTION: 004bfa50 ?Redirect@AnimPlayer@FasaAnim@@QAEXIPBVChannelData@2@PAV32@@Z
void AnimPlayer::Redirect(unsigned clip, const ChannelData* pose, ChannelData* result)
{
    const RedirectionEntry* entry = m_clips[clip].m_entry;
    const Clip* source = m_clips[clip].m_clip;
    Rig* rig = entry->m_to.Get();
    const ChannelData* start = source->m_isAdditive ? rig->GetNeutralPose() : rig->GetRestPose();

    const Quaternion* rotations = pose->GetRotations();
    const Vec4* positions = pose->GetPositions();
    const Vec4* vectors = pose->GetVectors();
    const float* numbers = pose->GetNumbers();
    const ClipEvent* events = pose->GetEvents();
    const RedirectionTable* table = entry->m_table;
    const unsigned short* rotationBones = (const unsigned short*)table->GetList0();
    const unsigned short* positionBones = (const unsigned short*)table->GetList1();
    const unsigned short* vectorBones = (const unsigned short*)table->GetList2();
    const unsigned short* numberBones = (const unsigned short*)table->GetList3();
    result->CopyPose(*start);

    Quaternion* newRotations = result->GetRotations();
    Vec4* newPositions = result->GetPositions();
    Vec4* newVectors = result->GetVectors();
    float* newNumbers = result->GetNumbers();
    ClipEvent* newEvents = result->GetEvents();

    PrefetchList(rotations);
    PrefetchList(rotationBones);
    for (int i = 0; i < pose->m_numRotations; i += 8)
    {
        const Quaternion* group = rotations + i;
        const unsigned short* bones = rotationBones + i;
        PrefetchList(group + 8);
        PrefetchList(bones + 8);
        {
            int a = bones[0], b = bones[1], c = bones[2], d = bones[3];
            newRotations[a] = group[0];
            newRotations[b] = group[1];
            newRotations[c] = group[2];
            newRotations[d] = group[3];
        }
        {
            int a = bones[4], b = bones[5], c = bones[6], d = bones[7];
            newRotations[a] = group[4];
            newRotations[b] = group[5];
            newRotations[c] = group[6];
            newRotations[d] = group[7];
        }
    }
    for (int i = 0; i < pose->m_numPositions; i += 8)
    {
        PrefetchList(positions + i + 8);
        PrefetchList(positionBones + i + 8);
        for (int k = 0; k < 8; k += 4)
        {
            int j = i + k + 4;
            newPositions[positionBones[j - 4]] = positions[j - 4];
            newPositions[positionBones[j - 3]] = positions[j - 3];
            newPositions[positionBones[j - 2]] = positions[j - 2];
            newPositions[positionBones[j - 1]] = positions[j - 1];
        }
    }
    for (int i = 0; i < pose->m_numVectors; i += 8)
    {
        PrefetchList(vectors + i + 8);
        PrefetchList(vectorBones + i + 8);
        for (int k = 0; k < 8; k += 4)
        {
            int j = i + k + 4;
            newVectors[vectorBones[j - 4]] = vectors[j - 4];
            newVectors[vectorBones[j - 3]] = vectors[j - 3];
            newVectors[vectorBones[j - 2]] = vectors[j - 2];
            newVectors[vectorBones[j - 1]] = vectors[j - 1];
        }
    }
    for (int i = 0; i < pose->m_numNumbers; i += 8)
    {
        PrefetchList(numbers + i + 8);
        PrefetchList(numberBones + i + 8);
        for (int k = 0; k < 8; k += 4)
        {
            int j = i + k + 4;
            newNumbers[numberBones[j - 4]] = numbers[j - 4];
            newNumbers[numberBones[j - 3]] = numbers[j - 3];
            newNumbers[numberBones[j - 2]] = numbers[j - 2];
            newNumbers[numberBones[j - 1]] = numbers[j - 1];
        }
    }

    result->m_numEvents = pose->m_numEvents;
    int i = 0;
    for (; i < pose->m_numEvents - 2; i += 2)
    {
        PrefetchList(events + i + 2);
        RedirectEvent(newEvents[i], events[i], rotationBones);
        RedirectEvent(newEvents[i + 1], events[i + 1], rotationBones);
    }
    for (; i < pose->m_numEvents; ++i)
        RedirectEvent(newEvents[i], events[i], rotationBones);
}

// Mixes four pairs of rotations. t: 0 for the first ones of the pairs, 1 for the second ones.
// FUNCTION: 004c0220 ?MixRotations@FasaAnim@@YAXABUQuaternion@@0AAU2@001001001ABM@Z
void MixRotations(const Quaternion& a0, const Quaternion& b0, Quaternion& result0,
                  const Quaternion& a1, const Quaternion& b1, Quaternion& result1,
                  const Quaternion& a2, const Quaternion& b2, Quaternion& result2,
                  const Quaternion& a3, const Quaternion& b3, Quaternion& result3, const float& t)
{
    float part = t;
    PoseRotation q0;
    q0.SetMix(a0, b0, part);
    PoseRotation q1;
    q1.SetMix(a1, b1, part);
    PoseRotation q2;
    q2.SetMix(a2, b2, part);
    PoseRotation q3;
    q3.SetMix(a3, b3, part);
    result0 = q0;
    result1 = q1;
    result2 = q2;
    result3 = q3;
}

// Copies a whole pose into another one: rotations, positions, vectors, numbers and events. Both must have room for the same bones.
// FUNCTION: 004c3d80 ?CopyPose@FasaAnim@@YAXPAVChannelData@1@PBV21@@Z
void CopyPose(ChannelData* pose, const ChannelData* other)
{
    const Quaternion* rotations = other->GetRotations();
    const Vec4* positions = other->GetPositions();
    const Vec4* vectors = other->GetVectors();
    const float* numbers = other->GetNumbers();
    const ClipEvent* events = other->GetEvents();
    Quaternion* newRotations = pose->GetRotations();
    Vec4* newPositions = pose->GetPositions();
    Vec4* newVectors = pose->GetVectors();
    float* newNumbers = pose->GetNumbers();
    ClipEvent* newEvents = pose->GetEvents();

    Prefetch(rotations);
    Prefetch(newRotations);
    for (int i = 0; i < other->m_numRotations; i += 8)
    {
        Prefetch(newRotations + i + 8);
        Prefetch(rotations + i + 8);
        for (int j = 0; j < 8; ++j)
            newRotations[i + j] = rotations[i + j];
    }
    for (int i = 0; i < other->m_numPositions; i += 8)
    {
        Prefetch(newPositions + i + 8);
        Prefetch(positions + i + 8);
        for (int j = 1; j < 9; j += 4)
        {
            newPositions[i + j - 1] = positions[i + j - 1];
            newPositions[i + j] = positions[i + j];
            newPositions[i + j + 1] = positions[i + j + 1];
            newPositions[i + j + 2] = positions[i + j + 2];
        }
    }
    for (int i = 0; i < other->m_numVectors; i += 8)
    {
        Prefetch(newVectors + i + 8);
        Prefetch(vectors + i + 8);
        for (int j = 1; j < 9; j += 4)
        {
            newVectors[i + j - 1] = Vec4(vectors[i + j - 1]);
            newVectors[i + j] = Vec4(vectors[i + j]);
            newVectors[i + j + 1] = Vec4(vectors[i + j + 1]);
            newVectors[i + j + 2] = Vec4(vectors[i + j + 2]);
        }
    }
    for (int i = 0; i < other->m_numNumbers; i += 32)
    {
        Prefetch(newNumbers + i + 32);
        Prefetch(numbers + i + 32);
        for (int j = 3; j < 35; j += 4)
        {
            int k = i + j;
            newNumbers[k - 3] = numbers[k - 3];
            newNumbers[k - 2] = numbers[k - 2];
            newNumbers[k - 1] = numbers[k - 1];
            newNumbers[k] = numbers[k];
        }
    }

    pose->m_numEvents = other->m_numEvents;
    int i = 0;
    for (; i < other->m_numEvents - 2; i += 2)
    {
        Prefetch(newEvents + i + 2);
        Prefetch(events + i + 2);
        newEvents[i] = events[i];
        newEvents[i + 1] = events[i + 1];
    }
    for (; i < other->m_numEvents; ++i)
        newEvents[i] = events[i];
}

// FUNCTION: 004c6fc0 ??0AnimPlayer@FasaAnim@@QAE@PAVCachableAnim@1@PAU?$SizedArray@URigPart@FasaAnim@@@1@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@1@@Z
AnimPlayer::AnimPlayer(CachableAnim* animation, RigParts* rigs, RedirectionEntries* bodyEntries)
{
    RedirectionEntries none;
    Bind(animation, rigs, bodyEntries, &none);
}

// Works out the pose for the present frame of the player.
// FUNCTION: 004c7060 ?SampleFrame@AnimPlayer@FasaAnim@@QAEPAVChannelData@2@PAV32@0H_N@Z
ChannelData* AnimPlayer::SampleFrame(ChannelData* first, ChannelData* second, int rig, bool isFirstChannel)
{
    return SampleFrame(first, second, m_frame, rig, isFirstChannel, 0, 0);
}
}

// Calculations that nothing calls, see PoseMath.h.
// INLINE: 004be2b0 ?Prefetch@FasaAnim@@YAXPBX@Z
// INSTANTIATE: void (*usePrefetch)(const void*) = FasaAnim::Prefetch;
// INLINE: 004be3b0 ?SelectBySign@FasaAnim@@YAMMMM@Z
// INSTANTIATE: float (*useSelectBySign)(float, float, float) = FasaAnim::SelectBySign;
// INLINE: 004be410 ?Mix@FasaAnim@@YAMMMM@Z
// INSTANTIATE: float (*useMixNumbers)(float, float, float) = FasaAnim::Mix;
// INLINE: 004be870 ?UnpackRotation@FasaAnim@@YAPAUQuaternion@@PAU2@PBF@Z
// INSTANTIATE: Quaternion* (*useUnpackRotation)(Quaternion*, const short*) = FasaAnim::UnpackRotation;
// INLINE: 004be950 ?HalvesToVec4@FasaAnim@@YA?AUVec4@@PBG@Z
// INSTANTIATE: Vec4 (*useHalvesToVec4)(const unsigned short*) = FasaAnim::HalvesToVec4;
// INLINE: 004beb50 ?Add@FasaAnim@@YA?AUVec4@@ABU2@0@Z
// INSTANTIATE: Vec4 (*useAdd)(const Vec4&, const Vec4&) = FasaAnim::Add;
// INLINE: 004bebe0 ?Multiply@FasaAnim@@YA?AUVec4@@ABU2@0@Z
// INSTANTIATE: Vec4 (*useMultiply)(const Vec4&, const Vec4&) = FasaAnim::Multiply;
// INLINE: 004bec70 ?MultiplyAndAdd@FasaAnim@@YA?AUVec4@@ABU2@00@Z
// INSTANTIATE: Vec4 (*useMultiplyAndAdd)(const Vec4&, const Vec4&, const Vec4&) = FasaAnim::MultiplyAndAdd;
// INLINE: 004bed30 ?Mix@FasaAnim@@YA?AUVec4@@ABU2@00@Z
// INSTANTIATE: Vec4 (*useMixVectors)(const Vec4&, const Vec4&, const Vec4&) = FasaAnim::Mix;

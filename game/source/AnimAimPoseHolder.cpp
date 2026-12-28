// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimAimPoseHolder.cpp - the name is ours, the exe does not give the original one away.
// Several poses to aim in any direction as one animation. The functions are at 0x004a1f80-0x004a2650.
#include "AnimAimPoseHolder.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* AnimAimPoseHolder::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1d084

// FUNCTION: 004a1f80 ?UnregisterClass@AnimAimPoseHolder@Anim@@SAXXZ
void AnimAimPoseHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Moves all aim poses of a set on by the time that has passed.
// FUNCTION: 004a1fc0 ?Advance@AnimAimPoseHolder@Anim@@UAE_NM_N@Z
bool AnimAimPoseHolder::Advance(float deltaTime, bool isLoop)
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->Advance(deltaTime, true);
    return false;
}

// Adds all aim poses of a set to the pose of the character.
// FUNCTION: 004a2000 ?AddPose@AnimAimPoseHolder@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimAimPoseHolder::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->AddSecondPose(poses, weight);
}

// Lets go of all clips in a set of aim poses that belong to a given model, for example a weapon.
// FUNCTION: 004a2040 ?ReleaseClipsOf@AnimAimPoseHolder@Anim@@UAEXPAVRig@FasaAnim@@@Z
void AnimAimPoseHolder::ReleaseClipsOf(FasaAnim::Rig* rig)
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->ReleaseClipsOf(rig);
}

// Prepares all aim poses of a set for a skeleton.
// FUNCTION: 004a2070 ?Prepare@AnimAimPoseHolder@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void AnimAimPoseHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                                FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->Prepare(rigs, bodyEntries, partEntries);
}

// Prepares the aim poses for a skeleton with an animation that is already loaded.
// FUNCTION: 004a20b0 ?PrepareLoaded@AnimAimPoseHolder@Anim@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void AnimAimPoseHolder::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                                      FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->PrepareLoaded(animation, rigs, bodyEntries, partEntries);
}

// FUNCTION: 004a2230 ??1AnimAimPoseHolder@Anim@@UAE@XZ
// FUNCTION: 004a24d0 ??_GAnimAimPoseHolder@Anim@@UAEPAXI@Z
AnimAimPoseHolder::~AnimAimPoseHolder()
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->Release();
}

// FUNCTION: 004a22c0 ?Load@AnimAimPoseHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimAimPoseHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int numPoses;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, numPoses);
        m_poses.Resize(numPoses);
        for (int i = 0; i < numPoses; i++)
        {
            NodeLite* pose = CreateNodeLite(stream, errors, BlenderNodeBase::s_class);
            m_poses[i] = (BlenderNodeBase*)pose;
        }
    }
}

// FUNCTION: 004a23d0 ?Save@AnimAimPoseHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimAimPoseHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    BlenderNodeBase::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_poses.GetSize());
        for (int i = 0; i < m_poses.GetSize(); i++)
            m_poses[i]->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 004a2430 ?Create@AnimAimPoseHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimAimPoseHolder::Create() { return new AnimAimPoseHolder(s_class); }

// FUNCTION: 004a2500 ?RegisterClass@AnimAimPoseHolder@Anim@@SAXXZ
void AnimAimPoseHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimAimPoseHolder", BlenderNodeBase::s_class, kClassGroupAnimation, 80, 1, s_versions, Create);
}
}

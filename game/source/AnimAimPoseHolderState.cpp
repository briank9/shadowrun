// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimAimPoseHolderState.cpp - the name is ours, the exe does not give the original one away.
// A state that mixes several poses to aim in any direction. The functions are at 0x004a17b0-0x004a1f80.
#include "AnimAimPoseHolderState.h"
#include "ErrorList.h"
#include "GameMath.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* AnimAimPoseHolderState::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1cfa4

// FUNCTION: 004a17b0 ?UnregisterClass@AnimAimPoseHolderState@Anim@@SAXXZ
void AnimAimPoseHolderState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Moves a state with aim poses on and updates which pose fits the aim.
// FUNCTION: 004a1810 ?Update@AnimAimPoseHolderState@Anim@@UAEXM@Z
void AnimAimPoseHolderState::Update(float deltaTime)
{
    if (!m_isPaused)
    {
        AnimState::Update(deltaTime);
        for (int i = 0; i < m_poses.GetSize(); i++)
            m_poses[i]->Advance(deltaTime, true);
    }
}

// Adds the aim poses of a state, each with its weight, to the pose of the character.
// FUNCTION: 004a1860 ?AddPose@AnimAimPoseHolderState@Anim@@UAEXPAVPoseTree@FasaAnim@@M_N@Z
void AnimAimPoseHolderState::AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown)
{
    if (IsNearZero(weight))
        return;
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->AddPose(poses, m_weights[i] * weight);
}

// FUNCTION: 004a18e0 ?SetWeight@AnimAimPoseHolderState@Anim@@QAEXHM@Z
void AnimAimPoseHolderState::SetWeight(int pose, float weight) { m_weights[pose] = weight; }

// FUNCTION: 004a1a90 ??1AnimAimPoseHolderState@Anim@@UAE@XZ
// FUNCTION: 004a1cc0 ??_GAnimAimPoseHolderState@Anim@@UAEPAXI@Z
AnimAimPoseHolderState::~AnimAimPoseHolderState()
{
    for (int i = 0; i < m_poses.GetSize(); i++)
        m_poses[i]->Release();
}

// Saves a state that shows aim poses to a file.
// FUNCTION: 004a1b30 ?Save@AnimAimPoseHolderState@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimAimPoseHolderState::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimHolderState::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_poses.GetSize());
        for (int i = 0; i < m_poses.GetSize(); i++)
            m_poses[i]->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 004a1c20 ?Create@AnimAimPoseHolderState@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimAimPoseHolderState::Create() { return new AnimAimPoseHolderState(s_class); }

// Loads a state that shows aim poses from a file.
// FUNCTION: 004a1cf0 ?Load@AnimAimPoseHolderState@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimAimPoseHolderState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int numPoses;
    AnimHolderState::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, numPoses);
        m_poses.Resize(numPoses);
        m_weights.Fill(1.0f, numPoses);
        for (int i = 0; i < numPoses; i++)
        {
            NodeLite* pose = CreateNodeLite(stream, errors, BlenderNodeBase::s_class);
            m_poses[i] = (BlenderNodeBase*)pose;
        }
    }
}

// FUNCTION: 004a1e80 ?RegisterClass@AnimAimPoseHolderState@Anim@@SAXXZ
void AnimAimPoseHolderState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimAimPoseHolderState", AnimHolderState::s_class, kClassGroupAnimation, 64, 10, s_versions, Create);
}
}

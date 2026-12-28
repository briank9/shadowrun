// A state that mixes several poses to aim in any direction.
#pragma once

#include "AnimState.h"
#include "Array.h"

namespace Anim
{
class AnimAimPoseHolderState : public AnimHolderState
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a1a30 ??0AnimAimPoseHolderState@Anim@@QAE@PAVClassData@@@Z
    AnimAimPoseHolderState(ClassData* classData) : AnimHolderState(classData) {}
    virtual ~AnimAimPoseHolderState();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 004a1a60 ?GetPosition@AnimAimPoseHolderState@Anim@@UAEMXZ
    virtual float GetPosition() { return 0.0f; }
    // INLINE: 004a1a70 ?SetPosition@AnimAimPoseHolderState@Anim@@UAEXM_N@Z
    virtual void SetPosition(float position, bool isStart) {}
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown);
    virtual void Update(float deltaTime);
    // INLINE: 004a1a80 ?GetLength@AnimAimPoseHolderState@Anim@@UAEMXZ
    virtual float GetLength() { return 0.0f; }

    void SetWeight(int pose, float weight);
    Array<BlenderNodeBase*>& GetPoses() { return m_poses; }

    static NodeLiteClassData* s_class;                                 // 0x012779bc

private:
    Array<BlenderNodeBase*> m_poses;                                   // +0x3c
    Array<float>            m_weights;                                 // +0x44  one for each pose
};
}

// INLINE: 004a17e0 ??A?$Array@PAVBlenderNodeBase@Anim@@@@QAEAAPAVBlenderNodeBase@Anim@@H@Z
// INLINE: 004a17f0 ?GetSize@?$Array@PAVBlenderNodeBase@Anim@@@@QBEHXZ
// INLINE: 004a1800 ??0?$Array@PAVBlenderNodeBase@Anim@@@@QAE@XZ
// INLINE: 004a1910 ??1?$Array@PAVBlenderNodeBase@Anim@@@@QAE@XZ
// INLINE: 004a1930 ?Resize@?$Array@PAVBlenderNodeBase@Anim@@@@QAEXH@Z
// INSTANTIATE: template class Array<Anim::BlenderNodeBase*>;
// INLINE: 004a1900 ??0?$Array@M@@QAE@XZ
// INLINE: 004a19c0 ?SetSize@?$Array@M@@QAEXH@Z
// INLINE: 004a1b90 ?Fill@?$Array@M@@QAEXABMH@Z
// INSTANTIATE: template class Array<float>;

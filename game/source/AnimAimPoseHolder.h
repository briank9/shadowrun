// Several poses to aim in any direction as one animation: it adds all of them.
#pragma once

#include "Array.h"
#include "BlenderNodeBase.h"

namespace Anim
{
class AnimAimPoseHolder : public BlenderNodeBase
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a20f0 ??0AnimAimPoseHolder@Anim@@QAE@PAVClassData@@@Z
    AnimAimPoseHolder(ClassData* classData) : BlenderNodeBase(classData) {}
    virtual ~AnimAimPoseHolder();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ReleaseClipsOf(FasaAnim::Rig* rig);
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    virtual bool Advance(float deltaTime, bool isLoop);
    // INLINE: 004a21d0 ?GetPosition@AnimAimPoseHolder@Anim@@UAEMXZ
    virtual float GetPosition() { return 0.0f; }
    // INLINE: 004a21e0 ?SetPosition@AnimAimPoseHolder@Anim@@UAEXM_N@Z
    virtual void SetPosition(float position, bool isStart) {}
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);
    // INLINE: 004a21f0 ?GetLength@AnimAimPoseHolder@Anim@@UAEMXZ
    virtual float GetLength() { return 0.0f; }
    // INLINE: 004a2210 ?Reset@AnimAimPoseHolder@Anim@@UAEXXZ
    virtual void Reset() {}
    // INLINE: 004a2220 ?Stop@AnimAimPoseHolder@Anim@@UAEXXZ
    virtual void Stop() {}
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    // INLINE: 004a2200 ?SetSpeed@AnimAimPoseHolder@Anim@@UAEXM@Z
    virtual void SetSpeed(float speed) {}

    Array<BlenderNodeBase*>& GetPoses() { return m_poses; }

    static NodeLiteClassData* s_class;                                 // 0x012779c0

private:
    Array<BlenderNodeBase*> m_poses;                                   // +0x08
};
}

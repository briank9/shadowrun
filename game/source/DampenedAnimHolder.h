// An animation that is mixed with one of its own frames, so that the movement looks weaker.
#pragma once

#include "AnimHolder.h"

namespace Anim
{
class DampenedAnimHolder : public AnimHolder
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004b3e50 ??0DampenedAnimHolder@Anim@@QAE@PAVClassData@@@Z
    DampenedAnimHolder(ClassData* classData) : AnimHolder(classData)
    {
        m_stillPosition = 0.0f;
        m_stillPlayer = 0;
    }
    virtual ~DampenedAnimHolder();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ReleaseClipsOf(FasaAnim::Rig* rig);
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);

    static NodeLiteClassData* s_class;                                 // 0x01277a60

private:
    float                 m_stillPosition;                             // +0x80  of the frame, from 0 to 1
    const float*          m_strength;                                  // +0x84  how much of the movement is left; not ours
    FasaAnim::AnimPlayer* m_stillPlayer;                               // +0x88  stands at the frame
};
}

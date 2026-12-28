// A single frame of an animation that is held as long as it is wanted.
#pragma once

#include "AnimHolder.h"

namespace Anim
{
class PoseHolder : public AnimHolder
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004b43b0 ??0PoseHolder@Anim@@QAE@PAVClassData@@@Z
    PoseHolder(ClassData* classData) : AnimHolder(classData), m_frame(0), m_unknown84(false) {}
    // INLINE: 004b4420 ??1PoseHolder@Anim@@UAE@XZ
    // INLINE: 004b4510 ??_GPoseHolder@Anim@@UAEPAXI@Z
    virtual ~PoseHolder() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    virtual bool Advance(float deltaTime, bool isLoop);
    virtual void SetPosition(float position, bool isStart);
    virtual float GetLength();
    virtual void Reset();
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);

    bool GetUnknown84() const { return m_unknown84; }

    static NodeLiteClassData* s_class;                                 // 0x01277a64

private:
    int  m_frame;                                                      // +0x80
    bool m_unknown84;                                                  // +0x84  since version 7
};
}

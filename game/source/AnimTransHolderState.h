// A state for an animation that leads from one state to another, with a blend time of its own at the end.
#pragma once

#include "AnimState.h"

namespace Anim
{
class AnimTransHolderState : public AnimHolderState
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a1260 ??0AnimTransHolderState@Anim@@QAE@PAVClassData@@@Z
    AnimTransHolderState(ClassData* classData) : AnimHolderState(classData) { m_endBlendTime = 0.2f; }
    // INLINE: 004a1320 ??1AnimTransHolderState@Anim@@UAE@XZ
    // INLINE: 004a14e0 ??_GAnimTransHolderState@Anim@@UAEPAXI@Z
    virtual ~AnimTransHolderState() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Reset();

    static NodeLiteClassData* s_class;                                 // 0x012779b8

private:
    float m_endBlendTime;                                              // +0x3c  a part of the length
};
}

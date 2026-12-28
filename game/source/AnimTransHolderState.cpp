// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimTransHolderState.cpp - the name is ours, the exe does not give the original one away.
// A state for an animation that leads from one state to another. The functions are at 0x004a1230-0x004a17a0.
#include "AnimTransHolderState.h"
#include "ErrorList.h"
#include "AnimMultiHolder.h"
#include "MathHelpers.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* AnimTransHolderState::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1ced4

// FUNCTION: 004a1230 ?UnregisterClass@AnimTransHolderState@Anim@@SAXXZ
void AnimTransHolderState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a state that plays an animation and has its own blend time.
// FUNCTION: 004a1440 ?Create@AnimTransHolderState@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimTransHolderState::Create() { return new AnimTransHolderState(s_class); }

// Works out the blend time of a state from the animation that was chosen for it.
// FUNCTION: 004a1510 ?Reset@AnimTransHolderState@Anim@@UAEXXZ
void AnimTransHolderState::Reset()
{
    AnimHolderState::Reset();
    BlenderNodeBase* animation = m_animation;
    if (animation && animation->IsA(AnimMultiHolder::s_class))
    {
        AnimMultiHolderSlot* slot = ((AnimMultiHolder*)animation)->GetCurrentSlot();
        if (slot)
        {
            float length = animation->GetLength();
            m_endBlendTime = (float)slot->GetEndBlendFrames() / 30.0 / length;
            m_endBlendTime = Clamp(m_endBlendTime, 0.0f, 1.0f);
        }
    }
}

// FUNCTION: 004a1620 ?RegisterClass@AnimTransHolderState@Anim@@SAXXZ
void AnimTransHolderState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimTransHolderState", AnimHolderState::s_class, kClassGroupAnimation, 66, 10, s_versions, Create);
}

// Loads a state that plays an animation and has its own blend time from a file.
// FUNCTION: 004a1720 ?Load@AnimTransHolderState@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimTransHolderState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimHolderState::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_endBlendTime);
}

// Saves a state that plays an animation and has its own blend time to a file.
// FUNCTION: 004a1770 ?Save@AnimTransHolderState@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimTransHolderState::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimHolderState::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_endBlendTime);
}
}

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ObjectAnimStateEngine.cpp - named after its class, the exe does not give the original name away.
// The animation states of an object that is not a character. The functions are at 0x008c7b60-0x008c81c0 in the exe.
#include "ObjectAnimStateEngine.h"
#include "ClassData.h"
#include "PoseTree.h"
#include "SrClassGroup.h"
#include "SrObject.h"

bool FormatNumber(SharedWString& out, int number);                     // 0x00488ab0

namespace sr
{
NodeLiteClassData* ObjectAnimTransitionState::s_class;
static const unsigned short s_transitionVersions[] = { 0 };            // 0x00f5c128

NodeClassData* ObjectAnimStateEngine::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5c12c

// FUNCTION: 008c7b60 ?UnregisterClass@ObjectAnimTransitionState@sr@@SAXXZ
void ObjectAnimTransitionState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c7bb0 ??1ObjectAnimTransitionState@sr@@UAE@XZ
// FUNCTION: 008c7d10 ??_GObjectAnimTransitionState@sr@@UAEPAXI@Z
ObjectAnimTransitionState::~ObjectAnimTransitionState() {}

// FUNCTION: 008c7bc0 ?UnregisterClass@ObjectAnimStateEngine@sr@@SAXXZ
void ObjectAnimStateEngine::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c7bf0 ??1ObjectAnimStateEngine@sr@@UAE@XZ
// FUNCTION: 008c7d80 ??_GObjectAnimStateEngine@sr@@UAEPAXI@Z
ObjectAnimStateEngine::~ObjectAnimStateEngine() {}

// Whether no state is active, or the one that is has come to its end. That one goes back to its beginning.
// FUNCTION: 008c7c00 ?FinishState@ObjectAnimStateEngine@sr@@UAE_NXZ
bool ObjectAnimStateEngine::FinishState()
{
    Anim::AnimHolderState* state = m_state;
    if (state == 0)
        return true;
    if (!state->IsLoop() && state->GetPosition() >= 1.0f)
    {
        state->SetPosition(0.0f, false);
        return true;
    }
    return false;
}

// Returns whether there is still something to see.
// FUNCTION: 008c7c40 ?Advance@ObjectAnimStateEngine@sr@@UAE_NM@Z
bool ObjectAnimStateEngine::Advance(float deltaTime)
{
    Update(deltaTime);
    if (IsShowingStillPose())
        return false;
    return true;
}

// FUNCTION: 008c7c70 ?Create@ObjectAnimTransitionState@sr@@SAPAVNodeLite@@XZ
NodeLite* ObjectAnimTransitionState::Create() { return new ObjectAnimTransitionState(s_class); }

// FUNCTION: 008c7d40 ?Load@ObjectAnimTransitionState@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ObjectAnimTransitionState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Anim::AnimTransition::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008c7d70 ?Save@ObjectAnimTransitionState@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ObjectAnimTransitionState::Save(IO::Stream* stream, ErrorList* errors) { Anim::AnimTransition::Save(stream, errors); }

// FUNCTION: 008c7db0 ?Load@ObjectAnimStateEngine@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ObjectAnimStateEngine::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Anim::AnimStateEngine::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008c7de0 ?Save@ObjectAnimStateEngine@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ObjectAnimStateEngine::Save(IO::Stream* stream, ErrorList* errors) { Anim::AnimStateEngine::Save(stream, errors); }

// Adds the pose of the object to a pose tree: opens a branch with the weight 1, runs the step of the base class and closes it.
// FUNCTION: 008c7df0 ?AddPose@ObjectAnimStateEngine@sr@@UAEXPAVPoseTree@FasaAnim@@M@Z
void ObjectAnimStateEngine::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->BeginChannel(1.0f);
    Anim::AnimStateEngine::AddPose(poses, weight);
    poses->EndChannel();
}

// FUNCTION: 008c7e30 ?RegisterClass@ObjectAnimTransitionState@sr@@SAXXZ
void ObjectAnimTransitionState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"sr::ObjectAnimTransitionState", Anim::AnimTransition::s_class, kClassGroupShadowrun, 132, 21,
                                    s_transitionVersions, Create);
}

// FUNCTION: 008c7f30 ??0ObjectAnimStateEngine@sr@@QAE@PAVClassData@@@Z
ObjectAnimStateEngine::ObjectAnimStateEngine(ClassData* classData) : Anim::AnimStateEngine(classData) {}

// Returns the number of an animation state of an object as text; its name for messages.
// FUNCTION: 008c7f50 ?GetStateName@ObjectAnimStateEngine@sr@@UAE?AVSharedWString@@H@Z
SharedWString ObjectAnimStateEngine::GetStateName(int id)
{
    SharedWString result;
    FormatNumber(result, id);
    return result;
}

// Returns a number as text for the animations of an object; probably the name of a trigger for messages.
// FUNCTION: 008c7fb0 ?GetTriggerName@ObjectAnimStateEngine@sr@@UAE?AVSharedWString@@H@Z
SharedWString ObjectAnimStateEngine::GetTriggerName(int trigger)
{
    SharedWString result;
    FormatNumber(result, trigger);
    return result;
}

// The original looks the object up and does nothing with it.
// FUNCTION: 008c8010 ?ChangeState@ObjectAnimStateEngine@sr@@QAEXH@Z
void ObjectAnimStateEngine::ChangeState(int state)
{
    m_object.LookUp();
    Anim::AnimStateEngine::RequestState(state);
}

// Moves the animation of an object on to the next state and tells the object about it.
// FUNCTION: 008c8040 ?StartTransition@ObjectAnimStateEngine@sr@@UAE_NXZ
bool ObjectAnimStateEngine::StartTransition()
{
    bool isStarted = Anim::AnimStateEngine::StartTransition();
    if (isStarted && GetTargetState() != 0)
        m_object.Get()->SetFixed(true);
    return isStarted;
}

// FUNCTION: 008c8080 ?Create@ObjectAnimStateEngine@sr@@SAPAXW4HandlePool@@@Z
void* ObjectAnimStateEngine::Create(HandlePool pool) { return new (pool) ObjectAnimStateEngine(s_class); }

// FUNCTION: 008c80c0 ?RegisterClass@ObjectAnimStateEngine@sr@@SAXXZ
void ObjectAnimStateEngine::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ObjectAnimStateEngine", Anim::AnimStateEngine::s_class, kClassGroupShadowrun, 134, 2, s_versions, Create);
}
}

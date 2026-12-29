// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ObeyCommand.cpp - the name is ours, the exe does not give the original one away.
// The orders that a script can give to a character. The functions are at 0x00831f00-0x008355d9 in the exe.
#include "ObeyCommand.h"
#include "ErrorList.h"
#include "HitData.h"
#include "ObjectModel.h"
#include "SrAI.h"
#include "SrAIEntity.h"
#include "SrClassGroup.h"
#include "SrEvent.h"
#include "SrObject.h"
#include "Squad.h"
#include "State_Fire.h"
#include "State_Guard.h"
#include "State_MoveTo.h"
#include "State_Obey.h"
#include "Stream.h"

namespace sr
{
NodeClassData* ObeyCommand::s_class;
NodeClassData* PauseObeyCommand::s_class;
NodeClassData* MoveToObeyCommand::s_class;
NodeClassData* ThreatObeyCommand::s_class;
NodeClassData* FireObeyCommand::s_class;
NodeClassData* GuardObeyCommand::s_class;
NodeClassData* AnimObeyCommand::s_class;
NodeClassData* EffectObeyCommand::s_class;
NodeClassData* MagicObeyCommand::s_class;
NodeClassData* TechObeyCommand::s_class;
NodeClassData* ActivityObeyCommand::s_class;
NodeClassData* DieObeyCommand::s_class;

static const unsigned short s_obeyVersions[] = { 0 };                  // 0x00f53788
static const unsigned short s_pauseVersions[] = { 0 };                 // 0x00f5378c
static const unsigned short s_moveToVersions[] = { 0, 1 };             // 0x00f53790
static const unsigned short s_threatVersions[] = { 0, 1 };             // 0x00f53794
static const unsigned short s_fireVersions[] = { 0, 1 };               // 0x00f53798
static const unsigned short s_guardVersions[] = { 0 };                 // 0x00f5379c
static const unsigned short s_animVersions[] = { 0, 1, 2, 3, 4, 5 };   // 0x00f537a0
static const unsigned short s_effectVersions[] = { 0, 1 };             // 0x00f537ac
static const unsigned short s_magicVersions[] = { 0 };                 // 0x00f537b0
static const unsigned short s_techVersions[] = { 0 };                  // 0x00f537b4
static const unsigned short s_activityVersions[] = { 0 };              // 0x00f537b8
static const unsigned short s_dieVersions[] = { 0 };                   // 0x00f537bc

// FUNCTION: 00831f00 ?UnregisterClass@ObeyCommand@sr@@SAXXZ
void ObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00831f40 ?UnregisterClass@PauseObeyCommand@sr@@SAXXZ
void PauseObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00831f60 ?UnregisterClass@MoveToObeyCommand@sr@@SAXXZ
void MoveToObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832000 ?UnregisterClass@ThreatObeyCommand@sr@@SAXXZ
void ThreatObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832040 ?UnregisterClass@FireObeyCommand@sr@@SAXXZ
void FireObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832080 ?UnregisterClass@GuardObeyCommand@sr@@SAXXZ
void GuardObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008320a0 ?UnregisterClass@AnimObeyCommand@sr@@SAXXZ
void AnimObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008320f0 ?UnregisterClass@EffectObeyCommand@sr@@SAXXZ
void EffectObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832110 ?UnregisterClass@MagicObeyCommand@sr@@SAXXZ
void MagicObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832150 ?UnregisterClass@TechObeyCommand@sr@@SAXXZ
void TechObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832190 ?UnregisterClass@ActivityObeyCommand@sr@@SAXXZ
void ActivityObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008321e0 ?UnregisterClass@DieObeyCommand@sr@@SAXXZ
void DieObeyCommand::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00832ef0 ??1ObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834100 ??_GObeyCommand@sr@@UAEPAXI@Z
ObeyCommand::~ObeyCommand() {}

// FUNCTION: 008325e0 ?Load@ObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00832610 ?Save@ObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
}

// FUNCTION: 008340c0 ?Create@ObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* ObeyCommand::Create(HandlePool pool) { return new (pool) ObeyCommand(s_class); }

// FUNCTION: 008349e0 ?RegisterClass@ObeyCommand@sr@@SAXXZ
void ObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ObeyCommand", Node::s_class, kClassGroupShadowrun, 235, 0, s_obeyVersions, Create);
}

// FUNCTION: 00832f60 ??1PauseObeyCommand@sr@@UAE@XZ
// FUNCTION: 008341b0 ??_GPauseObeyCommand@sr@@UAEPAXI@Z
PauseObeyCommand::~PauseObeyCommand() {}

// FUNCTION: 00832f30 ??0PauseObeyCommand@sr@@QAE@PAVClassData@@@Z
PauseObeyCommand::PauseObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_time = 0.0f;
}

// FUNCTION: 00832fa0 ?Load@PauseObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PauseObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadValue(stream, m_time);
}

// FUNCTION: 00833000 ?Save@PauseObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PauseObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteValue(stream, m_time);
}

// Starts the order: notes the present time and takes both parts away from the state.
// FUNCTION: 00832680 ?Start@PauseObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void PauseObeyCommand::Start(srAI* character, State_Obey* state)
{
    state->m_startTime = (float)character->GetOwnTime();
    state->SetStates(0, 0);
}

// Returns whether the order to wait is done: its time is over; a negative time means that it never ends.
// FUNCTION: 00832630 ?IsDone@PauseObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool PauseObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    if (m_time < 0.0f)
        return false;
    float elapsed = (float)character->GetOwnTime() - state->m_startTime;
    return m_time <= elapsed;
}

// FUNCTION: 00834160 ?Create@PauseObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* PauseObeyCommand::Create(HandlePool pool) { return new (pool) PauseObeyCommand(s_class); }

// FUNCTION: 00834ae0 ?RegisterClass@PauseObeyCommand@sr@@SAXXZ
void PauseObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::PauseObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 243, 0, s_pauseVersions, Create);
}

// FUNCTION: 008330a0 ??1MoveToObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834240 ??_GMoveToObeyCommand@sr@@UAEPAXI@Z
MoveToObeyCommand::~MoveToObeyCommand() {}

// FUNCTION: 00833030 ??0MoveToObeyCommand@sr@@QAE@PAVClassData@@@Z
MoveToObeyCommand::MoveToObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_unknown3C = true;
}

// FUNCTION: 00833130 ?Load@MoveToObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MoveToObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(1))
        {
            // Older files hold a fixed place, which is not used any more.
            Vec3 unused;
            stream->ReadBytes(&unused, sizeof(unused));
        }
        else
            IO::ReadPlace(stream, m_place);
        IO::ReadValue(stream, m_unknown3C);
    }
}

// FUNCTION: 008331c0 ?Save@MoveToObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MoveToObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WritePlace(stream, m_place);
        IO::WriteValue(stream, m_unknown3C);
    }
}

// Looks up the place anew: the object may have moved since the last time.
// FUNCTION: 00833200 ?Start@MoveToObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void MoveToObeyCommand::Start(srAI* character, State_Obey* state)
{
    if (m_place.IsBlank())
        return;
    State_MoveTo* moveTo = (State_MoveTo*)character->FindState(State_MoveTo::s_class);
    if (moveTo)
    {
        m_place.ForgetObject();
        Matrix4x3 place;
        moveTo->SetGoal(m_place.GetTransform(place, character->GetSquad().Get()).position);
        state->SetStates(moveTo, 0);
    }
}

// Ends the order "walk to a place" and clears the goal of the walking behaviour.
// FUNCTION: 008326c0 ?Stop@MoveToObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void MoveToObeyCommand::Stop(srAI* character, State_Obey* state)
{
    State_MoveTo* moveTo = (State_MoveTo*)state->m_lower;
    if (moveTo)
        moveTo->SetGoal(gaia::GetNowhere());
}

// State_MoveTo does not want to run any more when it is there.
// FUNCTION: 00831f80 ?IsDone@MoveToObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool MoveToObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    gaia::State* lower = state->m_lower;
    if (lower == 0)
        return true;
    return lower->GetDesire() == 0.0;
}

// FUNCTION: 00834210 ?Create@MoveToObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* MoveToObeyCommand::Create(HandlePool pool) { return new (pool) MoveToObeyCommand(s_class); }

// FUNCTION: 00834be0 ?RegisterClass@MoveToObeyCommand@sr@@SAXXZ
void MoveToObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::MoveToObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 245, 1, s_moveToVersions, Create);
}

// FUNCTION: 00833300 ??1ThreatObeyCommand@sr@@UAE@XZ
// FUNCTION: 008342a0 ??_GThreatObeyCommand@sr@@UAEPAXI@Z
ThreatObeyCommand::~ThreatObeyCommand() {}

// FUNCTION: 00833290 ??0ThreatObeyCommand@sr@@QAE@PAVClassData@@@Z
ThreatObeyCommand::ThreatObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_mode = 0;
}

// FUNCTION: 00833390 ?Load@ThreatObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ThreatObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(1))
        {
            SharedWString unused;
            IO::ReadValue(stream, unused);
        }
        else
            IO::ReadValue(stream, m_target);
        IO::ReadValue(stream, m_mode);
    }
}

// FUNCTION: 00832740 ?Save@ThreatObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ThreatObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_target);
        IO::WriteValue(stream, m_mode);
    }
}

// Carries out the order "whom to fight": adds or removes characters on the list of opponents or sets and clears a fixed target.
// FUNCTION: 00833490 ?Start@ThreatObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void ThreatObeyCommand::Start(srAI* character, State_Obey* state)
{
    state->m_flag = false;
    m_target.ForgetObject();
    gaia::AI* target;
    if (m_target.IsBlank())
        target = 0;
    else
    {
        ObjectHandle<gaia::Squad>& squad = character->GetSquad();
        target = (gaia::AI*)m_target.GetObjectOfKind(squad.Get(), gaia::kValueCharacter);
    }
    switch (m_mode)
    {
    case kIgnore:
        character->Ignore(target);
        break;
    case kSetTarget:
        character->SetScriptTarget(target);
        break;
    case kStopIgnoring:
        character->StopIgnoring(target);
        break;
    case kClearTarget:
        character->SetScriptTarget(0);
        break;
    case kMakeKnown:
        character->MakeThreatKnown(target);
        break;
    case kClearAll:
        character->SetScriptTarget(0);
        character->StopIgnoringAll();
        break;
    }
}

// Lasts one step.
// FUNCTION: 00832020 ?IsDone@ThreatObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool ThreatObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    if (state->m_flag)
        return true;
    state->m_flag = true;
    return false;
}

// FUNCTION: 00834270 ?Create@ThreatObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* ThreatObeyCommand::Create(HandlePool pool) { return new (pool) ThreatObeyCommand(s_class); }

// FUNCTION: 00834ce0 ?RegisterClass@ThreatObeyCommand@sr@@SAXXZ
void ThreatObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ThreatObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 255, 1, s_threatVersions, Create);
}

// FUNCTION: 008335b0 ??1FireObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834320 ??_GFireObeyCommand@sr@@UAEPAXI@Z
FireObeyCommand::~FireObeyCommand() {}

// FUNCTION: 00833570 ??0FireObeyCommand@sr@@QAE@PAVClassData@@@Z
FireObeyCommand::FireObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_time = 0.0f;
    m_maxAngle = 0.17453292f;                                          // 10 degrees
}

// FUNCTION: 008335f0 ?Load@FireObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FireObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_time);
        if (key.IsFromVersion(1))
            IO::ReadValue(stream, m_maxAngle);
    }
}

// FUNCTION: 00833670 ?Save@FireObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FireObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_time);
        IO::WriteValue(stream, m_maxAngle);
    }
}

// ORIGINAL BUG: crashes when the character has no State_Fire; the other orders look first.
// FUNCTION: 008327e0 ?Start@FireObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void FireObeyCommand::Start(srAI* character, State_Obey* state)
{
    State_Fire* fire = (State_Fire*)character->FindState(State_Fire::s_class);
    fire->SetMaxAngle(m_maxAngle);
    state->m_startTime = (float)character->GetOwnTime();
    state->SetStates(0, fire);
}

// Ends the order: takes both parts away from the state.
// FUNCTION: 00832060 ?Stop@FireObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void FireObeyCommand::Stop(srAI* character, State_Obey* state)
{
    state->SetStates(0, 0);
}

// Returns whether the order to shoot is done: its time is over.
// FUNCTION: 00832790 ?IsDone@FireObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool FireObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    float elapsed = (float)character->GetOwnTime() - state->m_startTime;
    return m_time <= elapsed;
}

// FUNCTION: 00832070 ?Update@FireObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void FireObeyCommand::Update(srAI* character, State_Obey* state)
{
}

// FUNCTION: 008342d0 ?Create@FireObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* FireObeyCommand::Create(HandlePool pool) { return new (pool) FireObeyCommand(s_class); }

// FUNCTION: 00834de0 ?RegisterClass@FireObeyCommand@sr@@SAXXZ
void FireObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::FireObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 257, 1, s_fireVersions, Create);
}

// FUNCTION: 008336e0 ??1GuardObeyCommand@sr@@UAE@XZ
// FUNCTION: 008343d0 ??_GGuardObeyCommand@sr@@UAEPAXI@Z
GuardObeyCommand::~GuardObeyCommand() {}

// FUNCTION: 008336b0 ??0GuardObeyCommand@sr@@QAE@PAVClassData@@@Z
GuardObeyCommand::GuardObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_time = 10.0f;
}

// FUNCTION: 00833720 ?Load@GuardObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GuardObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadValue(stream, m_time);
}

// FUNCTION: 00833780 ?Save@GuardObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GuardObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteValue(stream, m_time);
}

// Starts the order: notes the present time and lets the state for guarding do the moving, if the AI has one.
// FUNCTION: 008328d0 ?Start@GuardObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void GuardObeyCommand::Start(srAI* character, State_Obey* state)
{
    State_Guard* guard = (State_Guard*)character->FindState(State_Guard::s_class);
    if (guard)
    {
        state->m_startTime = (float)character->GetOwnTime();
        state->SetStates(guard, 0);
    }
}

// Also brings State_Guard back when something else has taken its place.
// FUNCTION: 00832840 ?IsDone@GuardObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool GuardObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    if (state->m_lower == 0)
        return true;
    if (!state->m_lower->IsA(State_Guard::s_class))
    {
        State_Guard* guard = (State_Guard*)character->FindState(State_Guard::s_class);
        if (guard)
            state->SetStates(guard, 0);
    }
    float elapsed = (float)character->GetOwnTime() - state->m_startTime;
    return m_time <= elapsed;
}

// FUNCTION: 00834380 ?Create@GuardObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* GuardObeyCommand::Create(HandlePool pool) { return new (pool) GuardObeyCommand(s_class); }

// FUNCTION: 00834ee0 ?RegisterClass@GuardObeyCommand@sr@@SAXXZ
void GuardObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::GuardObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 278, 0, s_guardVersions, Create);
}

// FUNCTION: 008337f0 ??1AnimObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834480 ??_GAnimObeyCommand@sr@@UAEPAXI@Z
AnimObeyCommand::~AnimObeyCommand() {}

// FUNCTION: 008337b0 ??0AnimObeyCommand@sr@@QAE@PAVClassData@@@Z
AnimObeyCommand::AnimObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_isRepeated = false;
    m_unknown19 = false;
    m_unknown1C = 10;
}

// FUNCTION: 00833830 ?Load@AnimObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(1))
            IO::ReadValue(stream, m_animation);
        if (key.IsFromVersion(2))
            IO::ReadValue(stream, m_isRepeated);
        if (key.IsFromVersion(3))
            IO::ReadValue(stream, m_unknown19);
        if (key.IsFromVersion(4))
            IO::ReadValue(stream, m_unknown1C);
        // The numbers in older files stand for something else.
        if (!key.IsFromVersion(5))
            m_animation = g_noResource;
    }
}

// FUNCTION: 00833920 ?Save@AnimObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_animation);
        IO::WriteValue(stream, m_isRepeated);
        IO::WriteValue(stream, m_unknown19);
        IO::WriteValue(stream, m_unknown1C);
    }
}

// The flag says that the animation has yet to begin.
// FUNCTION: 008320e0 ?Start@AnimObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void AnimObeyCommand::Start(srAI* character, State_Obey* state)
{
    state->m_flag = true;
    state->m_isDone = false;
}

// FUNCTION: 008320d0 ?Stop@AnimObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void AnimObeyCommand::Stop(srAI* character, State_Obey* state)
{
}

// FUNCTION: 008320c0 ?IsDone@AnimObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool AnimObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    return state->m_isDone;
}

// Per-frame update of the order "play an animation": starts the named animation and ends when it is over, unless it repeats.
// FUNCTION: 00832920 ?Update@AnimObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void AnimObeyCommand::Update(srAI* character, State_Obey* state)
{
    Object* object = (Object*)character->GetEntity()->GetCharacterHandle().LookUp();
    if (state->m_flag)
    {
        if (object->LoadAnimation(m_animation, 0))
            object->PlayAnimation(m_animation, 0, -1.0f, -1.0f, m_unknown1C, m_isRepeated, true, true, true, false, m_unknown19);
        state->m_flag = false;
    }
    else if (object->IsAnimationOver() && !m_isRepeated)
        state->m_isDone = true;
}

// FUNCTION: 00834430 ?Create@AnimObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* AnimObeyCommand::Create(HandlePool pool) { return new (pool) AnimObeyCommand(s_class); }

// FUNCTION: 00834fe0 ?RegisterClass@AnimObeyCommand@sr@@SAXXZ
void AnimObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::AnimObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 343, 5, s_animVersions, Create);
}

// FUNCTION: 008339b0 ??1EffectObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834530 ??_GEffectObeyCommand@sr@@UAEPAXI@Z
EffectObeyCommand::~EffectObeyCommand() {}

// FUNCTION: 00833980 ??0EffectObeyCommand@sr@@QAE@PAVClassData@@@Z
EffectObeyCommand::EffectObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
}

// FUNCTION: 00833a20 ?Load@EffectObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EffectObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors() && key.IsFromVersion(1))
    {
        IO::ReadValue(stream, m_effect);
        IO::ReadValue(stream, m_part);
    }
}

// FUNCTION: 00833aa0 ?Save@EffectObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EffectObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_effect);
        IO::WriteValue(stream, m_part);
    }
}

// Carries out the order "show an effect": starts an effect on the character, if wanted at one body part.
// FUNCTION: 00833ae0 ?Start@EffectObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void EffectObeyCommand::Start(srAI* character, State_Obey* state)
{
    MaterialId material;
    Object* object = (Object*)character->GetEntity()->GetCharacterHandle().LookUp();
    if (object->IsA(Havok::Collidable::s_class))
        material = object->GetMaterial();
    OrderFormsrEvent* order = new OrderFormsrEvent(m_effect, material, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
    order->SetObject(object, object, true, 0);
    order->SetTeam(object->GetTeam());
    if (!m_part.IsBlank())
        order->SetPart(object->FindMarker(m_part));
    order->m_context = this;
    order->Submit();
}

// FUNCTION: 008344e0 ?Create@EffectObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* EffectObeyCommand::Create(HandlePool pool) { return new (pool) EffectObeyCommand(s_class); }

// FUNCTION: 008350e0 ?RegisterClass@EffectObeyCommand@sr@@SAXXZ
void EffectObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::EffectObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 345, 1, s_effectVersions, Create);
}

// FUNCTION: 00833c80 ??1MagicObeyCommand@sr@@UAE@XZ
// FUNCTION: 008345a0 ??_GMagicObeyCommand@sr@@UAEPAXI@Z
MagicObeyCommand::~MagicObeyCommand() {}

// FUNCTION: 00833c60 ??0MagicObeyCommand@sr@@QAE@PAVClassData@@@Z
MagicObeyCommand::MagicObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
}

// FUNCTION: 00832a20 ?Load@MagicObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MagicObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00832a60 ?Save@MagicObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MagicObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
}

// FUNCTION: 00832140 ?Start@MagicObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void MagicObeyCommand::Start(srAI* character, State_Obey* state)
{
}

// FUNCTION: 00832130 ?IsDone@MagicObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool MagicObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    return true;
}

// FUNCTION: 00834560 ?Create@MagicObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* MagicObeyCommand::Create(HandlePool pool) { return new (pool) MagicObeyCommand(s_class); }

// FUNCTION: 008351e0 ?RegisterClass@MagicObeyCommand@sr@@SAXXZ
void MagicObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::MagicObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 347, 0, s_magicVersions, Create);
}

// FUNCTION: 00833ce0 ??1TechObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834640 ??_GTechObeyCommand@sr@@UAEPAXI@Z
TechObeyCommand::~TechObeyCommand() {}

// FUNCTION: 00833cc0 ??0TechObeyCommand@sr@@QAE@PAVClassData@@@Z
TechObeyCommand::TechObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
}

// FUNCTION: 00832a80 ?Load@TechObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TechObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00832ac0 ?Save@TechObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TechObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
}

// FUNCTION: 00832180 ?Start@TechObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void TechObeyCommand::Start(srAI* character, State_Obey* state)
{
}

// FUNCTION: 00832170 ?IsDone@TechObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool TechObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    return true;
}

// FUNCTION: 00834600 ?Create@TechObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* TechObeyCommand::Create(HandlePool pool) { return new (pool) TechObeyCommand(s_class); }

// FUNCTION: 008352e0 ?RegisterClass@TechObeyCommand@sr@@SAXXZ
void TechObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::TechObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 349, 0, s_techVersions, Create);
}

// FUNCTION: 00833d50 ??1ActivityObeyCommand@sr@@UAE@XZ
// FUNCTION: 008346e0 ??_GActivityObeyCommand@sr@@UAEPAXI@Z
ActivityObeyCommand::~ActivityObeyCommand() {}

// FUNCTION: 00833d20 ??0ActivityObeyCommand@sr@@QAE@PAVClassData@@@Z
ActivityObeyCommand::ActivityObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_action = 1;
}

// FUNCTION: 00832ae0 ?Load@ActivityObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ActivityObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadValue(stream, m_action);
}

// FUNCTION: 00832b40 ?Save@ActivityObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ActivityObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteValue(stream, m_action);
}

// Starts the activity right away.
// FUNCTION: 008321b0 ?Start@ActivityObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void ActivityObeyCommand::Start(srAI* character, State_Obey* state)
{
    ((srAIEntity*)character->GetEntity())->PlayAction(-1, m_action, 0, 1.0f, 1.0f);
}

// FUNCTION: 008346a0 ?Create@ActivityObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* ActivityObeyCommand::Create(HandlePool pool) { return new (pool) ActivityObeyCommand(s_class); }

// FUNCTION: 008353e0 ?RegisterClass@ActivityObeyCommand@sr@@SAXXZ
void ActivityObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ActivityObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 365, 0, s_activityVersions, Create);
}

// FUNCTION: 00833dc0 ??1DieObeyCommand@sr@@UAE@XZ
// FUNCTION: 00834780 ??_GDieObeyCommand@sr@@UAEPAXI@Z
DieObeyCommand::~DieObeyCommand() {}

// FUNCTION: 00833d90 ??0DieObeyCommand@sr@@QAE@PAVClassData@@@Z
DieObeyCommand::DieObeyCommand(ClassData* classData) : ObeyCommand(classData)
{
    m_isDone = false;
}

// FUNCTION: 00832b80 ?Load@DieObeyCommand@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DieObeyCommand::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObeyCommand::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00832bc0 ?Save@DieObeyCommand@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DieObeyCommand::Save(IO::Stream* stream, ErrorList* errors)
{
    ObeyCommand::Save(stream, errors);
}

// FUNCTION: 00832200 ?Start@DieObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void DieObeyCommand::Start(srAI* character, State_Obey* state)
{
}

// FUNCTION: 00832210 ?IsDone@DieObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
bool DieObeyCommand::IsDone(srAI* character, State_Obey* state)
{
    return m_isDone;
}

// Deals the character as much damage as it has health.
// FUNCTION: 00833e00 ?Update@DieObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
void DieObeyCommand::Update(srAI* character, State_Obey* state)
{
    Object* object = (Object*)character->GetEntity()->GetCharacterHandle().LookUp();
    HitData hit;
    hit.m_damage = object->GetHealth();
    hit.m_direction = Vec3::Zero();
    hit.m_kind = 0x11;
    hit.m_attacker = 0;
    hit.m_unknown34 = 0.0f;
    object->TakeHit(object->GetModel(), &hit);
    m_isDone = true;
}

// FUNCTION: 00834740 ?Create@DieObeyCommand@sr@@SAPAXW4HandlePool@@@Z
void* DieObeyCommand::Create(HandlePool pool) { return new (pool) DieObeyCommand(s_class); }

// FUNCTION: 008354e0 ?RegisterClass@DieObeyCommand@sr@@SAXXZ
void DieObeyCommand::RegisterClass()
{
    s_class = new NodeClassData(L"sr::DieObeyCommand", ObeyCommand::s_class, kClassGroupShadowrun, 441, 0, s_dieVersions, Create);
}
}

// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 008325d0 ??$IsA@VObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::ObeyCommand>() const;
// INLINE: 00832620 ??$IsA@VPauseObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::PauseObeyCommand>() const;
// INLINE: 008326b0 ??$IsA@VMoveToObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::MoveToObeyCommand>() const;
// INLINE: 00832730 ??$IsA@VThreatObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::ThreatObeyCommand>() const;
// INLINE: 00832780 ??$IsA@VFireObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::FireObeyCommand>() const;
// INLINE: 00832830 ??$IsA@VGuardObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::GuardObeyCommand>() const;
// INLINE: 00832910 ??$IsA@VAnimObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::AnimObeyCommand>() const;
// INLINE: 00832a00 ??$IsA@VEffectObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::EffectObeyCommand>() const;
// INLINE: 00832a10 ??$IsA@VMagicObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::MagicObeyCommand>() const;
// INLINE: 00832a70 ??$IsA@VTechObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::TechObeyCommand>() const;
// INLINE: 00832ad0 ??$IsA@VActivityObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::ActivityObeyCommand>() const;
// INLINE: 00832b70 ??$IsA@VDieObeyCommand@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::DieObeyCommand>() const;
// INLINE: 00832e80 ??0ObeyCommand@sr@@QAE@PAVClassData@@@Z

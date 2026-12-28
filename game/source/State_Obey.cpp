// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Obey.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00823100-0x00823b97 in the exe.
#include "State_Obey.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "ObeyCommand.h"
#include "ObeyCommandList.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Obey::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f51bd0

// FUNCTION: 00823100 ?UnregisterClass@State_Obey@sr@@SAXXZ
void State_Obey::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00823120 ??1State_Obey@sr@@UAE@XZ
// FUNCTION: 00823170 ??_GState_Obey@sr@@UAEPAXI@Z
State_Obey::~State_Obey() {}

// Both states get the message.
// FUNCTION: 00823130 ?DispatchMessage@State_Obey@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Obey::DispatchMessage(const Adept::ReceiverMessage* message)
{
    if (m_lower)
        m_lower->DispatchMessage(message);
    if (m_upper)
        m_upper->DispatchMessage(message);
}

// FUNCTION: 008231a0 ?Load@State_Obey@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Obey::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008231d0 ?Save@State_Obey@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Obey::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00823210 ??0State_Obey@sr@@QAE@PAVClassData@@@Z
State_Obey::State_Obey(ClassData* classData) : gaia::State(classData)
{
    m_list = 0;
    m_lower = 0;
    m_upper = 0;
    m_isFirstStep = false;
    m_controlMode = 2;
    m_priority = 4;
    m_unknown2C = 9999.0f;
}

// Obeys as long as there are orders.
// FUNCTION: 00823260 ?GetDesire@State_Obey@sr@@UAENXZ
double State_Obey::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    ObjectHandle<ObeyCommandList> orders = owner->GetOrders();
    if (orders.LookUp())
        return m_unknown2C;
    return 0.0f;
}

// Ends the present order and both states.
// FUNCTION: 008232f0 ?Leave@State_Obey@sr@@UAEXXZ
void State_Obey::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    ObeyCommandList* list = m_list.LookUp();
    if (list)
    {
        ObeyCommand* command = list->GetCommand(m_index);
        if (command)
            command->Stop(owner, this);
    }
    owner->SetOrders(0);
    owner->GetEntity()->SetUnknown19B();
    m_list = 0;
    if (m_lower)
        m_lower->Leave();
    if (m_upper)
        m_upper->Leave();
    m_upper = 0;
    m_lower = 0;
}

// Carries out the present order, and goes on with the next one when it is done. Behind the last one the character is free again.
// FUNCTION: 008233d0 ?Update@State_Obey@sr@@UAE_NXZ
bool State_Obey::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    ObjectHandle<ObeyCommandList>& orders = m_list;
    ObeyCommandList* list = orders.Get();
    if (!list)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    ObeyCommand* command = list->GetCommand(m_index);
    if (command)
    {
        for (;;)
        {
            if (!m_isFirstStep)
            {
                if (m_lower)
                    m_lower->Update();
                if (m_upper)
                    m_upper->Update();
                if (!command->IsDone(owner, this))
                    return true;
            }
            m_isFirstStep = false;
            command->Stop(owner, this);
            bool wasAnimation = command->IsA<AnimObeyCommand>();
            ++m_index;
            command = list->GetCommand(m_index);
            if (!command)
            {
                if (wasAnimation)
                    owner->GetEntity()->SetUnknown19B();
                break;
            }
            bool isAnimation = command->IsA<AnimObeyCommand>();
            if (wasAnimation && !isAnimation)
                owner->GetEntity()->SetUnknown19B();
            {
                SharedWString message(L"starting next obey command");
            }
            command->Start(owner, this);
        }
    }
    owner->SetOrders(0);
    orders = 0;
    return true;
}

// Probably: interrupts the current order of a character and the two behaviours it runs.
// FUNCTION: 00823530 ?FinishStep@State_Obey@sr@@UAEXXZ
void State_Obey::FinishStep()
{
    ObeyCommandList* list = m_list.LookUp();
    if (!list)
        return;
    srAI* owner = (srAI*)m_owner.Get();
    ObeyCommand* command = list->GetCommand(m_index);
    if (command)
        command->Update(owner, this);
    if (m_lower)
        m_lower->FinishStep();
    if (m_upper)
        m_upper->FinishStep();
}

// Starts with the first order.
// FUNCTION: 008235d0 ?Enter@State_Obey@sr@@UAEXXZ
void State_Obey::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    ObjectHandle<ObeyCommandList>& list = m_list;
    list = owner->GetOrders();
    m_index = 0;
    if (m_lower)
        m_lower->Leave();
    if (m_upper)
        m_upper->Leave();
    m_upper = 0;
    m_lower = 0;
    ObeyCommand* command = m_list.LookUp()->GetCommand(m_index);
    {
        SharedWString message(L"starting next obey command");
    }
    command->Start(owner, this);
}

// Forgets the list of orders of a character and lets go of the two behaviours that carry them out.
// FUNCTION: 008236e0 ?Shutdown@State_Obey@sr@@UAEXXZ
void State_Obey::Shutdown()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    ObjectHandle<ObeyCommandList>& list = m_list;
    list = owner->GetOrders();
    m_index = 0;
    if (m_lower)
        m_lower->Leave();
    if (m_upper)
        m_upper->Leave();
    m_upper = 0;
    m_lower = 0;
}

// Gives a character that follows orders two new behaviours to run, one for the lower and one for the upper body, and ends the old
// ones.
// FUNCTION: 00823760 ?SetStates@State_Obey@sr@@QAEXPAVState@gaia@@0@Z
void State_Obey::SetStates(gaia::State* lower, gaia::State* upper)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (!lower)
        lower = owner->GetLowerDefaultState();
    if (!upper)
        upper = owner->GetUpperDefaultState();
    if (lower)
        lower->GetControlMode();
    if (m_lower)
        m_lower->Leave();
    if (m_upper)
        m_upper->Leave();
    m_upper = upper;
    m_lower = lower;
    if (lower)
    {
        lower->SetUnknown3C(true);
        m_lower->Enter();
    }
    if (m_upper)
    {
        m_upper->SetUnknown3C(true);
        m_upper->Enter();
    }
}

// FUNCTION: 00823840 ?Create@State_Obey@sr@@SAPAXW4HandlePool@@@Z
void* State_Obey::Create(HandlePool pool) { return new (pool) State_Obey(s_class); }

// Shows what the two states say of themselves, a little to the right.
// FUNCTION: 008238a0 ?GetDebugText@State_Obey@sr@@UAEXAAVSharedWString@@_N@Z
void State_Obey::GetDebugText(SharedWString& text, bool showsStates)
{
    State::GetDebugText(text, showsStates);
    if (m_lower)
    {
        text += L"Lower State\n";
        SharedWString lines;
        m_lower->GetDebugText(lines, showsStates);
        text += L"  ";
        for (unsigned i = 0; i < wcsnlen(lines.GetText(), 0x7fffffff) - 1; ++i)
        {
            if (lines.GetText()[i] == L'\n')
                text += L"\n  ";
            else
                text += lines.GetText()[i];
        }
        text += L"\n";
    }
    if (m_upper)
    {
        text += L"Upper State\n";
        SharedWString lines;
        m_upper->GetDebugText(lines, showsStates);
        text += L"  ";
        for (unsigned i = 0; i < wcsnlen(lines.GetText(), 0x7fffffff) - 1; ++i)
        {
            if (lines.GetText()[i] == L'\n')
                text += L"\n  ";
            else
                text += lines.GetText()[i];
        }
        text += L"\n";
    }
}

// FUNCTION: 00823aa0 ?RegisterClass@State_Obey@sr@@SAXXZ
void State_Obey::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Obey", gaia::State::s_class, kClassGroupShadowrun, 232, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 00823160 ??$IsA@VState_Obey@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Obey>() const;

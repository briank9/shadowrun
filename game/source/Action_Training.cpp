// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Training.cpp - the name is ours, the exe does not give the original one away.
// Script action: makes training bots behave in a given way or go to a place.
// The functions are at 0x00824620-0x00824fcf in the exe.
#include "Action_Training.h"
#include "ErrorList.h"
#include "AI.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Training::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x0110380c

// FUNCTION: 008246e0 ?UnregisterClass@Action_Training@sr@@SAXXZ
void Action_Training::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destroys the script action for training bots with its script value.
// FUNCTION: 00824700 ??1Action_Training@sr@@UAE@XZ
// FUNCTION: 00824a40 ??_GAction_Training@sr@@UAEPAXI@Z
Action_Training::~Action_Training() {}

// Gives the class of a state for the upper body.
// ORIGINAL BUG: kUpperStateMelee and kUpperSmartlink find no class: the class is called sr::State_Melee, not "sr::State Melee", and
// no class sr::Bot_Smartlink is left in the game. The bot is then not forced into a state.
// FUNCTION: 00824780 ?GetUpperStateName@Action_Training@sr@@AAEXW4UpperState@12@AAVSharedWString@@@Z
void Action_Training::GetUpperStateName(UpperState state, SharedWString& name)
{
    switch (state)
    {
    case kUpperAim:
        name = L"sr::Bot_Aim";
        break;
    case kUpperAMGrenade:
        name = L"sr::Bot_AMGrenade";
        break;
    case kUpperFire:
        name = L"sr::Bot_Fire";
        break;
    case kUpperGhost:
        name = L"sr::Bot_Ghost";
        break;
    case kUpperGrenade:
        name = L"sr::Bot_Grenade";
        break;
    case kUpperMelee:
        name = L"sr::Bot_Melee";
        break;
    case kUpperSmartlink:
        name = L"sr::Bot_Smartlink";
        break;
    case kUpperLook:
        name = L"sr::State_Look";
        break;
    case kUpperStateMelee:
        name = L"sr::State Melee";
        break;
    case kUpperGust:
        name = L"sr::Bot_Gust";
        break;
    default:
        name = L"";
        break;
    }
}

// Gives the class of a state for the lower body.
// FUNCTION: 00824880 ?GetLowerStateName@Action_Training@sr@@AAEXW4LowerState@12@AAVSharedWString@@@Z
void Action_Training::GetLowerStateName(LowerState state, SharedWString& name)
{
    switch (state)
    {
    case kLowerResurrection:
        name = L"sr::Bot_Resurrection";
        break;
    case kLowerMoveTo:
        name = L"sr::State_MoveTo";
        break;
    case kLowerTree:
        name = L"sr::Bot_Tree";
        break;
    default:
        name = L"";
        break;
    }
}

// Creates the script action for training bots with an empty script value.
// FUNCTION: 008249c0 ??0Action_Training@sr@@QAE@PAVClassData@@@Z
Action_Training::Action_Training(ClassData* classData) : gaia::Action(classData)
{
    m_upperState = kUpperNone;
    m_lowerState = kLowerNone;
}

// Saves the settings of the script action for training bots.
// FUNCTION: 00824a70 ?Save@Action_Training@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Training::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_command);
        IO::WritePlace(stream, m_place);
        IO::Write(stream, m_upperState);
        IO::Write(stream, m_lowerState);
    }
}

// FUNCTION: 00824ad0 ?Create@Action_Training@sr@@SAPAXW4HandlePool@@@Z
void* Action_Training::Create(HandlePool pool) { return new (pool) Action_Training(s_class); }

// Loads the settings of the script action for training bots. Versions before 3 held names of states; they are read and thrown
// away.
// FUNCTION: 00824b00 ?Load@Action_Training@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Training::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_command);
        if (!key.IsFromVersion(2))
        {
            gaia::ScriptValue unused;
            IO::Read(stream, unused);
        }
        IO::ReadPlace(stream, m_place);
        if (!key.IsFromVersion(3))
        {
            SharedWString unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        else
        {
            IO::Read(stream, m_upperState);
            IO::Read(stream, m_lowerState);
        }
    }
}

// FUNCTION: 00824c50 ?RegisterClass@Action_Training@sr@@SAXXZ
void Action_Training::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Training", Action::s_class, kClassGroupShadowrun, 652, 3, s_versions, Create, 0, 0);
}

// Mission script action for training bots: forces the chosen bots into given states, gives them a place to go to, or takes both
// back.
// FUNCTION: 00824d50 ?Update@Action_Training@sr@@UAE_NXZ
bool Action_Training::Update()
{
    if (!Action::Update())
    {
        ObjectList<gaia::AI> characters;
        CollectCharacters(characters);
        ObjectList<gaia::AI>::Iterator i(characters);
        while (gaia::AI* character = i.Get())
        {
            ++i;
            switch (m_command)
            {
            case kForceStatesAndPlace:
            {
                SharedWString upper;
                SharedWString lower;
                GetUpperStateName(m_upperState, upper);
                GetLowerStateName(m_lowerState, lower);
                character->ForceStates(lower, upper);
                character->SetScriptPlace(&m_place, GetOwner().Get());
                break;
            }
            case kEndAll:
                character->EndScriptOrders();
                break;
            case kForceStates:
            {
                SharedWString upper;
                SharedWString lower;
                GetUpperStateName(m_upperState, upper);
                GetLowerStateName(m_lowerState, lower);
                character->ForceStates(lower, upper);
                break;
            }
            case kFreeStates:
                character->ForceStates(0, 0);
                break;
            case kSetPlace:
                character->SetScriptPlace(&m_place, GetOwner().Get());
                break;
            case kForgetPlace:
                character->SetScriptPlace(0, 0);
                break;
            }
        }
        m_isDone = true;
    }
    return true;
}
}

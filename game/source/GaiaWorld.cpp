// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaWorld.cpp - the name is ours, the exe does not give the original one away.
// The world of the game with its AI. The functions are at 0x00593570-0x00594019 in the exe.
#include "GaiaWorld.h"
#include "AI.h"
#include "AICache.h"
#include "AIThread.h"
#include "Color.h"
#include "ErrorList.h"
#include "GaiaGameType.h"
#include "GaiaMission.h"
#include "GaiaWorldModel.h"
#include "IoResource.h"
#include "LocatorObject.h"
#include "ResourceManager.h"
#include "SharedString.h"
#include "Stream.h"
#include "UserConstants.h"
#include "WorldAI.h"

// How often the objects still have to run. The name is a guess.
extern volatile long g_numObjectSteps;                                 // 0x0126b688

namespace gaia
{
Adept::EntityClassData* gaiaWorld::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2a5fc

// FUNCTION: 00593570 ?UnregisterClass@gaiaWorld@gaia@@SAXXZ
void gaiaWorld::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005935b0 ?Vf5A@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::Vf5A() {}

// FUNCTION: 00593640 ??1gaiaWorld@gaia@@UAE@XZ
// FUNCTION: 00593770 ??_GgaiaWorld@gaia@@UAEPAXI@Z
gaiaWorld::~gaiaWorld()
{
    Unknown005CD340();
    if (g_userConstants)
        g_userConstants->Release();
    m_locators.ReleaseAll();
}

// FUNCTION: 005936f0 ?Vf57@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::Vf57() {}

// FUNCTION: 00593700 ?Vf59@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::Vf59() {}

// FUNCTION: 00593710 ?Vf5B@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::Vf5B() {}

// FUNCTION: 005937a0 ?Load@gaiaWorld@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void gaiaWorld::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Havok::World::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    gaiaWorldModel* model = (gaiaWorldModel*)m_model.GetByCall();
    if (model->GetUserConstants() != g_noResource)
    {
        IO::Resource resource(model->GetUserConstants(), 1, 1);
        CreateFromStream(&resource, errors, (HandlePool)4, UserConstants::s_class);
    }
    else if (!g_userConstants)
    {
        SharedString path("user.constants");
        if (!g_resourceManager)
            return;
        IO::Resource resource(path.GetText(), 0, 1);
        if (resource.IsFound() && resource.GetNumBytes() > 0)
        {
            resource.Unknown004899c0(1);
            ErrorList constantsErrors;
            CreateFromStream(&resource, &constantsErrors, (HandlePool)4, UserConstants::s_class);
        }
    }
    if (model->GetWorldAI() != g_noResource)
    {
        IO::Resource resource(model->GetWorldAI(), 1, 1);
        CreateFromStream(&resource, errors, (HandlePool)4, WorldAI::s_class);
    }
    CreateStandingGroups();
}

// Start of an AI step: lets every character with an AI work off its messages.
// FUNCTION: 00593a00 ?BeginAIStep@gaiaWorld@gaia@@AAEXXZ
void gaiaWorld::BeginAIStep()
{
    ObjectList<AI>::Iterator i(m_stepObjects);
    ResetTurn();
    SetAIPhase(kHandlingMessages);
    while (AI* ai = i.Get())
    {
        ++i;
        ai->HandleMessages();
    }
}

// The objects of the AI only finish their step on the machine that runs the rules, some on every machine.
// FUNCTION: 00593a70 ?EndAIStep@gaiaWorld@gaia@@AAEXXZ
void gaiaWorld::EndAIStep()
{
    ObjectList<AI>::Iterator i(m_stepObjects);
    SetAIPhase(kFinishingAIStep);
    bool isServer = g_entityManager->m_decidesTeams;
    while (AI* ai = i.Get())
    {
        ++i;
        if (isServer || ai->Vf46())
            ai->FinishStep();
    }
    ((gaiaGameType*)g_gameType)->FinishMissionStep();
    SetAIPhase(kNoAIStep);
    ReleaseAIObjects();
}

// Lets the AI of the world forget all objects of a waiting list and empties the list.
// FUNCTION: 00593b30 ?ReleaseAIObjects@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::ReleaseAIObjects()
{
    ObjectList<AI>::Iterator i(m_releasedObjects);
    while (AI* ai = i.Get())
    {
        ++i;
        ((gaiaMission*)g_mission)->GetCache()->TakeBack(ai);
    }
    m_releasedObjects.ReleaseAll();
}

// Draws additional debug pictures in blue-green when this is switched on.
// FUNCTION: 00593ba0 ?Vf50@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::Vf50()
{
    if (m_isAIRunning)
    {
        g_aiThread->Wait(-1, Color(0.0f, 0.5f, 0.5f, 1.0f));
        EndAIStep();
    }
}

// Begins a step of the AI, counts it and wakes the thread of the AI. Does nothing when the AI is switched off.
// FUNCTION: 00593c00 ?StartAIStep@gaiaWorld@gaia@@UAEXXZ
void gaiaWorld::StartAIStep()
{
    if (m_isAIRunning)
    {
        BeginAIStep();
        InterlockedIncrement(&g_numObjectSteps);
        g_aiThread->WakeUp();
    }
}

// FUNCTION: 00593cb0 ??0gaiaWorld@gaia@@QAE@PAVClassData@@@Z
gaiaWorld::gaiaWorld(ClassData* classData) : Havok::World(classData) { m_isAIRunning = false; }

// The objects of the AI are only written into a saved game.
// FUNCTION: 00593d50 ?Save@gaiaWorld@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaWorld::Save(IO::Stream* stream, ErrorList* errors)
{
    Havok::World::Save(stream, errors);
    if (!errors->HasErrors() && g_resourceManager->IsLoadingSavedGame())
    {
        Adept::CountedLockGuard guard(&m_aiObjects.m_lock);
        int count = m_aiObjects.m_objects.GetCount();
        IO::WriteValue(stream, count);
        TidyObjectList<Adept::AIInterface>::Iterator i(m_aiObjects.m_objects);
        while (Adept::AIInterface* object = i.Get())
        {
            ++i;
            object->SaveWithLength(stream, errors);
        }
    }
}

// Creates an object that the map data places in the world; named places are kept in a list of their own.
// FUNCTION: 00593e60 ?CreatePlacedThing@gaiaWorld@gaia@@UAEPAVNode@@PBV3@PAX@Z
Node* gaiaWorld::CreatePlacedThing(const Node* placement, void* unknown)
{
    if (placement->IsA(LocatorObject::s_class))
    {
        LocatorObject* locator = (LocatorObject*)LocatorObject::Create((HandlePool)4);
        locator->CopyFrom((const LocatorObject*)placement);
        m_locators += locator;
        return locator;
    }
    return Havok::World::CreatePlacedThing(placement, unknown);
}

// FUNCTION: 00593ec0 ?Create@gaiaWorld@gaia@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* gaiaWorld::Create(HandlePool pool) { return new (pool) gaiaWorld(s_class); }

// FUNCTION: 00593ef0 ?CreateAt@gaiaWorld@gaia@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* gaiaWorld::CreateAt(HandleIndex index) { return new (index) gaiaWorld(s_class); }

// FUNCTION: 00593f20 ?RegisterClass@gaiaWorld@gaia@@SAXXZ
void gaiaWorld::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::gaiaWorld", Havok::World::s_class, kClassGroupGaia, 47, 6, s_versions, 0, 0, Create, CreateAt);
}
}
// INLINE: 00593c60 ??Y?$ObjectList@VLocatorObject@gaia@@@@QAEAAV0@PBVLocatorObject@gaia@@@Z

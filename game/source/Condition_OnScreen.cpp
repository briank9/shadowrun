// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_OnScreen.cpp - the name is ours, the exe does not give the original one away.
// Script condition: objects can be seen from a point, such as the place of a player.
// The functions are at 0x005aea80-0x005b091f in the exe.
// Not here: 0x005af4c0 CheckObjects (matches only with vector types of its own, not with Vec3 of GameMath.h).
#include "Condition_OnScreen.h"
#include "AI.h"
#include "ErrorList.h"
#include "GameClock.h"

namespace gaia
{
Adept::ReceiverClassData* Condition_OnScreen::s_class;

static unsigned short s_versions[2];                                   // 0x01279d58

// FUNCTION: 005aea80 ?UnregisterClass@Condition_OnScreen@gaia@@SAXXZ
void Condition_OnScreen::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005af120 ??0WatchedObject@Condition_OnScreen@gaia@@QAE@ABUMatrix4x3@@PBVReceiver@Adept@@@Z
Condition_OnScreen::WatchedObject::WatchedObject(const Matrix4x3& place, const Adept::Receiver* object)
{
    m_place = place;
    m_object = object;
    m_firstSeenTime = -1.0;
    m_isStillWatched = true;
}

// FUNCTION: 005af1b0 ?Load@Condition_OnScreen@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_OnScreen::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_radius);
        IO::Read(stream, m_ignoresHeight);
        IO::Read(stream, m_horizontalAngle);
        IO::Read(stream, m_verticalAngle);
        IO::Read(stream, m_isOneEnough);
        IO::Read(stream, m_minimumTime);
        IO::Read(stream, m_needsClearView);
        IO::Read(stream, m_viewer);
    }
}

// FUNCTION: 005af260 ?Save@Condition_OnScreen@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_OnScreen::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_radius);
        IO::Write(stream, m_ignoresHeight);
        IO::Write(stream, m_horizontalAngle);
        IO::Write(stream, m_verticalAngle);
        IO::Write(stream, m_isOneEnough);
        IO::Write(stream, m_minimumTime);
        IO::Write(stream, m_needsClearView);
        IO::Write(stream, m_viewer);
    }
}

// ORIGINAL BUG: after an object was removed this writes to the one behind it, even when there is none.
// FUNCTION: 005afca0 ?RemoveUnusedObjects@Condition_OnScreen@gaia@@AAEXXZ
void Condition_OnScreen::RemoveUnusedObjects()
{
    WatchedObjects::iterator i = m_watchedObjects.begin();
    while (i != m_watchedObjects.end())
    {
        if (!(*i)->m_isStillWatched)
        {
            Mem_FreeOrRelease(*i, g_gameHeap);
            i = m_watchedObjects.erase(i);
            (*i)->m_object = 0;
        }
        else
            ++i;
    }
}

// FUNCTION: 005afe00 ??0Condition_OnScreen@gaia@@QAE@PAVClassData@@@Z
Condition_OnScreen::Condition_OnScreen(ClassData* classData) : Condition(classData)
{
    m_radius = 0.0f;
    m_ignoresHeight = false;
    m_isOneEnough = true;
    m_horizontalAngle = 0.0f;
    m_verticalAngle = 0.0f;
    m_minimumTime = 0.0f;
}

// FUNCTION: 005afea0 ?RemoveAllObjects@Condition_OnScreen@gaia@@AAEXXZ
void Condition_OnScreen::RemoveAllObjects()
{
    for (WatchedObjects::iterator i = m_watchedObjects.begin(); i != m_watchedObjects.end(); ++i)
        Mem_FreeOrRelease(*i, g_gameHeap);
    m_watchedObjects.clear();
}

// FUNCTION: 005aff10 ?Shutdown@Condition_OnScreen@gaia@@UAEXXZ
void Condition_OnScreen::Shutdown()
{
    Condition::Shutdown();
    RemoveAllObjects();
}

// FUNCTION: 005b0140 ?Create@Condition_OnScreen@gaia@@SAPAXW4HandlePool@@@Z
void* Condition_OnScreen::Create(HandlePool pool) { return new (pool) Condition_OnScreen(s_class); }

// FUNCTION: 005b0170 ??1Condition_OnScreen@gaia@@UAE@XZ
// FUNCTION: 005b0440 ??_GCondition_OnScreen@gaia@@UAEPAXI@Z
Condition_OnScreen::~Condition_OnScreen() { RemoveAllObjects(); }

// FUNCTION: 005b0340 ?RegisterClass@Condition_OnScreen@gaia@@SAXXZ
void Condition_OnScreen::RegisterClass()
{
    s_class =
        new Adept::ReceiverClassData(L"gaia::Condition_OnScreen", Condition::s_class, kClassGroupGaia, 10, 1, s_versions, Create, 0, 0);
}

// Notes an object, or brings its place up to date when it is noted already. A note whose object is gone is used again.
// FUNCTION: 005b04c0 ?WatchObject@Condition_OnScreen@gaia@@AAEPAUWatchedObject@12@ABUMatrix4x3@@PAVReceiver@Adept@@@Z
Condition_OnScreen::WatchedObject* Condition_OnScreen::WatchObject(const Matrix4x3& place, Adept::Receiver* object)
{
    for (WatchedObjects::iterator i = m_watchedObjects.begin(); i != m_watchedObjects.end(); ++i)
    {
        Adept::Receiver* watched = (*i)->m_object.LookUp();
        if (watched == object)
        {
            (*i)->m_isStillWatched = true;
            (*i)->m_place = place;
            return *i;
        }
        if (watched == 0)
        {
            (*i)->m_isStillWatched = true;
            (*i)->m_object = object;
            (*i)->m_place = place;
            (*i)->m_firstSeenTime = -1.0;
            return *i;
        }
    }
    WatchedObject* watchedObject = new WatchedObject(place, object);
    m_watchedObjects.push_back(watchedObject);
    return watchedObject;
}

// FUNCTION: 005b06d0 ?WatchObjects@Condition_OnScreen@gaia@@AAEXAAV?$ObjectList@VAI@gaia@@@@@Z
void Condition_OnScreen::WatchObjects(ObjectList<AI>& objects)
{
    m_watchedObjects.reserve(objects.GetCount());
    for (WatchedObjects::iterator i = m_watchedObjects.begin(); i != m_watchedObjects.end(); ++i)
        (*i)->m_isStillWatched = false;
    ObjectList<AI>::Iterator j(objects);
    while (AI* object = j.Get())
    {
        ++j;
        const Matrix4x3& place = object->GetTransform();
        WatchObject(place, object);
    }
    RemoveUnusedObjects();
}

// FUNCTION: 005b0780 ?WatchSingleObject@Condition_OnScreen@gaia@@AAEXPAVEntity@Adept@@@Z
void Condition_OnScreen::WatchSingleObject(Adept::Entity* object)
{
    m_watchedObjects.reserve(1);
    for (WatchedObjects::iterator i = m_watchedObjects.begin(); i != m_watchedObjects.end(); ++i)
        (*i)->m_isStillWatched = false;
    const Matrix4x3& place = object->Vf49(0);
    WatchObject(place, object);
    RemoveUnusedObjects();
}

// FUNCTION: 005b07e0 ?PrepareStep@Condition_OnScreen@gaia@@UAEXXZ
void Condition_OnScreen::PrepareStep()
{
    AICoreObject::PrepareStep();
    Matrix4x3 view;
    const Matrix4x3& result = m_viewer.GetTransform(view, m_trigger->GetOwner().LookUp());
    m_viewPoint.x = result.position.x;
    m_viewPoint.y = result.position.y;
    m_viewPoint.z = result.position.z;
    if (GetTargetKind() == kValueObject)
        WatchSingleObject(GetTarget());
    else
    {
        ObjectList<AI> characters;
        CollectCharacters(characters);
        WatchObjects(characters);
    }
    if (!(m_checkInterval + m_lastCheckTime > g_gameClock->GetExactTime()))
    {
        m_trigger->ForgetCauses();
        m_isMet = CheckObjects();
    }
}
}

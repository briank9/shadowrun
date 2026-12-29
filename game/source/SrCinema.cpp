// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The cut scenes of Shadowrun: loading their placed objects, running their camera shots, and restoring the player camera.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 00636150 (needs the comparison of player requests, in GameSession.cpp)
#include "SrCinema.h"

#include "AI.h"
#include "AdeptEntityManager.h"
#include "ControlsManager.h"
#include "ElementalCamera.h"
#include "ElementalLight.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "SrLightManager.h"
#include "LocatorObject.h"
#include "MissCineCoreAI.h"
#include "MoverAI.h"
#include "NamedObjects.h"
#include "Requests.h"
#include "SrApplicationCalls.h"
#include "SrBiped.h"
#include "SrObject.h"
#include "SrPlayer.h"
#include "SrStaticMesh.h"
#include "Stream.h"
#include "World.h"

namespace sr
{
// The versions of srCinema in saved files: 0 and 2.
static const unsigned short s_versions[] = { 0, 2 };                   // 0x00f5b044

NodeClassData* srCinema::s_class;                                      // 0x01959e04

// Registers the sr::srCinema class in the global class table.
// FUNCTION: 008b2b60 ?RegisterClass@srCinema@sr@@SAXXZ
void srCinema::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srCinema", gaia::gaiaCinema::s_class, 17, 273, 2, s_versions, Create);
}

// Removes and deletes the class descriptor of sr::srCinema.
// FUNCTION: 008afda0 ?UnregisterClass@srCinema@sr@@SAXXZ
void srCinema::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Allocates and constructs a new srCinema in the given handle pool.
// FUNCTION: 008b2b00 ?Create@srCinema@sr@@SAPAXW4HandlePool@@@Z
void* srCinema::Create(HandlePool pool)
{
    return new (pool) srCinema(s_class);
}

// Initialises an empty Shadowrun cut scene with no active camera shot and no deferred player placement.
// FUNCTION: 008b27b0 ??0srCinema@sr@@QAE@PAVClassData@@@Z
srCinema::srCinema(ClassData* classData) : gaia::gaiaCinema(classData)
{
    m_currentShot = 0;
    m_unknownB0 = g_noResource;
    m_unknownB8 = g_noResource;
    m_hasPlayerPlaceAfter = false;
}

// Left out: ~srCinema (0x008b2900) — stack-slot allocation differs from the exe without forbidden tricks.
// Left out: LoadObjectsCallback (0x008b07b0) — requires forbidden J_() helper to match stream load scheduling.
// Left out: Start (0x008b0b20) — requires forbidden _ReadWriteBarrier filler to match.
// Left out: Update (0x008b1580) — requires forbidden noalias attribute to match.

// Reads the list of camera shot names and the two optional resource IDs from a stream.
// FUNCTION: 008b25b0 ?Load@srCinema@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srCinema::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    gaia::gaiaCinema::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
        {
            SharedWString name;
            IO::ReadValue(stream, name);
            m_shots[name] = 0;
        }
        stream->ReadBytes(&m_unknownB0, sizeof(m_unknownB0));
        stream->ReadBytes(&m_unknownB8, sizeof(m_unknownB8));
    }
}

// Writes the camera shot names and the two optional resource IDs to a stream.
// FUNCTION: 008b14a0 ?Save@srCinema@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srCinema::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::gaiaCinema::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = (int)m_shots.size();
        IO::WriteValue(stream, count);
        ShotMap::Result position;
        position = m_shots.GetAll();
        while (!position.IsAtEnd())
        {
            IO::WriteValue(stream, position.GetKey());
            position.Next();
        }
        IO::WriteValue(stream, m_unknownB0);
        IO::WriteValue(stream, m_unknownB8);
    }
}

// Queues asynchronous I/O requests to load every object file belonging to the cut scene.
// FUNCTION: 008b1100 ?LoadObjects@srCinema@sr@@UAEXXZ
void srCinema::LoadObjects()
{
    for (int i = 0; i < m_objectFiles.GetSize(); ++i)
    {
        IO::RequestReference request = IO::NewRequest(0, LoadObjectsCallback, this, 0, 0);
        IO::StartRequest(m_objectFiles[i], request);
    }
}

// Moves any human player to the saved post-cinema pose and removes all objects spawned for the cut scene.
// FUNCTION: 008b1190 ?UnloadObjects@srCinema@sr@@UAEXXZ
void srCinema::UnloadObjects()
{
    srLightManager* lightManager = g_srLightManager;
    {
        ObjectList<Adept::Player>::Iterator position(g_entityManager->GetPlayers());
        for (Adept::Player* player = position.Get(); player != 0; player = position.Get())
        {
            ++position;
            if (player->IsA(humanPlayer::s_class) && m_hasPlayerPlaceAfter)
            {
                ((humanPlayer*)player)->SetPose(m_playerPositionAfter, m_playerAnglesAfter, 1);
                m_hasPlayerPlaceAfter = false;
            }
        }
    }
    {
        ObjectList<Adept::Receiver>::Iterator position(m_objects);
        for (Adept::Receiver* object = position.Get(); object != 0; object = position.Get())
        {
            ++position;
            if (object->IsA(Adept::Entity::s_class))
                ((Adept::Entity*)object)->Condemn();
            else if (object->IsA(Elemental::Light::s_class))
                lightManager->RemoveLight((Elemental::Light*)object);
            else if (object->IsA(StaticMesh::s_class))
                object->Release();
            else if (object->IsA(gaia::AI::s_class))
            {
                if (!object->IsA(gaia::MoverAI::s_class))
                    ((gaia::AI*)object)->ReleaseLater();
                else
                    m_coreAI.Get()->RemoveMember((gaia::AI*)object);
            }
            else if (object->IsA(gaia::LocatorObject::s_class))
                object->Release();
        }
    }
    m_objects.Clear();
}

// Closes the cut scene by unloading its objects.
// FUNCTION: 008afde0 ?Close@srCinema@sr@@UAEXXZ
void srCinema::Close()
{
    UnloadObjects();
}

// Left out: End (0x008b1700) — reaches 95.0% (762/762 bytes) with stack-slot differences; matching in the spec required a new volatile on the map iterator owner.

// Forwards to the base Adept::Cinema virtual function.
// FUNCTION: 008afdd0 ?Vf17@srCinema@sr@@UAEXXZ
void srCinema::Vf17()
{
    Adept::Cinema::Vf17();
}

// Records a position and facing to apply to the player when the cut scene finishes unloading.
// FUNCTION: 008b28b0 ?OnPlayerMoved@srCinema@sr@@UAEXABUVec3@@ABUAngles@@@Z
void srCinema::OnPlayerMoved(const Vec3& position, const Angles& angles)
{
    m_playerPositionAfter = position;
    m_playerAnglesAfter = angles;
    m_hasPlayerPlaceAfter = true;
}

// Looks up a named camera shot, creating and starting it on first use.
// FUNCTION: 008b1fb0 ?GetShot@srCinema@sr@@QAEPAVCameraShot@2@ABVSharedWString@@@Z
CameraShot* srCinema::GetShot(const SharedWString& name)
{
    ShotMap::Result found;
    if (name.IsBlank())
        return 0;
    found = m_shots.Find(name);
    if (!found.GetValue())
    {
        found.GetValue() = new CameraShot();
        found.GetValue()->Start();
    }
    return found.GetValue();
}

// Switches the active camera shot, restoring human player controls for the old shot and disabling them for the new shot.
// FUNCTION: 008b0d90 ?StartShot@srCinema@sr@@QAEXPAVCameraShot@2@@Z
void srCinema::StartShot(CameraShot* shot)
{
    ObjectList<Adept::Player>& players = g_entityManager->GetPlayers();
    if (m_currentShot)
    {
        m_currentShot->ClearUnknown233();
        ObjectList<Adept::Player>::Iterator position(players);
        for (Adept::Player* player = position.Get(); player != 0; player = position.Get())
        {
            ++position;
            if (player->IsA(humanPlayer::s_class))
            {
                ((humanPlayer*)player)->GetControls().LookUp()->Enable();
                Biped* character = ((humanPlayer*)player)->GetBiped().LookUp();
                if (character)
                    character->SetNextViewMode(2);
            }
        }
    }

    m_currentShot = shot;
    if (m_currentShot)
    {
        m_currentShot->SetUnknown233();
        ObjectList<Adept::Player>::Iterator position(players);
        for (Adept::Player* player = position.Get(); player != 0; player = position.Get())
        {
            ++position;
            if (player->IsA(humanPlayer::s_class))
            {
                ((humanPlayer*)player)->GetControls().LookUp()->Disable();
                Biped* character = ((humanPlayer*)player)->GetBiped().LookUp();
                if (character)
                    character->SetNextViewMode(4);
            }
        }
    }
}

// Looks up a camera shot by name and activates it.
// FUNCTION: 008b2070 ?StartShot@srCinema@sr@@QAEXABVSharedWString@@@Z
void srCinema::StartShot(const SharedWString& name)
{
    StartShot(GetShot(name));
}

// Ends the active camera shot and restores human player controls and camera mode.
// FUNCTION: 008b0fd0 ?EndShot@srCinema@sr@@QAEXXZ
void srCinema::EndShot()
{
    ObjectList<Adept::Player>& players = g_entityManager->GetPlayers();
    if (m_currentShot)
    {
        m_currentShot->ClearUnknown233();
        ObjectList<Adept::Player>::Iterator position(players);
        for (Adept::Player* player = position.Get(); player != 0; player = position.Get())
        {
            ++position;
            if (player->IsA(humanPlayer::s_class))
            {
                ((humanPlayer*)player)->GetControls().LookUp()->Enable();
                Biped* character = ((humanPlayer*)player)->GetBiped().LookUp();
                if (character)
                    character->SetNextViewMode(2);
            }
        }
    }
    m_currentShot = 0;
}
}

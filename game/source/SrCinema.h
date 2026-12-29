// The cut scenes of Shadowrun, with their cameras and loaded objects.
#pragma once

#include "CameraPath.h"
#include "CameraShot.h"
#include "ElementalTonemap.h"
#include "GaiaCinema.h"
#include "LookupMap.h"
#include "NamedEffects.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace IO
{
struct FinishedRequest;
}

namespace sr
{
class srCinema : public gaia::gaiaCinema
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srCinema(ClassData* classData);
    virtual ~srCinema();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void LoadObjects();
    virtual void UnloadObjects();
    virtual void Close();
    virtual void Start();
    virtual void End();
    virtual void Vf17();
    virtual void Update();
    virtual void OnPlayerMoved(const Vec3& position, const Angles& angles);

    // The camera with the name, which is made at the first use.
    CameraShot* GetShot(const SharedWString& name);
    // The scene is shown through the camera; the human players cannot act then and see no HUD.
    void StartShot(CameraShot* shot);
    void StartShot(const SharedWString& name);
    void EndShot();

    static NodeClassData* s_class;                                     // 0x01959e04

private:
    static int __cdecl LoadObjectsCallback(IO::FinishedRequest* request);

    typedef LookupMap<SharedWString, CameraShot*> ShotMap;

    ShotMap                   m_shots;                                 // +0x70
    CameraShot*               m_currentShot;                           // +0x84
    Elemental::TonemapMixer   m_viewState;                             // +0x88  the one of the camera of the player when it starts
    InlineNodeReference<Node> m_unknownA8;                             // +0xa8
    InlineNodeReference<Node> m_unknownAC;                             // +0xac
    ResourceId                m_unknownB0;                             // +0xb0
    ResourceId                m_unknownB8;                             // +0xb8
    Vec3                      m_playerPositionAfter;                   // +0xc0
    Angles                    m_playerAnglesAfter;                     // +0xcc
    bool                      m_hasPlayerPlaceAfter;                   // +0xd8
};
}

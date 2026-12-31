// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrSectorMap.cpp - the name is ours, the exe does not give the original one away.
// The map of a level: it passes on to its sectors what the world wants of them, draws the meshes that belong to no sector, the beams and
// the sky, and has three shapes of its own that things bump into. 0x007be800-0x007bfc49 in the exe.
#include "SrSectorMapCalls.h"
#include "EffectLockGuard.h"
#include "ElementalLightManager.h"
#include "ElementalSnapshot.h"
#include "ElementalTonemap.h"
#include "ErrorList.h"
#include "Havok.h"
#include "SegmentSet.h"
#include "SrClassGroup.h"
#include "SrDecalManager.h"
#include "SrGameType.h"
#include "SrLightManager.h"
#include "SrMission.h"
#include "SrSector.h"
#include "SrSimpleMesh.h"
#include "SrStaticMesh.h"
#include "SrWorldModel.h"
#include "Vision.h"
#include "World.h"

namespace IO
{
void LoadShared(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, int (*function)(FinishedRequest* request, int unknown),
                WaitingRequests* requests);                            // 0x0049ce70
}

namespace sr
{
// Switches for tests. Nobody changes them.
extern bool g_drawObjects;                                             // 0x01102254
extern bool g_drawMeshes;                                              // 0x01102255
extern bool g_useLightMaps;                                            // 0x01102258
extern int  g_onlyMeshOfMap;                                           // 0x01102500  -1: all of them
extern int  g_onlySector;                                              // 0x010f1bc8  -1: all of them
extern bool g_drawAllSectors;                                          // 0x01278c78  the name is a guess
// What the last picture consisted of.
extern int g_numObjectsDrawn;                                          // 0x01957944
extern int g_numObjectsHidden;                                         // 0x01957948
extern int g_numPartsDrawn;                                            // 0x0195794c
extern int g_numPartsHidden;                                           // 0x01957950
extern int g_numCommandsOfMeshes;                                      // 0x01957954
extern int g_numCommandsOfShells;                                      // 0x01957958

// One more name in ObjectListBase would change the code of Havok::GroupRayCaster (0x0060ddf0).
class FirstOfObjectList : public ObjectListBase
{
public:
    void* GetFirstObject();                                            // 0x00480bd0  0 when the list is empty
};

static const unsigned short s_versions[] = { 0, 7 };                // 0x00f4b47c

NodeClassData* srSectorMap::s_class;                                   // 0x01957a18

// FUNCTION: 007bfb50 ?RegisterClass@srSectorMap@sr@@SAXXZ
void srSectorMap::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srSectorMap", SectorMap::s_class, kClassGroupShadowrun, 13, 7, s_versions, Create);
}

// FUNCTION: 007be800 ?UnregisterClass@srSectorMap@sr@@SAXXZ
void srSectorMap::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007bfb20 ?Create@srSectorMap@sr@@SAPAXW4HandlePool@@@Z
void* srSectorMap::Create(HandlePool pool)
{
    return new (pool) srSectorMap(s_class);
}

// FUNCTION: 007bf8b0 ??0srSectorMap@sr@@QAE@PAVClassData@@@Z
srSectorMap::srSectorMap(ClassData* classData) : SectorMap(classData)
{
    m_currentSector = (unsigned short)-1;
    m_unknown120[0] = 0;
    m_segments = 0;
    m_hasBodies = false;
    m_collision1.Reset();
    m_collision2.Reset();
    m_collision3.Reset();
}

// FUNCTION: 007bf330 ??1srSectorMap@sr@@UAE@XZ
// FUNCTION: 007bf550 ??_GsrSectorMap@sr@@UAEPAXI@Z
srSectorMap::~srSectorMap()
{
    ClearSegments();
    SegmentManager* segments = m_segments.LookUp();
    if (segments)
        segments->Release();
    while (!m_meshes.IsEmpty())
        ((SimpleMesh*)((FirstOfObjectList&)m_meshes).GetFirstObject())->Release();
    ReleaseSky();
    m_collision1.Release();
    m_collision2.Release();
    m_collision3.Release();
}

// FUNCTION: 007bea00 ?Load@srSectorMap@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srSectorMap::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SectorMap::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_decals = (srDecalManager*)srDecalManager::Create((HandlePool)4);
    m_segments = SegmentManager::Create((HandlePool)4);
    if (key.IsFromVersion(7))
    {
        stream->ReadBytes(&m_collision1.m_id, sizeof(ResourceId));
        stream->ReadBytes(&m_collision2.m_id, sizeof(ResourceId));
        stream->ReadBytes(&m_collision3.m_id, sizeof(ResourceId));
    }
}

// FUNCTION: 007bead0 ?Save@srSectorMap@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srSectorMap::Save(IO::Stream* stream, ErrorList* errors)
{
    SectorMap::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_collision1.m_id, sizeof(ResourceId));
        stream->WriteBytes(&m_collision2.m_id, sizeof(ResourceId));
        stream->WriteBytes(&m_collision3.m_id, sizeof(ResourceId));
    }
}

// Loads the three shapes that things bump into. False when one of them fails.
// FUNCTION: 007be830 ?LoadCollision@srSectorMap@sr@@QAEHXZ
int srSectorMap::LoadCollision()
{
    if (m_collision1.Load())
    {
        if (m_collision2.Load())
        {
            if (m_collision3.Load())
                return 1;
        }
    }
    return 0;
}

// The bodies can only be made when the physics are there.
// FUNCTION: 007be8c0 ?Vf27@srSectorMap@sr@@UAEXH@Z
void srSectorMap::Vf27(int unknown)
{
    SectorMap::Vf27(unknown);
    if (!m_hasBodies && g_physicsWorld)
    {
        LoadCollision();
        unsigned group = GetHandleIndex();
        m_collision1.CreateBody(kCollisionLayer1, group);
        m_collision2.CreateBody(kCollisionLayer2, group);
        m_collision3.CreateBody(kCollisionLayer3, group);
        m_hasBodies = true;
    }
}

// The first time that the map is switched on, each sector looks for those near it.
// FUNCTION: 007beca0 ?SetState@srSectorMap@sr@@UAEXH@Z
void srSectorMap::SetState(int state)
{
    if (((state << 2) | m_state) == (kStateOn << 2))
    {
        for (unsigned i = 0; i < (unsigned)m_sectors.GetSize(); i++)
            ((srSector*)m_sectors[i].LookUp())->CollectNearbySectors(this);
    }
    SectorMap::SetState(state);
}

// Hands the query to each sector and each portal.
// FUNCTION: 007bf100 ?Vf30@srSectorMap@sr@@UAEXPAUSectorQuery@2@@Z
void srSectorMap::Vf30(SectorQuery* query)
{
    for (int i = 0; i < m_sectors.GetSize(); i++)
        m_sectors[i].LookUp()->MergeMeshes(query);
    for (int i = 0; i < m_portals.GetSize(); i++)
        m_portals[i].LookUp()->MergeMeshes(query);
}

// For a mesh that belongs to no sector: notes it with what it draws and tells the light manager.
// FUNCTION: 007bf9c0 ?AddMesh@srSectorMap@sr@@UAEXPAVSimpleMesh@2@@Z
void srSectorMap::AddMesh(SimpleMesh* mesh)
{
    m_meshes += mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_elements += element;
    element->OnRequestDone(&IO::RequestReference());
    element->UpdatePlaces(~0u);
    element->SetParentHandle(this);
    g_lightManager->AddRecord(element, false, true, false, false);
}

// The counterpart of AddMesh.
// FUNCTION: 007bed40 ?RemoveMesh@srSectorMap@sr@@UAEXPAVSimpleMesh@2@@Z
void srSectorMap::RemoveMesh(SimpleMesh* mesh)
{
    m_meshes -= mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_elements -= element;
    element->ClearParent();
    g_lightManager->RemoveRecord(element);
}

// To sort meshes by the names of their files; nobody calls it.
// FUNCTION: 007beb30 ?CompareMeshes@sr@@YAHPBVSimpleMesh@1@0@Z
int CompareMeshes(const SimpleMesh* a, const SimpleMesh* b)
{
    SharedString nameA = a->GetModelReference().Get()->GetFileName();
    nameA.ToLower();
    SharedString nameB = b->GetModelReference().Get()->GetFileName();
    nameB.ToLower();
    return strcmp(nameA.GetText(), nameB.GetText());
}

// Takes the bodies of all fixed meshes out of the physics, those of the sectors too.
// FUNCTION: 007bf470 ?ReleaseMeshes@srSectorMap@sr@@QAEXXZ
void srSectorMap::ReleaseMeshes()
{
    for (unsigned i = 0; i < (unsigned)m_sectors.GetSize(); i++)
        ((srSector*)m_sectors[i].LookUp())->NotifyMeshes();
    ObjectList<SimpleMesh>::Iterator i(m_meshes);
    while (SimpleMesh* mesh = i.Get())
    {
        ++i;
        if (mesh->IsA(StaticMesh::s_class))
            ((StaticMesh*)mesh)->RemoveBodies();
    }
}

// Hands the beam to the manager of the beams, if there is one.
// FUNCTION: 007bedc0 ?AddSegment@srSectorMap@sr@@QAEXABUResourceId@@PAVEntity@Adept@@HABUVec3@@1H2M@Z
void srSectorMap::AddSegment(const ResourceId& effect, Adept::Entity* fromObject, int fromBone, const Vec3& from, Adept::Entity* toObject,
                             int toBone, const Vec3& to, float size)
{
    SegmentManager* segments = m_segments.LookUp();
    if (segments)
        segments->Add(effect, (const Object*)fromObject, fromBone, &from, (const Object*)toObject, toBone, &to, size);
}

// Removes all beams that are in the air.
// FUNCTION: 007bee40 ?ClearSegments@srSectorMap@sr@@AAEXXZ
void srSectorMap::ClearSegments()
{
    SegmentManager* segments = m_segments.LookUp();
    if (segments)
        segments->Clear();
}

// The mission can have a sky of its own.
// FUNCTION: 007beea0 ?GetSky@srSectorMap@sr@@AAEPAVAtom@Elemental@@XZ
Elemental::Atom* srSectorMap::GetSky()
{
    Elemental::Atom* sky = m_sky.Get();
    if (!sky && m_requests.AreAllDone() && g_physicsWorld)
    {
        ResourceId id = ((srWorldModel*)g_physicsWorld->GetModel().GetByCall())->GetSky();
        if (g_gameType)
        {
            srMission* mission = (srMission*)g_gameType->GetMission();
            if (mission && mission->IsA(srMission::s_class) && g_noResource != mission->m_unknown1B8)
                id = mission->m_unknown1B8;
        }
        if (g_noResource != id)
            IO::LoadShared(id, 0, this, &m_sky, OnFileLoaded, &m_requests);
    }
    return sky;
}

// Lets go of the sky.
// FUNCTION: 007bf2b0 ?ReleaseSky@srSectorMap@sr@@AAEXXZ
void srSectorMap::ReleaseSky()
{
    m_sky.Clear();
}

// Draws the sky, but not in every kind of picture. Projection 2 probably keeps it around the camera.
// FUNCTION: 007befd0 ?DrawSky@srSectorMap@sr@@AAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void srSectorMap::DrawSky(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    Elemental::Atom* sky = GetSky();
    bool isWanted = outer->m_kind == 0 || outer->m_kind == 14;
    if (sky && isWanted)
    {
        Elemental::ParameterScope* scope = snapshot->NewScope(outer);
        if (scope)
        {
            if (scope->AddProjection(snapshot, 2))
            {
                Elemental::TonemapSettings settings;
                snapshot->Vf06(&settings);
                scope->AddVector2(snapshot, 0x39, settings.m_unknownE0);
                scope->AddColor(snapshot, 0x3a, settings.m_unknown100);
                scope->EnsureSorted(snapshot);
                sky->Draw(snapshot, scope);
            }
        }
    }
}

// The same with a result that is always false; nobody calls it.
// FUNCTION: 007bf0e0 ?DrawSkyFirst@srSectorMap@sr@@QAE_NPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
bool srSectorMap::DrawSkyFirst(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    DrawSky(snapshot, scope);
    return false;
}

// One picture of the whole map: sectors, own meshes, beams, marks and at last the sky. The counters start anew.
// FUNCTION: 007bf1f0 ?Draw@srSectorMap@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void srSectorMap::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    g_numObjectsDrawn = 0;
    g_numObjectsHidden = 0;
    g_numPartsDrawn = 0;
    g_numPartsHidden = 0;
    g_numCommandsOfMeshes = 0;
    g_numCommandsOfShells = 0;
    SectorMap::Draw(snapshot, scope, unknown);
    DrawContents(snapshot, scope);
    SegmentManager* segments = m_segments.LookUp();
    if (segments)
        segments->Draw(snapshot, scope, unknown);
    Vision::DrawMarks(snapshot, scope);
    DrawSky(snapshot, scope);
}

// Draws what belongs to the map and to no sector. The numbers in the globals let a programmer look at one mesh or one sector.
// FUNCTION: 007bf580 ?DrawContents@srSectorMap@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void srSectorMap::DrawContents(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    SectorMap::Vf32((int)outer);
    srLightManager* lights = g_srLightManager;
    if (g_useLightMaps)
    {
        snapshot->SetLightPlaceList(-2);
        snapshot->ClearLightPages();
    }
    Elemental::ParameterScope* scope = OpenScope(snapshot, outer, true);
    if (!scope)
        return;
    scope->SetLights((void*)(m_lights.GetCount() > 0 ? -1 : 0));
    scope->EnsureSorted(snapshot);
    if (g_drawObjects)
    {
        if (g_useLightMaps)
            snapshot->SetUnknown2C1(true);
        {
            EffectLockGuard guard(&m_children.m_lock);
            TidyObjectList<Elemental::Child>::Iterator i(m_children);
            while (Elemental::Child* child = i.Get())
            {
                ++i;
                Elemental::ParameterScope* its = child->OpenScope(snapshot, scope, true);
                if (its)
                {
                    its->EnsureSorted(snapshot);
                    snapshot->DrawIfVisible(child, its);
                    ++g_numObjectsDrawn;
                }
                else
                    ++g_numObjectsHidden;
            }
        }
        if (g_useLightMaps)
            snapshot->SetUnknown2C1(false);
    }
    if (g_drawMeshes)
    {
        int number = 0;
        ObjectList<SimpleMesh>::Iterator mesh(m_meshes);
        ObjectList<Elemental::Element>::Iterator element(m_elements);
        while (Elemental::Element* thing = element.Get())
        {
            ++element;
            SimpleMesh* its = mesh.Get();
            ++mesh;
            if (g_onlyMeshOfMap != -1 && g_onlyMeshOfMap != number)
            {
                number++;
                continue;
            }
            if (g_useLightMaps)
            {
                lights->ApplyTexture(snapshot, its->GetSector());
                snapshot->SetLightPages(its->GetSector(), -1);
                snapshot->SetLightPlace(number, its->GetNumber());
            }
            if (g_onlySector == -1 || g_drawAllSectors || its->GetSector() == g_onlySector)
            {
                Elemental::ParameterScope* itsScope = thing->OpenScope(snapshot, scope, true);
                if (itsScope)
                {
                    itsScope->EnsureSorted(snapshot);
                    if (g_onlySector == -1)
                    {
                        snapshot->DrawIfVisible(thing, itsScope);
                        ++g_numPartsDrawn;
                    }
                    else
                    {
                        thing->Draw(snapshot, itsScope, 0);
                        ++g_numPartsDrawn;
                    }
                }
                else
                    ++g_numPartsHidden;
            }
            number++;
        }
        if (g_useLightMaps)
            snapshot->ClearLightPlace();
        lights->ApplyNoTexture(snapshot);
    }
    if (g_useLightMaps)
    {
        snapshot->SetLightPlaceList(-1);
        snapshot->ClearLightPages();
    }
}
}

// INLINE: 007be940 ??4?$ObjectHandle@VElement@Elemental@@@@QAEAAV0@PBVElement@Elemental@@@Z

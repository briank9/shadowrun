// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrSector.cpp - the name is ours, the exe does not give the original one away.
// One sector of a map: its meshes, its debris, the shapes that things bump into and the drawing of all that, at
// 0x0079f6d0-0x007a27da in the exe. Not here yet:
//   0x007a1420  SetState, one instruction adds its two parts the other way round
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrSector.h"
#include "EffectLockGuard.h"
#include "ElementalAtomList.h"
#include "ElementalLightManager.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClock.h"
#include "Havok.h"
#include "Havok/hkRigidBody.h"
#include "LoadedShape.h"
#include "ShapeNote.h"
#include "SharedString.h"
#include "SrAggregateShape.h"
#include "SrClassGroup.h"
#include "SrDebrisMesh.h"
#include "SrLightManager.h"
#include "SrPortal.h"
#include "SrSectorMapCalls.h"
#include "SrStaticMesh.h"
#include "World.h"

extern float g_mapFriction;                                            // 0x010f41b8  of all that a map consists of
extern float g_mapRestitution;                                         // 0x010f41b4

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
extern bool g_drawShells;                                              // 0x01102257
extern bool g_useLightMaps;                                            // 0x01102258
extern bool g_useMergedMeshes;                                         // 0x01102259
extern int  g_onlyMesh;                                                // 0x0110225c  -1: all of them
extern bool g_loadOnlySeen;                                            // 0x01957940  sectors that cannot be seen only load their collision; a guess
// What the last picture consisted of.
extern int g_numObjectsDrawn;                                          // 0x01957944
extern int g_numObjectsHidden;                                         // 0x01957948
extern int g_numPartsDrawn;                                            // 0x0195794c
extern int g_numPartsHidden;                                           // 0x01957950
extern int g_numCommandsOfMeshes;                                      // 0x01957954
extern int g_numCommandsOfShells;                                      // 0x01957958

static float s_lastTime;                                               // 0x0195795c
static float s_timeSinceLast;                                          // 0x01957960

static const unsigned short s_versions[] = { 0, 6, 7, 8, 11, 12, 14 };   // 0x00f4ad8c

NodeClassData* srSector::s_class;                                      // 0x01957964

// cl writes it in place in this file; the constructor of srSectorMap calls it.
// FUNCTION: 0079fa80 ?Reset@MapCollision@sr@@QAEXXZ
void MapCollision::Reset()
{
    m_shape = 0;
    m_loaded = 0;
    m_id = g_noResource;
    m_body = 0;
}
// FUNCTION: 0079f770 ?UnregisterClass@srSector@sr@@SAXXZ
void srSector::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// A sector cannot be in another one.
// FUNCTION: 0079f7e0 ?AddViewPoint@srSector@sr@@UAEXPBX@Z
void srSector::AddViewPoint(const void*)
{
    if (Assert_BadValue(L"[bhouse] Should not be called"))
        __debugbreak();
}

// Only for the map.
// FUNCTION: 0079f800 ?Vf29@srSector@sr@@UAEXHH@Z
void srSector::Vf29(int, int)
{
    if (Assert_BadValue(L"[bhouse] Should not be called"))
        __debugbreak();
}

// FUNCTION: 0079f820 ?Vf28@srSector@sr@@UAEXH@Z
void srSector::Vf28(int) {}

// Draws a joined shape when a part of it is in view.
// FUNCTION: 0079f830 ?DrawMerged@srSector@sr@@AAE_NPAVsrAggregateShape@2@PAVSnapshot@Elemental@@PAVParameterScope@5@PAVViewVolume@Adept@@ABUVec4@@AAH5@Z
bool srSector::DrawMerged(srAggregateShape* shape, Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, Adept::ViewVolume* volume,
                          const Vec4& tolerance, int& numVisible, int& numHidden)
{
    Elemental::ParameterScope* scope = shape->OpenScope(snapshot, outer, false);
    if (scope && shape->ChooseParts(this, snapshot, scope, volume, tolerance, numVisible, numHidden))
    {
        scope->EnsureSorted(snapshot);
        shape->Draw(snapshot, scope, 0);
        return true;
    }
    return false;
}

// FUNCTION: 0079f8a0 ?Vf37@srSector@sr@@UAEHPAH0@Z
int srSector::Vf37(int* numVertices, int* numIndices) { return GetAtomMemory(numVertices, numIndices); }

// FUNCTION: 0079f8b0 ?Vf36@srSector@sr@@UAEHXZ
int srSector::Vf36() { return 0; }

// The memory of the meshes of the sector, as a number for the statistics.
// FUNCTION: 0079f8c0 ?SumMeshCountA@srSector@sr@@UAEHPAH0@Z
int srSector::SumMeshCountA(int*, int*)
{
    int memory = Vf37(0, 0);
    return Vf36() + memory;
}

// Notes how long the last picture took and draws the rest.
// FUNCTION: 0079fab0 ?Draw@srSector@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void srSector::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    float time = g_gameClock->GetTime();
    s_timeSinceLast = time - s_lastTime;
    if (s_timeSinceLast < g_epsilon)
        s_timeSinceLast = 0.0f;
    s_lastTime = time;
    Cell::Draw(snapshot, scope, unknown);
}

// The distance on the ground.
static inline float GetGroundDistance(const Vec3& a, const Vec3& b)
{
    Vec3 difference(a.x - b.x, 0.0f, a.z - b.z);
    return difference.Length();
}

// Finds the corner of an opening that is nearest to a place, and returns how far it is.
// FUNCTION: 0079fb30 ?FindNearestCorner@srSector@sr@@QAEMPBUVec3@@PBUPortalPlace@Adept@@PAU3@@Z
float srSector::FindNearestCorner(const Vec3* place, const Adept::PortalPlace* portal, Vec3* corner)
{
    float nearest = GetGroundDistance(*place, portal->m_corners[0]);
    *corner = portal->m_corners[0];
    for (int i = 1; i < 4; i++)
    {
        const Vec3& other = portal->m_corners[i];
        float distance = GetGroundDistance(*place, other);
        if (distance < nearest)
        {
            *corner = other;
            nearest = distance;
        }
    }
    return nearest;
}

// Makes a body that does not move and puts it into the physics.
// FUNCTION: 0079feb0 ?CreateBody@MapCollision@sr@@QAEXHH@Z
void MapCollision::CreateBody(int layer, int group)
{
    if (m_shape)
    {
        Havok::WorldWriteLock lock;
        Havok::World* world = g_physicsWorld;
        hkRigidBodyCinfo info;
        info.m_shape = m_shape;
        info.m_collisionFilterInfo = (group << 16) | layer;
        info.m_restitution = g_mapRestitution;
        info.m_motionType = hkRigidBodyCinfo::kMotionFixed;
        info.m_friction = g_mapFriction;
        m_body = new hkRigidBody(info);
        world->GetHavokWorld()->AddEntity(m_body, hkWorld::kActivate);
    }
}

// Takes the body out of the physics and lets go of the shape.
// FUNCTION: 0079ffe0 ?Release@MapCollision@sr@@QAEXXZ
void MapCollision::Release()
{
    if (m_body)
    {
        Havok::WorldWriteLock lock;
        g_physicsWorld->m_hkWorld->RemoveEntity(m_body);
        m_body->RemoveReferenceByCall();
    }
    if (m_shape)
    {
        Havok::WorldWriteLock lock;
        Havok_FreeShapeNote(m_loaded->m_shape);
        m_shape->RemoveReference();
        if (m_loaded->m_data)
            m_loaded->m_data->RemoveReference();
        m_loaded->RemoveUser();
    }
}

// FUNCTION: 007a0120 ?Save@srSector@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srSector::Save(IO::Stream* stream, ErrorList* errors)
{
    Sector::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_shellId, sizeof(m_shellId));
        stream->WriteBytes(&m_collision[0].m_id, sizeof(ResourceId));
        stream->WriteBytes(&m_collision[1].m_id, sizeof(ResourceId));
        stream->WriteBytes(&m_collision[2].m_id, sizeof(ResourceId));
    }
}

// Both ask the map, which knows all sectors.
// FUNCTION: 007a0190 ?FindCellAt@srSector@sr@@UAEPAVCell@Adept@@ABUVec3@@@Z
Adept::Cell* srSector::FindCellAt(const Vec3& place) { return g_physicsWorld->GetMainCell().LookUp()->FindCellAt(place); }

// The sector does not know its neighbors, so the map looks for the place.
// FUNCTION: 007a01f0 ?FindCell@srSector@sr@@UAEPAVCell@Adept@@PAVElement@Elemental@@H@Z
Adept::Cell* srSector::FindCell(Elemental::Element* element, int unknown)
{
    return g_physicsWorld->GetMainCell().LookUp()->FindCell(element, unknown);
}

// FUNCTION: 007a0250 ?GetSectorMap@srSector@sr@@QAEPAVsrSectorMap@2@XZ
srSectorMap* srSector::GetSectorMap() { return (srSectorMap*)g_physicsWorld->GetMainCell().LookUp(); }

// Draws a shape when it is in view. Lists of shapes are gone through one by one. Nobody calls it.
// FUNCTION: 007a02b0 ?DrawTree@srSector@sr@@AAE_NPAVAtom@Elemental@@PAVSnapshot@4@PAVParameterScope@4@PAVViewVolume@Adept@@ABUVec4@@@Z
bool srSector::DrawTree(Elemental::Atom* atom, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, Adept::ViewVolume* volume,
                        const Vec4& tolerance)
{
    Elemental::Bounds bounds(atom->GetBounds());
    if (volume->TestBox(bounds, tolerance))
    {
        if (atom->IsA(Elemental::AtomList::s_class))
        {
            Elemental::AtomList* list = (Elemental::AtomList*)atom;
            for (int i = 0; i < list->GetNumAtoms(); i++)
            {
                Elemental::Atom* part = list->GetAtom(i).Get();
                if (part)
                    DrawTree(part, snapshot, scope, volume, tolerance);
            }
        }
        else
        {
            atom->Draw(snapshot, scope);
        }
        return true;
    }
    return false;
}

// The mesh can be in one of three pairs of lists.
// FUNCTION: 007a0410 ?RemoveMesh@srSector@sr@@UAEXPAVSimpleMesh@2@@Z
void srSector::RemoveMesh(SimpleMesh* mesh)
{
    Elemental::Element* element = mesh->GetElement().LookUp();
    if (mesh->IsA(DebrisMesh::s_class))
    {
        m_debris -= mesh;
        m_debrisElements -= element;
    }
    else
    {
        if (m_meshes.Contains(mesh))
            m_meshes -= mesh;
        else if (m_mergedMeshes.Contains(mesh))
            m_mergedMeshes -= mesh;
        if (m_elements.Contains(element))
            m_elements -= element;
        else if (m_mergedElements.Contains(element))
            m_mergedElements -= element;
    }
    element->ClearParent();
    g_lightManager->RemoveRecord(element);
}

// Takes debris out of the lists. Its light record stays.
// FUNCTION: 007a0500 ?RemoveDebris@srSector@sr@@QAEXPAVDebrisMesh@2@@Z
void srSector::RemoveDebris(DebrisMesh* mesh)
{
    m_debris -= mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_debrisElements -= element;
    element->ClearParent();
}

// The next three ask the shell of the sector.
// FUNCTION: 007a0570 ?Vf20@srSector@sr@@UAEMXZ
float srSector::Vf20()
{
    float value = 0.0f;
    Elemental::Atom* shell = m_shell.Get();
    if (shell)
        value = shell->Vf0E();
    return value;
}

// FUNCTION: 007a05e0 ?GetAtomMemory@srSector@sr@@UAEHPAH0@Z
int srSector::GetAtomMemory(int* numVertices, int* numIndices)
{
    int size = 0;
    Elemental::Atom* shell = m_shell.Get();
    if (shell)
        size = shell->GetMemory(numVertices, numIndices);
    return size;
}

// Only the shell of the sector has textures of its own.
// FUNCTION: 007a0640 ?CollectAtomTextures@srSector@sr@@UAEHPAUTextureList@Elemental@@@Z
int srSector::CollectAtomTextures(Elemental::TextureList* textures)
{
    int size = 0;
    Elemental::Atom* shell = m_shell.Get();
    if (shell)
        size = shell->CollectTextures(textures);
    return size;
}

// Goes on from portal to portal. Sectors that are more than 100 metres away are not reached.
// FUNCTION: 007a06a0 ?SpreadDistance@srSector@sr@@QAEXPAVsrSectorMap@2@MPBUPortalPlace@Adept@@PBUVec3@@@Z
void srSector::SpreadDistance(srSectorMap* map, float distance, const Adept::PortalPlace* from, const Vec3* place)
{
    m_distance = distance;
    for (int i = 0; i < m_portals.GetSize(); i++)
    {
        if (from->m_portal != m_portals[i].m_portal)
        {
            Vec3 corner;
            float next = FindNearestCorner(place, &m_portals[i], &corner) + distance;
            if (next < 100.0)
            {
                Adept::Portal* portal = map->GetPortal(m_portals[i].m_portal).LookUp();
                srSector* sector = (srSector*)map->GetSector(portal->GetOtherSector(m_index)).LookUp();
                if (sector->m_distance > next)
                    sector->SpreadDistance(map, next, &m_portals[i], &corner);
            }
        }
    }
}

// Stops loading and gives the shell and the collision shapes away.
// FUNCTION: 007a08d0 ?CancelRequests@srSector@sr@@UAEXXZ
void srSector::CancelRequests()
{
    m_loadingFiles.Clear();
    m_shell.Clear();
    m_isCollisionLoaded = false;
}

// Draws a thing when its ball or its box is in the volume.
// FUNCTION: 007a0950 ?DrawElement@srSector@sr@@AAE_NPAVElement@Elemental@@PAVSnapshot@4@PAVParameterScope@4@PAVViewVolume@Adept@@ABUVec4@@@Z
bool srSector::DrawElement(Elemental::Element* element, Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, Adept::ViewVolume* volume,
                           const Vec4& tolerance)
{
    switch (element->GetVisibilityTest())
    {
    case 0x10:
    {
        Elemental::ParameterScope* scope = element->OpenScope(snapshot, outer, true);
        if (!scope)
            break;
        scope->EnsureSorted(snapshot);
        element->Draw(snapshot, scope, 0);
        return true;
    }
    case 8:
    {
        int player = snapshot->m_player;
        Elemental::Bounds* bounds = element->GetBounds(player);
        Elemental::Bounds box(bounds->Get());
        if (!volume->TestBox(box, tolerance))
            break;
        Elemental::ParameterScope* scope = element->OpenScope(snapshot, outer, true);
        if (!scope)
            break;
        scope->TestLightsOnBox(bounds);
        scope->EnsureSorted(snapshot);
        element->Draw(snapshot, scope, 0);
        return true;
    }
    case 0:
    {
        int player = snapshot->m_player;
        Elemental::Bounds* bounds = element->GetBounds(player);
        Vec4 ball(bounds->m_ball);
        if (volume->TestBall(ball, tolerance))
        {
            Elemental::ParameterScope* scope = element->OpenScope(snapshot, outer, true);
            if (scope)
            {
                scope->TestLightsOnBall(bounds);
                scope->EnsureSorted(snapshot);
                element->Draw(snapshot, scope, 0);
                return true;
            }
        }
        break;
    }
    }
    return false;
}

// Joins what can be seen from all sectors within 100 metres.
// FUNCTION: 007a0ad0 ?CollectNearbySectors@srSector@sr@@QAEXPAVsrSectorMap@2@@Z
void srSector::CollectNearbySectors(srSectorMap* map)
{
    Vec3 middle(m_bounds.m_ball.x, m_bounds.m_ball.y, m_bounds.m_ball.z);
    int numWords = ((unsigned)map->GetNumSectors() + 31) >> 5;
    m_nearbySectors.Resize(numWords);
    m_nearbySectors.Fill(0, numWords);
    for (unsigned short i = 0; i < (unsigned)map->GetNumSectors(); i++)
    {
        srSector* sector = (srSector*)map->GetSector(i).LookUp();
        Vec3 place(sector->GetMiddle());
        Vec3 difference(place.x - middle.x, place.y - middle.y, place.z - middle.z);
        float distance = difference.Length();
        if (distance < 100.0)
        {
            for (int j = 0; j < numWords; j++)
                m_nearbySectors[j] |= sector->m_visibleSectors[j];
        }
    }
}

// The path of the shell without the first three folders and without the name of the file.
// FUNCTION: 007a0d90 ?GetFolderName@srSector@sr@@QAE?AVSharedString@@XZ
SharedString srSector::GetFolderName()
{
    SharedString name("???");
    if (m_shellId != g_noResource)
    {
        IO::Resource file(m_shellId, 0, 1);
        SharedString path(file.GetName());
        name = path.GetPart(3, "\\");
        int i = 4;
        for (;;)
        {
            SharedString part = path.GetPart(i++, "\\");
            if (part.IsBlank())
                break;
            if (part != "sector.geo")
            {
                name.Append('\\');
                name.Append(part.GetText());
            }
            else
            {
                break;
            }
        }
    }
    return name;
}

// FUNCTION: 007a1040 ?Load@MapCollision@sr@@QAE_NXZ
bool MapCollision::Load()
{
    ErrorList errors;
    if (m_shape == 0 && g_noResource != m_id)
    {
        IO::Resource* file = ::new IO::Resource(m_id, 1, 1);
        m_loaded = Havok_LoadShapeFile(file, &errors);
        m_loaded->AddUser();
        m_loaded->SetFile(file);
        m_shape = m_loaded->m_shape;
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
    }
    return !errors.HasErrors();
}

// Loads the next of the three collision shapes. Returns 1 when all of them are there.
// FUNCTION: 007a11a0 ?LoadCollision@srSector@sr@@QAEHXZ
int srSector::LoadCollision()
{
    if (m_collision[0].Load())
    {
        if (m_collision[1].Load())
        {
            if (m_collision[2].Load())
                return 1;
        }
    }
    return 0;
}

// From now on the collision shapes are wanted.
// FUNCTION: 007a1380 ?StartCollision@srSector@sr@@QAEXXZ
void srSector::StartCollision()
{
    m_isCollisionLoaded = true;
    LoadCollision();
}

// Waits for the files that are being loaded in the background, then loads the collision.
// FUNCTION: 007a11e0 ?FinishLoading@srSector@sr@@QAEXH@Z
void srSector::FinishLoading(int)
{
    ErrorList errors;
    {
        IO::RequestReference request;
        while ((request = m_loadingFiles.Pop()).m_request != 0)
            ((IO::Resource*)request.m_request->m_stream)->Unknown004899c0(1);
    }
    StartCollision();
}

// Puts the three shapes of the sector into the physics, once.
// FUNCTION: 007a13c0 ?CreateBodies@srSector@sr@@QAE_NXZ
bool srSector::CreateBodies()
{
    if (!m_hasBodies && g_physicsWorld)
    {
        LoadCollision();
        unsigned group = GetHandleIndex();
        m_collision[0].CreateBody(kCollisionLayer1, group);
        m_collision[1].CreateBody(kCollisionLayer2, group);
        m_collision[2].CreateBody(kCollisionLayer3, group);
        m_hasBodies = true;
    }
    return true;
}

// Somebody looks from this sector: the sectors that can be seen are switched on, those near them are loaded.
// FUNCTION: 007a1530 ?Vf27@srSector@sr@@UAEXH@Z
void srSector::Vf27(int)
{
    FinishLoading(1);
    srSectorMap* map = GetSectorMap();
    for (unsigned short i = 0; i < (unsigned)map->GetNumSectors(); i++)
    {
        srSector* sector = (srSector*)map->GetSector(i).LookUp();
        if (CanSee(i))
            sector->m_numSeen++;
        if (IsNear(i))
            sector->m_numNear++;
        if (sector->m_numSeen <= 0 && g_loadOnlySeen)
        {
            if (sector->m_numNear > 0 && !sector->m_isCollisionLoaded)
                sector->StartCollision();
        }
        else
        {
            if (!sector->m_isCollisionLoaded)
                sector->StartCollision();
            if (sector->m_state != kStateOn)
                sector->SetState(kStateOn);
        }
    }
}

// Lets go of the references that the static meshes hold.
// FUNCTION: 007a16c0 ?NotifyMeshes@srSector@sr@@QAEXXZ
void srSector::NotifyMeshes()
{
    ObjectList<SimpleMesh>::Iterator i(m_meshes);
    while (SimpleMesh* mesh = i.Get())
    {
        ++i;
        if (mesh->IsA(StaticMesh::s_class))
            ((StaticMesh*)mesh)->RemoveBodies();
    }
}

// FUNCTION: 007a1730 ??1srSector@sr@@UAE@XZ
// FUNCTION: 007a19a0 ??_GsrSector@sr@@UAEPAXI@Z
srSector::~srSector()
{
    m_debris.ReleaseAll();
    m_debrisElements.ReleaseAll();
    m_mergedMeshes.ReleaseAll();
    m_mergedElements.ReleaseAll();
    m_meshes.ReleaseAll();
    m_elements.ReleaseAll();
    m_mergedShapes.ReleaseAll();
    m_loadingFiles.Clear();
    m_collision[0].Release();
    m_collision[1].Release();
    m_collision[2].Release();
}

// The shell is loaded in the background. Files before version 14 only have the first of the three shapes.
// FUNCTION: 007a18c0 ?Load@srSector@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srSector::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Sector::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_children.m_lock.Enter();
        m_numChildren = m_children.GetCount();
        m_children.m_lock.Leave();
        stream->ReadBytes(&m_shellId, sizeof(m_shellId));
        stream->ReadBytes(&m_collision[0].m_id, sizeof(ResourceId));
        if (key.IsFromVersion(14))
        {
            stream->ReadBytes(&m_collision[1].m_id, sizeof(ResourceId));
            stream->ReadBytes(&m_collision[2].m_id, sizeof(ResourceId));
        }
        IO::LoadShared(m_shellId, 0, this, &m_shell, Elemental::Atom::OnFileLoaded, &m_requests);
    }
}

// Draws what is in the volume: the objects, the meshes, the joined meshes and the shell. On the way it notes for the
// light maps which thing is drawn.
// FUNCTION: 007a19d0 ?DrawVisible@srSector@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@PAVViewVolume@Adept@@ABUVec4@@@Z
void srSector::DrawVisible(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, Adept::ViewVolume* volume, const Vec4& tolerance)
{
    if (g_useLightMaps)
        snapshot->SetLightPages(m_index, -1);
    if (g_drawObjects)
    {
        if (g_useLightMaps)
        {
            snapshot->SetUnknown2C1(true);
            snapshot->ClearLightPlace();
        }
        {
            EffectLockGuard guard(&m_children.m_lock);
            TidyObjectList<Elemental::Child>::Iterator i(m_children);
            while (Elemental::Child* child = i.Get())
            {
                ++i;
                if (DrawElement(child, snapshot, outer, volume, tolerance))
                    ++g_numObjectsDrawn;
                else
                    ++g_numObjectsHidden;
            }
        }
        if (g_useLightMaps)
            snapshot->SetUnknown2C1(false);
    }
    g_srLightManager->ApplyTexture(snapshot, m_index);
    Elemental::ParameterScope* scope = OpenScope(snapshot, outer, true);
    if (!scope)
        return;
    scope->SetLights(m_lights.GetCount() > 0 ? &m_lights : 0);
    scope->EnsureSorted(snapshot);
    if (g_drawMeshes)
    {
        {
            int number = 0;
            ObjectList<SimpleMesh>::Iterator mesh(m_meshes);
            ObjectList<Elemental::Element>::Iterator element(m_elements);
            while (Elemental::Element* thing = element.Get())
            {
                ++element;
                SimpleMesh* its = mesh.Get();
                ++mesh;
                if (g_useLightMaps)
                    snapshot->SetLightPlace(number++, its->GetNumber());
                DrawElement(thing, snapshot, scope, volume, tolerance);
            }
            if (g_useLightMaps)
                snapshot->ClearLightPlace();
        }
        if (g_drawMeshes)
        {
            if (g_useMergedMeshes)
            {
                ObjectList<srAggregateShape>::Iterator i(m_mergedShapes);
                while (srAggregateShape* shape = i.Get())
                {
                    ++i;
                    int numVisible = 0, numHidden = 0;
                    if (DrawMerged(shape, snapshot, scope, volume, tolerance, numVisible, numHidden))
                    {
                        g_numPartsDrawn += numVisible;
                        g_numPartsHidden += numHidden;
                    }
                }
            }
            else
            {
                int number = 0;
                ObjectList<SimpleMesh>::Iterator mesh(m_mergedMeshes);
                ObjectList<Elemental::Element>::Iterator element(m_mergedElements);
                while (Elemental::Element* thing = element.Get())
                {
                    ++element;
                    SimpleMesh* its = mesh.Get();
                    ++mesh;
                    if (g_onlyMesh == -1 || g_onlyMesh == number)
                    {
                        snapshot->SetLightPlace(number, its->GetNumber());
                        DrawElement(thing, snapshot, scope, volume, tolerance);
                    }
                    ++number;
                }
                if (g_useLightMaps)
                    snapshot->ClearLightPlace();
            }
            g_numCommandsOfMeshes += snapshot->GetNumCommands();
        }
    }
    if (g_drawShells)
    {
        Elemental::Atom* shell = m_shell.GetByCall();
        if (shell)
        {
            int before = snapshot->GetNumCommands();
            shell->Draw(snapshot, scope);
            g_numCommandsOfShells += snapshot->GetNumCommands() - before;
        }
    }
    g_srLightManager->ApplyNoTexture(snapshot);
    if (g_useLightMaps)
        snapshot->ClearLightPages();
    volume->m_unknown30 = true;
}

// FUNCTION: 007a1fc0 ??0srSector@sr@@QAE@PAVClassData@@@Z
srSector::srSector(ClassData* classData) : Sector(classData)
{
    m_shell.Clear();
    m_hasBodies = false;
    m_collision[0].Reset();
    m_collision[1].Reset();
    m_collision[2].Reset();
    m_numChildren = 0;
    m_isCollisionLoaded = false;
    m_numNear = 0;
    m_numSeen = 0;
}

// Adds a mesh and lights it.
// FUNCTION: 007a2250 ?AddMesh@srSector@sr@@UAEXPAVSimpleMesh@2@@Z
void srSector::AddMesh(SimpleMesh* mesh)
{
    m_meshes += mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_elements += element;
    element->OnRequestDone(&IO::RequestReference());
    element->UpdatePlaces(~0u);
    element->SetParentHandle(this);
    g_lightManager->AddRecord(element, false, true, false, false);
    g_lightManager->AttachRecord(element, this);
}

// Joins debris and meshes to shapes that are drawn at once. The meshes go over into the list of the joined ones.
// FUNCTION: 007a23c0 ?MergeMeshes@srSector@sr@@UAEXPAX@Z
void srSector::MergeMeshes(void* unknown)
{
    m_mergedShapes.ReleaseAll();
    MergeDebris(unknown, &m_debris, &m_debrisElements, &m_mergedShapes);
    MergeMeshLists(&m_meshes, &m_elements, &m_mergedShapes, m_index);
    MergeMeshLists(&m_mergedMeshes, &m_mergedElements, &m_mergedShapes, m_index);
    {
        ObjectList<SimpleMesh>::Iterator i(m_meshes);
        for (SimpleMesh* mesh = i.Get(); mesh != 0; mesh = i.Get())
        {
            ++i;
            m_mergedMeshes += mesh;
        }
    }
    {
        ObjectList<Elemental::Element>::Iterator i(m_elements);
        for (Elemental::Element* element = i.Get(); element != 0; element = i.Get())
        {
            ++i;
            m_mergedElements += element;
        }
    }
    m_meshes.Clear();
    m_elements.Clear();
}

// Adds a piece of debris. It is lit together with the shape that it is joined into.
// FUNCTION: 007a2560 ?AddDebris@srSector@sr@@QAEXPAVDebrisMesh@2@@Z
void srSector::AddDebris(DebrisMesh* mesh)
{
    m_debris += mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_debrisElements += element;
    element->OnRequestDone(&IO::RequestReference());
    element->UpdatePlaces(~0u);
    element->SetParentHandle(this);
}

// FUNCTION: 007a26b0 ?Create@srSector@sr@@SAPAXW4HandlePool@@@Z
void* srSector::Create(HandlePool pool)
{
    return new (pool) srSector(s_class);
}

// FUNCTION: 007a26e0 ?RegisterClass@srSector@sr@@SAXXZ
void srSector::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srSector", Sector::s_class, kClassGroupShadowrun, 15, 14, s_versions, Create);
}
}
// The exe has one copy of these functions for each type of list; which one belongs to which type is a guess.
// INLINE: 0079f6d0 ?GetElement@SimpleMesh@sr@@QBEABV?$ObjectHandle@VElement@Elemental@@@@XZ
// INLINE: 0079f6e0 ?SetLightPages@Snapshot@Elemental@@QAEXHH@Z
// INLINE: 0079f700 ?ClearLightPages@Snapshot@Elemental@@QAEXXZ
// INLINE: 0079f710 ?SetLightPlace@Snapshot@Elemental@@QAEXH_K@Z
// INLINE: 0079f740 ?ClearLightPlace@Snapshot@Elemental@@QAEXXZ
// INLINE: 0079f760 ?SetUnknown2C1@Snapshot@Elemental@@QAEX_N@Z
// INLINE: 0079f900 ??A?$Array@I@@QAEAAIH@Z
// INLINE: 0079f970 ??EIterator@?$ObjectList@VSimpleMesh@sr@@@@QAEAAV01@XZ
// INLINE: 0079f990 ??EIterator@?$ObjectList@VElement@Elemental@@@@QAEAAV01@XZ
// INLINE: 0079fa20 ?GetState@Cell@Adept@@QBEHXZ
// INLINE: 0079fa30 ?IsNear@srSector@sr@@QBE_NG@Z
// INLINE: 0079fa60 ?GetPortal@SectorMap@Adept@@QBEABV?$ObjectHandle@VPortal@Adept@@@@H@Z
// INLINE: 0079fa70 ?GetNumCommands@Snapshot@Elemental@@QBEHXZ
// INLINE: 0079fc60 ??0?$Array@I@@QAE@XZ
// INLINE: 0079fc70 ??1?$Array@I@@QAE@XZ
// INLINE: 0079fc90 ??Z?$ObjectList@VSimpleMesh@sr@@@@QAEAAV0@PBVSimpleMesh@sr@@@Z
// INLINE: 0079fcb0 ??Z?$ObjectList@VElement@Elemental@@@@QAEAAV0@PBVElement@Elemental@@@Z
// INLINE: 0079fd40 ?Resize@?$Array@I@@QAEXH@Z
// INLINE: 0079fdd0 ?SetSize@?$Array@I@@QAEXH@Z
// INLINE: 0079fe60 ?Get@Bounds@Elemental@@QBE?AU12@XZ
// INLINE: 007a0840 ?Fill@?$Array@I@@QAEXABIH@Z
// INLINE: 007a1000 ??0Iterator@?$ObjectList@VSimpleMesh@sr@@@@QAE@AAV1@@Z
// INLINE: 007a1020 ??0Iterator@?$ObjectList@VElement@Elemental@@@@QAE@AAV1@@Z
// INLINE: 007a1e50 ??0?$ObjectList@VSimpleMesh@sr@@@@QAE@XZ
// INLINE: 007a1e70 ??Y?$ObjectList@VSimpleMesh@sr@@@@QAEAAV0@PBVSimpleMesh@sr@@@Z
// INLINE: 007a1ec0 ??0?$ObjectList@VElement@Elemental@@@@QAE@XZ
// INLINE: 007a1ee0 ??Y?$ObjectList@VElement@Elemental@@@@QAEAAV0@PBVElement@Elemental@@@Z
// INLINE: 007a1f30 ??0?$ObjectList@VsrAggregateShape@sr@@@@QAE@XZ
// INSTANTIATE: template class ObjectList<sr::SimpleMesh>;
// INSTANTIATE: template class ObjectList<Elemental::Element>;
// INSTANTIATE: template class ObjectList<sr::srAggregateShape>;
// INSTANTIATE: template class Array<unsigned>;

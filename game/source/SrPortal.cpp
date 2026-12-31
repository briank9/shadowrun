// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrPortal.cpp - the name is ours, the exe does not give the original one away.
// The doors and windows between the sectors of a map, at 0x008ef9f0-0x008f0739 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrPortal.h"
#include "EffectLockGuard.h"
#include "ElementalLightManager.h"
#include "ElementalSnapshot.h"
#include "GameAssert.h"
#include "SrAggregateShape.h"
#include "SrClassGroup.h"
#include "SrDebrisMesh.h"

namespace sr
{
// Switches for tests and numbers about the last picture, see SrSector.cpp.
extern bool g_drawObjects;                                             // 0x01102254
extern bool g_drawPortalMeshes;                                        // 0x01102256
extern bool g_useLightMaps;                                            // 0x01102258
extern int  g_numObjectsDrawn;                                         // 0x01957944
extern int  g_numObjectsHidden;                                        // 0x01957948
extern int  g_numPartsDrawn;                                           // 0x0195794c
extern int  g_numPartsHidden;                                          // 0x01957950

NodeClassData* srPortal::s_class;                                      // 0x0195a0f4
static const unsigned short s_versions[] = { 0 };                      // 0x00f5de14

// FUNCTION: 008efa20 ?UnregisterClass@srPortal@sr@@SAXXZ
void srPortal::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Nobody should be in a portal. Should it happen, the portal is switched on.
// FUNCTION: 008efa50 ?AddViewPoint@srPortal@sr@@UAEXPBX@Z
void srPortal::AddViewPoint(const void*)
{
    if (Assert_BadValue(L"[bhouse] Why is this being called"))
        __debugbreak();
    if (m_state != kStateOn)
        SetState(kStateOn);
}

// These three are only for sectors.
// FUNCTION: 008efa80 ?Vf27@srPortal@sr@@UAEXH@Z
void srPortal::Vf27(int)
{
    if (Assert_BadValue(L"[bhouse] Not Implemented"))
        __debugbreak();
}

// See Vf27.
// FUNCTION: 008efaa0 ?Vf28@srPortal@sr@@UAEXH@Z
void srPortal::Vf28(int)
{
    if (Assert_BadValue(L"[bhouse] Not Implemented"))
        __debugbreak();
}

// See Vf27.
// FUNCTION: 008efac0 ?Vf29@srPortal@sr@@UAEXHH@Z
void srPortal::Vf29(int, int)
{
    if (Assert_BadValue(L"[bhouse] Not Implemented"))
        __debugbreak();
}

// FUNCTION: 008efae0 ?FindCellAt@srPortal@sr@@UAEPAVCell@Adept@@ABUVec3@@@Z
Adept::Cell* srPortal::FindCellAt(const Vec3&) { return this; }

// FUNCTION: 008efaf0 ?FindCell@srPortal@sr@@UAEPAVCell@Adept@@PAVElement@Elemental@@H@Z
Adept::Cell* srPortal::FindCell(Elemental::Element*, int) { return this; }

// Draws a joined shape when a part of it is in view.
// FUNCTION: 008efb00 ?DrawMerged@srPortal@sr@@AAE_NPAVsrAggregateShape@2@PAVSnapshot@Elemental@@PAVParameterScope@5@PBUViewVolumePair@Adept@@ABUVec4@@AAH5@Z
bool srPortal::DrawMerged(srAggregateShape* shape, Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer,
                          const Adept::ViewVolumePair* volumes, const Vec4& tolerance, int& numVisible, int& numHidden)
{
    Elemental::ParameterScope* scope = shape->OpenScope(snapshot, outer, false);
    if (scope && shape->ChooseParts(snapshot, scope, volumes, tolerance, numVisible, numHidden))
    {
        scope->EnsureSorted(snapshot);
        shape->Draw(snapshot, scope, 0);
        return true;
    }
    return false;
}

// Joins the debris to shapes that are drawn at once.
// FUNCTION: 008efb70 ?MergeMeshes@srPortal@sr@@UAEXPAX@Z
void srPortal::MergeMeshes(void* unknown) { MergeDebris(unknown, &m_debris, &m_debrisElements, &m_mergedShapes); }

// FUNCTION: 008efba0 ??1srPortal@sr@@UAE@XZ
// FUNCTION: 008efcf0 ??_GsrPortal@sr@@UAEPAXI@Z
srPortal::~srPortal()
{
    m_debris.ReleaseAll();
    m_debrisElements.ReleaseAll();
    m_mergedShapes.ReleaseAll();
}

// What it means is not known; for a sector the answer is true.
// FUNCTION: 008efc50 ?Vf1E@srPortal@sr@@UAE_NXZ
bool srPortal::Vf1E() { return false; }

// FUNCTION: 008efc60 ?Load@srPortal@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srPortal::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Portal::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008efca0 ?SetState@srPortal@sr@@UAEXH@Z
void srPortal::SetState(int state) { Cell::SetState(state); }

// A portal is on as long as one of its two sectors is.
// FUNCTION: 008efcb0 ?OnSectorStateChanged@srPortal@sr@@QAEXGH@Z
void srPortal::OnSectorStateChanged(unsigned short, int state)
{
    m_numActiveSectors += (state == kStateOn) ? 1 : -1;
    int own = m_numActiveSectors > 0 ? kStateOn : kStateOff;
    if (m_state != own)
        SetState(own);
}

// Only debris can be in a portal.
// FUNCTION: 008efd20 ?RemovePortalMesh@srPortal@sr@@UAEXPAVSimpleMesh@2@@Z
void srPortal::RemovePortalMesh(SimpleMesh* mesh)
{
    Elemental::Element* element = mesh->GetElement().LookUp();
    if (mesh->IsA(DebrisMesh::s_class))
    {
        m_debris -= mesh;
        m_debrisElements -= element;
    }
    else
    {
        if (Assert_BadValue(L"Cannot have a real simple mesh attached to a portal"))
            __debugbreak();
    }
    element->ClearParent();
    g_lightManager->RemoveRecord(element);
}

// Takes debris out of the lists. Its light record stays.
// FUNCTION: 008efdc0 ?DetachDebris@srPortal@sr@@QAEXPAVDebrisMesh@2@@Z
void srPortal::DetachDebris(DebrisMesh* mesh)
{
    m_debris -= mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_debrisElements -= element;
    element->ClearParent();
}

static __forceinline bool Test(const Adept::ViewVolume* volume, const Vec4& ball, const Vec4& tolerance) { return volume->TestBall(ball, tolerance); }
static __forceinline bool Test(const Adept::ViewVolume* volume, const Elemental::Bounds& box, const Vec4& tolerance)
{
    return volume->TestBox(box, tolerance);
}

// Whether a thing can be seen from one of the two sides. Without volumes everything can.
template <class T>
static __forceinline bool IsInView(const Adept::ViewVolumePair* volumes, const T& bounds, const Vec4& tolerance)
{
    if (volumes == 0)
        return true;
    if (volumes->m_first->m_numPlanes != 0 && Test(volumes->m_first, bounds, tolerance))
        return true;
    if (volumes->m_second->m_numPlanes != 0 && Test(volumes->m_second, bounds, tolerance))
        return true;
    return false;
}

static __forceinline bool DrawNow(Elemental::Element* element, Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    Elemental::ParameterScope* scope = element->OpenScope(snapshot, outer, true);
    if (scope != 0)
    {
        scope->EnsureSorted(snapshot);
        element->Draw(snapshot, scope, 0);
        return true;
    }
    return false;
}

// Draws a thing when its ball or its box can be seen from one of the two sides.
// FUNCTION: 008efe30 ?DrawElement@srPortal@sr@@AAE_NPAVElement@Elemental@@PAVSnapshot@4@PAVParameterScope@4@PBUViewVolumePair@Adept@@ABUVec4@@@Z
bool srPortal::DrawElement(Elemental::Element* element, Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer,
                           const Adept::ViewVolumePair* volumes, const Vec4& tolerance)
{
    switch (element->GetVisibilityTest())
    {
    case 0:
    {
        Vec4 ball(element->GetWorldBounds().m_ball);
        if (IsInView(volumes, ball, tolerance))
            return DrawNow(element, snapshot, outer);
        return false;
    }
    case 0x10:
        return DrawNow(element, snapshot, outer);
    case 8:
    {
        Elemental::Bounds box(element->GetWorldBounds().Get());
        if (IsInView(volumes, box, tolerance))
            return DrawNow(element, snapshot, outer);
        return false;
    }
    }
    return false;
}

// Draws everything in the portal. On the way it notes for the light maps which portal that is.
// FUNCTION: 008effa0 ?Draw@srPortal@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void srPortal::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int)
{
    if (g_useLightMaps)
    {
        snapshot->SetLightPlaceList(m_index);
        snapshot->SetLightPages(GetFirstSector(), GetSecondSector());
    }
    Vec4 tolerance(g_epsilon, g_epsilon, g_epsilon, g_epsilon);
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
                if (DrawElement(child, snapshot, outer, 0, tolerance))
                    ++g_numObjectsDrawn;
                else
                    ++g_numObjectsHidden;
            }
        }
        if (g_useLightMaps)
            snapshot->SetUnknown2C1(false);
    }
    if (g_drawPortalMeshes)
    {
        ObjectList<srAggregateShape>::Iterator i(m_mergedShapes);
        while (srAggregateShape* shape = i.Get())
        {
            ++i;
            int numVisible = 0, numHidden = 0;
            if (DrawMerged(shape, snapshot, outer, 0, tolerance, numVisible, numHidden))
            {
                g_numPartsDrawn += numVisible;
                g_numPartsHidden += numHidden;
            }
        }
    }
    if (g_useLightMaps)
    {
        snapshot->SetLightPlaceList(-1);
        snapshot->ClearLightPages();
    }
}

// The same for what can be seen from the two sides.
// FUNCTION: 008f01e0 ?DrawVisible@srPortal@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@PBUViewVolumePair@Adept@@ABUVec4@@@Z
void srPortal::DrawVisible(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, const Adept::ViewVolumePair* volumes,
                           const Vec4& tolerance)
{
    if (g_useLightMaps)
    {
        snapshot->SetLightPlaceList(m_index);
        snapshot->SetLightPages(GetFirstSector(), GetSecondSector());
    }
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
                if (DrawElement(child, snapshot, outer, volumes, tolerance))
                    ++g_numObjectsDrawn;
                else
                    ++g_numObjectsHidden;
            }
        }
        if (g_useLightMaps)
            snapshot->SetUnknown2C1(false);
    }
    if (g_drawPortalMeshes)
    {
        ObjectList<srAggregateShape>::Iterator i(m_mergedShapes);
        while (srAggregateShape* shape = i.Get())
        {
            ++i;
            int numVisible = 0, numHidden = 0;
            if (DrawMerged(shape, snapshot, outer, volumes, tolerance, numVisible, numHidden))
            {
                g_numPartsDrawn += numVisible;
                g_numPartsHidden += numHidden;
            }
        }
    }
    if (g_useLightMaps)
    {
        snapshot->SetLightPlaceList(-1);
        snapshot->ClearLightPages();
    }
}

// FUNCTION: 008f0400 ??0srPortal@sr@@QAE@PAVClassData@@@Z
srPortal::srPortal(ClassData* classData) : Portal(classData)
{
    m_numActiveSectors = 0;
}

// Adds a piece of debris to the portal.
// FUNCTION: 008f04c0 ?AttachDebris@srPortal@sr@@QAEXPAVDebrisMesh@2@@Z
void srPortal::AttachDebris(DebrisMesh* mesh)
{
    m_debris += mesh;
    Elemental::Element* element = mesh->GetElement().LookUp();
    m_debrisElements += element;
    element->OnRequestDone(&IO::RequestReference());
    element->UpdatePlaces(~0u);
    element->SetParentHandle(this);
}

// Creates a portal; this function belongs to the data of the class.
// FUNCTION: 008f0610 ?Create@srPortal@sr@@SAPAXW4HandlePool@@@Z
void* srPortal::Create(HandlePool pool) { return new (pool) srPortal(s_class); }

// Registers the class, so that portals can be created by name.
// FUNCTION: 008f0640 ?RegisterClass@srPortal@sr@@SAXXZ
void srPortal::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srPortal", Portal::s_class, kClassGroupShadowrun, 17, 6, s_versions, Create);
}
}
// INLINE: 008ef9f0 ?GetFirstSector@Portal@Adept@@QBEHXZ
// INLINE: 008efa00 ?GetSecondSector@Portal@Adept@@QBEHXZ

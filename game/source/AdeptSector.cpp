// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptSector.cpp - the name is ours, the exe does not give the original one away.
// A room of a level, what one can see from it and the search for the rooms that are in view, at 0x004fa920-0x0050412f in the exe. Not here yet:
//   0x00502230  CollectVisibleSectors
//   0x00503620  CollectThroughPortals
// Both follow the openings from sector to sector and note the volumes that one sees them with.
#include "AdeptSector.h"
#include "ElementalLightManager.h"
#include "ElementalSnapshot.h"
#include "Entity.h"
#include "ErrorList.h"
#include "Stream.h"
#include "World.h"

namespace IO
{
Stream* ReadValue(Stream* stream, Array<unsigned>& value);             // 0x00500230
Stream* WriteValue(Stream* stream, const Array<unsigned>& value);      // 0x005002f0
}

namespace Adept
{
NodeClassData* Sector::s_class;

static const unsigned short s_versions[] = { 0, 7 };                   // 0x00f200dc

// LookUp for a function so large that cl would call it.
template <class T>
static __forceinline T* FindInPlace(const ObjectHandle<T>& handle) { return (T*)FindObject((const unsigned&)handle); }

// The map that all sectors belong to. The function that asks for it has it at hand while it looks at many handles.
static __forceinline SectorMap* GetMap() { return (SectorMap*)g_physicsWorld->GetMainCell().LookUp(); }

// The first vector is handed over by value, and in the exe that is a plain copy, without a constructor.
struct PlainVec3 { float x, y, z; };
static inline Vec3 GetCrossProduct(PlainVec3 a, const Vec3& b)
{
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    return Vec3(x, y, z);
}
static inline float GetDotProduct(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// It is a method because its callers hand over the sector, too.
// FUNCTION: 004fc990 ?IsInOpening@Sector@Adept@@IBE_NABUVec3@@PBUPortalPlace@2@@Z
bool Sector::IsInOpening(const Vec3& point, const PortalPlace* opening) const
{
    bool isInside = true;
    for (int i = 0; i < 4; i++)
    {
        Vec3 first = GetDifference(opening->m_corners[i], point);
        Vec3 second = GetDifference(opening->m_corners[(i + 1) % 4], point);
        Vec3 cross = GetCrossProduct((const PlainVec3&)first, second);
        float side = GetDotProduct(opening->m_plane.GetNormal(), cross);
        if (side < 0.0f)
        {
            isInside = false;
            break;
        }
    }
    return isInside;
}

// FUNCTION: 004fa920 ?UnregisterClass@Sector@Adept@@SAXXZ
void Sector::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Forgets the name.
// FUNCTION: 004fa960 ?ClearName@Sector@Adept@@QAEXXZ
void Sector::ClearName() { m_name = L""; }

// Adds to the name, with a stroke in between.
// FUNCTION: 005013a0 ?AddName@Sector@Adept@@QAEXABVSharedWString@@@Z
void Sector::AddName(const SharedWString& name)
{
    if (!m_name.IsBlank())
        m_name += L"/";
    m_name += name.GetText();
}

// There is no function that makes one: only the derived classes can.
// FUNCTION: 004ff360 ?RegisterClass@Sector@Adept@@SAXXZ
void Sector::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Sector", Cell::s_class, kClassGroupAdept, 36, 7, s_versions, 0);
}

// FUNCTION: 004ff460 ??0Sector@Adept@@QAE@PAVClassData@@@Z
Sector::Sector(ClassData* classData) : Cell(classData) { m_unknown148 = SectorBounds(Vec3::Zero(), Vec3::Zero()); }

// FUNCTION: 004ff580 ??1Sector@Adept@@UAE@XZ
Sector::~Sector() {}

// Things that are in no sector can always be seen.
// FUNCTION: 004ff620 ?CanSeeEntity@Sector@Adept@@UAE_NPAVEntity@2@@Z
bool Sector::CanSeeEntity(Entity* entity)
{
    Cell* cell = entity->GetCell();
    return !cell->IsA(s_class) || CanSee(((Sector*)cell)->m_index);
}

// The same for a place instead of a thing.
// FUNCTION: 004ff680 ?CanSeePlace@Sector@Adept@@UAE_NABUVec3@@@Z
bool Sector::CanSeePlace(const Vec3& place)
{
    Cell* cell = GetMap()->FindCellAt(place);
    return !cell->IsA(s_class) || CanSee(((Sector*)cell)->m_index);
}

// The portal of the first opening that the element touches: as a box or as a ball, like its visibility test.
// FUNCTION: 004ff730 ?FindPortal@Sector@Adept@@QAEPAVCell@2@PAVElement@Elemental@@@Z
Cell* Sector::FindPortal(Elemental::Element* element)
{
    unsigned test = element->GetVisibilityTest();
    const Elemental::Bounds& bounds = element->GetWorldBounds();
    SectorMap* map = GetMap();
    int count = m_portals.GetSize();
    for (int i = 0; i < count; i++)
    {
        PortalPlace* place = &m_portals[i];
        if (fabsf(place->m_plane.GetDistance((const Vec3&)bounds.m_ball)) < bounds.m_ball.w)
        {
            float y = bounds.m_ball.y;
            float x = bounds.m_ball.x;
            float z = bounds.m_ball.z;
            if (test == 1 << 3)
            {
                Vec3 between(place->m_box.center.x - x, place->m_box.center.y - y, place->m_box.center.z - z);
                float distance = between.LengthSquared();
                float radius = (place->m_box.radius + bounds.m_ball.w) * (place->m_box.radius + bounds.m_ball.w);
                if (distance < radius && place->m_box.FindSeparatingAxis((const OrientedBox&)bounds) == 0)
                    return map->GetPortal(place->m_portal).Get();
            }
            else
            {
                Vec3 nearest(x, y, z);
                place->m_box.MoveInside(nearest);
                float distanceX = bounds.m_ball.x - nearest.x;
                float distanceY = bounds.m_ball.y - nearest.y;
                float distanceZ = bounds.m_ball.z - nearest.z;
                float distance = distanceX * distanceX + distanceY * distanceY + distanceZ * distanceZ;
                float radius = bounds.m_ball.w * bounds.m_ball.w;
                if (distance < radius)
                    return map->GetPortal(place->m_portal).LookUp();
            }
        }
    }
    return 0;
}

// FUNCTION: 004ffa60 ?IsNeighbor@Sector@Adept@@QBE_NI@Z
bool Sector::IsNeighbor(unsigned index) const
{
    SectorMap* map = GetMap();
    const Array<PortalPlace>& places = m_portals;
    int count = places.GetSize();
    for (int i = 0; i < count; i++)
    {
        Portal* portal = map->GetPortal(places[i].m_portal).LookUp();
        if (portal->GetOtherSector(m_index) == index)
            return true;
    }
    return false;
}

static inline float GetDistance(const Elemental::Plane& plane, float x, float y, float z)
{
    return x * plane.m_x + y * plane.m_y + z * plane.m_z + plane.m_distance;
}

// The sector behind the opening that a way from one point to another leads through. 0: it stays in this one.
// FUNCTION: 004ffb60 ?FindNextSector@Sector@Adept@@QAEPAV12@ABUVec3@@0@Z
Sector* Sector::FindNextSector(const Vec3& from, const Vec3& to)
{
    SectorMap* map = GetMap();
    int count = m_portals.GetSize();
    int i = 0;
    if (i < count)
    {
        const PortalPlace* openings = &m_portals[0];
        const PortalPlace* opening = openings;
        do
        {
            float distance = GetDistance(openings[i].m_plane, from.x, from.y, from.z);
            float distanceAfter = GetDistance(openings[i].m_plane, to.x, to.y, to.z);
            if ((distance <= 0.0f && distanceAfter > 0.0f) || (distanceAfter <= 0.0f && distance > 0.0f))
            {
                float part = fabsf(distance) / fabsf(distance - distanceAfter);
                float rest = g_one - part;
                Vec3 point;
                point.x = to.x * part + from.x * rest;
                point.y = to.y * part + from.y * rest;
                point.z = to.z * part + from.z * rest;
                if (IsInOpening(point, opening))
                {
                    Portal* portal = FindInPlace(map->GetPortal(opening->m_portal));
                    return FindInPlace(map->GetSector(portal->GetOtherSector(m_index)));
                }
            }
            opening++;
        } while (++i < count);
    }
    return 0;
}

static __forceinline void ReadFace(IO::Stream* stream, BoxFace& face)
{
    stream->ReadBytes(&face.m_box, sizeof(face.m_box))->ReadBytes(&face.m_plane, sizeof(face.m_plane));
    stream->ReadBytes(&face.m_corners[0], sizeof(Vec3))->ReadBytes(&face.m_corners[1], sizeof(Vec3))
        ->ReadBytes(&face.m_corners[2], sizeof(Vec3))->ReadBytes(&face.m_corners[3], sizeof(Vec3));
}

static __forceinline void WriteFace(IO::Stream* stream, const BoxFace& face)
{
    stream->WriteBytes(&face.m_box, sizeof(face.m_box))->WriteBytes(&face.m_plane, sizeof(face.m_plane));
    stream->WriteBytes(&face.m_corners[0], sizeof(Vec3))->WriteBytes(&face.m_corners[1], sizeof(Vec3))
        ->WriteBytes(&face.m_corners[2], sizeof(Vec3))->WriteBytes(&face.m_corners[3], sizeof(Vec3));
}

// The same as the operator of Array, but the new size is read back from the list (SetSizeReadBack).
template <class T>
static __forceinline void CopyList(Array<T>& out, const Array<T>& in)
{
    if (&out != &in)
    {
        int size = in.GetSize();
        if (size > 0)
        {
            const T* data = &in[0];
            out.SetSizeReadBack(size);
            for (int i = 0; i < out.GetSize(); ++i)
                out[i] = data[i];
        }
        else
            out.FreeIfAny();
    }
}

// FUNCTION: 00501c30 ?Load@Sector@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Sector::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    Cell::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_index, sizeof(m_index))->ReadBytes(&count, sizeof(count));
        m_portals.Resize(count);
        for (int i = 0; i < count; ++i)
        {
            PortalPlace& place = m_portals[i];
            ReadFace(stream, place);
            stream->ReadBytes(&place.m_portal, sizeof(place.m_portal))->ReadBytes(&place.m_numMore, sizeof(place.m_numMore));
        }
        stream->ReadBytes(&count, sizeof(count));
        m_hidingFaces.Resize(count);
        for (int i = 0; i < count; ++i)
            ReadFace(stream, m_hidingFaces[i]);
        IO::ReadValue(stream, m_visibleSectors);
        CopyList(m_visibleInFile, m_visibleSectors);
        g_lightManager->AddRecord(this, true, false, false, false);
    }
}

// FUNCTION: 00502080 ?Save@Sector@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Sector::Save(IO::Stream* stream, ErrorList* errors)
{
    Cell::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_portals.GetSize();
        stream->WriteBytes(&m_index, sizeof(m_index))->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
        {
            const PortalPlace& place = m_portals[i];
            WriteFace(stream, place);
            stream->WriteBytes(&place.m_portal, sizeof(unsigned short))->WriteBytes(&place.m_numMore, sizeof(unsigned short));
        }
        count = m_hidingFaces.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
            WriteFace(stream, m_hidingFaces[i]);
        IO::WriteValue(stream, m_visibleSectors);
    }
}

// Left out: CollectThroughPortals (0x00503620) - 99.0 %: one product (normal.x * place.x) of the second distance is loaded the other way round; ~50 forms tried

// Left out: CollectVisibleSectors (0x00502230) - 13 %: the exe has OrientedBox::Contains in place once and calls operator new[] in some places; the matched text needs a volatile cast and overloads for that
}

// What cl writes here besides.
// INLINE: 004fa9a0 ??A?$Array@UBoxFace@Adept@@@@QAEAAUBoxFace@Adept@@H@Z
// INLINE: 004fcbd0 ??0?$Array@UBoxFace@Adept@@@@QAE@XZ
// INLINE: 004ffff0 ??4BoxFace@Adept@@QAEAAU01@ABU01@@Z
// INLINE: 00501510 ?Resize@?$Array@UBoxFace@Adept@@@@QAEXH@Z
// INLINE: 005015c0 ?Resize@?$Array@UPortalPlace@Adept@@@@QAEXH@Z
// INSTANTIATE: template void ArrayList<Adept::OpeningPlanes>::SetCount(int);
// INLINE: 00501420 ?SetCount@?$ArrayList@UOpeningPlanes@Adept@@@@QAEXH@Z
// INSTANTIATE: template void ArrayList<Adept::ViewVolume*>::SetCount(int);
// INLINE: 004ffe90 ?SetCount@?$ArrayList@PAVViewVolume@Adept@@@@QAEXH@Z
// INSTANTIATE: template int ArrayList<Adept::ViewVolume*>::Add(Adept::ViewVolume* const&);
// INLINE: 00501690 ?Add@?$ArrayList@PAVViewVolume@Adept@@@@QAEHABQAVViewVolume@Adept@@@Z
// INSTANTIATE: template void Array<Adept::ViewVolume*>::Resize(int, int);
// INLINE: 004fcce0 ?Resize@?$Array@PAVViewVolume@Adept@@@@QAEXHH@Z
// INSTANTIATE: template void ArrayList<Adept::ViewVolumePair*>::SetCount(int);
// INLINE: 00500170 ?SetCount@?$ArrayList@PAUViewVolumePair@Adept@@@@QAEXH@Z
// INSTANTIATE: template void Array<Adept::ViewVolumePair*>::Resize(int, int);
// INLINE: 004fcdf0 ?Resize@?$Array@PAUViewVolumePair@Adept@@@@QAEXHH@Z

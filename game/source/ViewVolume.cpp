// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ViewVolume.cpp - the name is ours, the exe does not give the original one away.
// What is visible of a sector: the planes of the camera, and the openings that one looks through. At 0x004fe1f0-0x0050361f in the exe,
// between the functions of the sectors.
#include "ViewVolume.h"
#include "AdeptSector.h"
#include "BoxAxes.h"
#include "ElementalSnapshot.h"

namespace Adept
{
// FUNCTION: 00500660 ?SetOpen@ViewVolume@Adept@@QAEXPAVSector@2@@Z
void ViewVolume::SetOpen(Sector* sector)
{
    m_sector = sector;
    m_planes.SetCountDirectly(6);
    m_openings.SetCount(0);
    static const Vec4 open(-1.0f, 0.0f, 0.0f, 2.12676467e37f);         // 0x01279220  everything is in front of this plane
    Vec4* planes = (Vec4*)&m_planes[0];
    for (int i = 0; i < 6; ++i)
        planes[i] = open;
}

// First all six planes of the camera, then the hiding faces, of which one plane each is enough, then the openings.
// FUNCTION: 005008d0 ?TestBox@ViewVolume@Adept@@QBE_NABUBounds@Elemental@@ABUVec4@@@Z
bool ViewVolume::TestBox(const Elemental::Bounds& bounds, const Vec4& tolerance) const
{
    const float zero = g_zero;
    const OrientedBox& box = (const OrientedBox&)bounds;
    BoxRows rows(box.rotation);
    const Vec3* halfSize = &box.extent;
    const Elemental::Plane* planes = &m_planes[0];
    const float margin = tolerance.x;
    __declspec(align(16)) float distances[8];
    distances[0] = planes[0].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[1] = planes[1].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[2] = planes[2].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[3] = planes[3].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[4] = planes[4].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[5] = planes[5].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
    int inside = (distances[0] >= zero ? 1 : 0) | (distances[1] >= zero ? 2 : 0) | (distances[2] >= zero ? 4 : 0)
               | (distances[3] >= zero ? 8 : 0);
    inside &= (distances[4] >= zero ? 1 : 0) | (distances[5] >= zero ? 2 : 0) | 12;
    if (inside != 15)
        return false;
    unsigned i = 6;
    const unsigned numPlanes = m_planes.GetCount();
    while (i < numPlanes)
    {
        distances[0] = planes[i++].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        distances[1] = planes[i++].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        distances[2] = planes[i++].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        distances[3] = planes[i++].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        inside = (distances[0] >= zero ? 1 : 0) | (distances[1] >= zero ? 2 : 0) | (distances[2] >= zero ? 4 : 0)
               | (distances[3] >= zero ? 8 : 0);
        distances[4] = planes[i++].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        inside |= distances[4] >= zero ? 1 : 0;
        if (!inside)
            return false;
    }
    const unsigned numOpenings = m_openings.GetCount();
    i = 0;
    if (i >= numOpenings)
        return true;
    const OpeningPlanes* openings = &m_openings.m_openings[0];
    while (i < numOpenings)
    {
        distances[0] = openings[i].m_sides[0].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        distances[1] = openings[i].m_sides[1].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        distances[2] = openings[i].m_sides[2].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        distances[3] = openings[i].m_sides[3].GetDistanceToFarCorner(box.center, rows.GetMatrix(), *halfSize) + margin;
        inside = (distances[0] >= zero ? 1 : 0) | (distances[1] >= zero ? 2 : 0) | (distances[2] >= zero ? 4 : 0)
               | (distances[3] >= zero ? 8 : 0);
        unsigned step;
        if (inside == 15)
        {
            step = m_openings.m_links[i].m_ifInside;
            if (!step)
                return true;
            i += step;
        }
        else
        {
            step = m_openings.m_links[i].m_ifOutside;
            if (!step)
                return false;
            i += step;
        }
    }
    return true;
}

// FUNCTION: 005017f0 ?SetCameraPlanes@ViewVolume@Adept@@QAEXPBVSnapshot@Elemental@@PBVSector@2@ABV?$ArrayList@VViewVolume@Adept@@@@ABUVec4@@@Z
void ViewVolume::SetCameraPlanes(const Elemental::Snapshot* snapshot, const Sector* sector, const ArrayList<ViewVolume>&, const Vec4& tolerance)
{
    const int& numFaces = sector->m_hidingFaces.GetSizeReference();
    unsigned count = numFaces;
    m_planes.SetCount(6 + 5 * count);
    Elemental::Plane* planes = &m_planes[0];
    planes[0].SetNegative(snapshot->m_planes[0]);
    planes[1].SetNegative(snapshot->m_planes[1]);
    planes[2].SetNegative(snapshot->m_planes[2]);
    planes[3].SetNegative(snapshot->m_planes[3]);
    planes[4].SetNegative(snapshot->m_planes[4]);
    planes[5].SetNegative(snapshot->m_planes[5]);
    int used;
    {   // the exception of SetCount uses this place on the stack again
        const Vec3& position = snapshot->m_cameraPlace.position;
        Elemental::Plane point;
        point.m_x = position.x;
        point.m_y = position.y;
        point.m_z = position.z;
        Vec3 place;
        place = point.GetNormal();
        used = 6;
        for (unsigned i = 0; i < count; ++i)
        {
            Elemental::Plane* next = &m_planes[used];
            const BoxFace* face = &sector->m_hidingFaces[i];
            if (face->GetHidingPlanes(next, m_planes, this, place, tolerance))
                used += 5;
        }
    }
    m_planes.SetCount(used);
}

// The openings of the way so far are copied from the volume of the sector before. Those at the ends of the ways get links to what is new.
// FUNCTION: 00503130 ?AddOpenings@ViewVolume@Adept@@QAEXPBVSnapshot@Elemental@@PBVSector@2@1ABV?$ArrayList@VViewVolume@Adept@@@@ABV?$ArrayList@UOpeningPlanes@Adept@@@@ABUVec4@@@Z
void ViewVolume::AddOpenings(const Elemental::Snapshot* snapshot, const Sector* sector, const Sector* from, const ArrayList<ViewVolume>& volumes,
                             const ArrayList<OpeningPlanes>& openings, const Vec4& tolerance)
{
    unsigned place = m_openings.m_count;
    if (m_planes.GetCount() == 0)
        SetCameraPlanes(snapshot, sector, volumes, tolerance);
    else
    {
        for (unsigned i = 0; i < place; ++i)
        {
            OpeningLink& link = m_openings.m_links[i];
            if (!link.m_ifOutside)
                link.m_ifOutside = place - i;
        }
    }
    unsigned numNew = openings.GetCount();
    const ViewVolume& before = volumes[from->m_index];
    unsigned first = before.m_firstOpening;
    unsigned count = before.m_openings.m_count - first;
    m_openings.SetCount(place + count + numNew);
    unsigned source = first;
    for (unsigned i = 0; i < count; ++i)
    {
        OpeningLink& link = m_openings.m_links[place];
        link = before.m_openings.m_links[source];
        if (link.m_ifInside == 0)
            link.m_ifInside = count - i;
        m_openings.m_openings[place].Copy(before.m_openings.m_openings[source]);
        ++place;
        ++source;
    }
    for (unsigned i = 0; i < numNew; ++i)
    {
        OpeningLink& link = m_openings.m_links[place];
        link.m_ifInside = 0;
        link.m_ifOutside = i < numNew - 1 ? 1 : 0;
        OpeningPlanes& planes = m_openings.m_openings[place++];
        planes.Copy(openings[i]);
    }
}
}

// What cl writes here besides.
// INLINE: 004f8880 ??A?$Array@UPlane@Elemental@@@@QAEAAUPlane@Elemental@@H@Z
// INLINE: 004fa9d0 ??A?$Array@UOpeningPlanes@Adept@@@@QAEAAUOpeningPlanes@Adept@@H@Z
// INLINE: 004fa9e0 ??A?$Array@UOpeningLink@Adept@@@@QAEAAUOpeningLink@Adept@@H@Z
// INLINE: 004fa9f0 ??0?$Array@UOpeningPlanes@Adept@@@@QAE@XZ
// INLINE: 004faa00 ??0?$Array@UOpeningLink@Adept@@@@QAE@XZ
// INLINE: 004faa10 ??0?$Array@UPlane@Elemental@@@@QAE@XZ
// INLINE: 004fcb90 ??A?$ArrayList@UPlane@Elemental@@@@QAEAAUPlane@Elemental@@H@Z
// INLINE: 004fcbb0 ??A?$ArrayList@UOpeningPlanes@Adept@@@@QBEABUOpeningPlanes@Adept@@H@Z
// INLINE: 004fcbe0 ??1?$Array@UOpeningPlanes@Adept@@@@QAE@XZ
// INLINE: 004fcc10 ??1?$Array@UOpeningLink@Adept@@@@QAE@XZ
// INLINE: 004fcc40 ??1?$Array@UPlane@Elemental@@@@QAE@XZ
// INLINE: 004fcd80 ?SetSize@?$Array@UOpeningLink@Adept@@@@QAEXH@Z
// INLINE: 004fff50 ?Assign@?$Array@UOpeningLink@Adept@@@@QAEXPBUOpeningLink@Adept@@H@Z
// INLINE: 005005c0 ?CopyFrom@?$Array@UOpeningLink@Adept@@@@QAEXPBV1@@Z
// INLINE: 00501750 ??4?$Array@UOpeningLink@Adept@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: template void Array<Adept::OpeningLink>::Resize(int);
// INLINE: 004fce90 ?Resize@?$Array@UOpeningLink@Adept@@@@QAEXH@Z

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PortalPlace.cpp - the name is ours, the exe does not give the original one away.
// The openings of a sector and the faces that hide what is behind them, at 0x004feb40-0x0050139f in the exe. Two
// functions of the library for files stand between them, 0x00500230 and 0x005002f0.
#include "AdeptSector.h"
#include "BoxAxes.h"
#include "PlaneMath.h"
#include "Stream.h"

namespace IO
{
// FUNCTION: 00500230 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@I@@@Z
Stream* ReadValue(Stream* stream, Array<unsigned>& value)
{
    int count;
    stream->ReadBytes(&count, sizeof(count));
    value.Resize(count);
    if (count > 0)
        stream->ReadBytes(&value[0], value.GetNumBytes());
    return stream;
}

// FUNCTION: 005002f0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@I@@@Z
Stream* WriteValue(Stream* stream, const Array<unsigned>& value)
{
    int count = value.GetSize();
    stream->WriteBytes(&count, sizeof(count));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < count; i++)
        stream->WriteBytes(&value[i], sizeof(unsigned));
    return stream;
}
}

namespace Adept
{
// The compiler of the game wrote it by itself; ours only calls it when it stands here.
// FUNCTION: 005000b0 ??4PortalPlace@Adept@@QAEAAU01@ABU01@@Z
PortalPlace& PortalPlace::operator=(const PortalPlace& other)
{
    m_box = other.m_box;
    m_plane = other.m_plane;
    m_corners[0] = other.m_corners[0];
    m_corners[1] = other.m_corners[1];
    m_corners[2] = other.m_corners[2];
    m_corners[3] = other.m_corners[3];
    m_portal = other.m_portal;
    m_numMore = other.m_numMore;
    return *this;
}

// FUNCTION: 004feb40 ?GetSidePlanes@PortalPlace@Adept@@QBE_NAAUOpeningPlanes@2@ABUVec3@@@Z
bool PortalPlace::GetSidePlanes(OpeningPlanes& planes, const Vec3& place) const
{
    unsigned previous = 3;
    for (unsigned i = 0; i < 4; ++i)
    {
        const Vec3& corner = m_corners[i];
        if (!planes.m_sides[i].SetFromPointsInPlace(corner, m_corners[previous], place))
            return false;
        previous = i;
    }
    return true;
}

// The face itself is the first of the five planes, turned to the place.
// FUNCTION: 004fedb0 ?GetHidingPlanes@BoxFace@Adept@@QBE_NPAUPlane@Elemental@@ABUVec3@@@Z
bool BoxFace::GetHidingPlanes(Elemental::Plane* planes, const Vec3& place) const
{
    unsigned previous = 3;
    if (m_plane.GetDistance(place) > 0.0f)
    {
        *planes++ = m_plane;
        for (unsigned i = 0; i < 4; ++i, ++planes)
        {
            if (!planes->SetFromPointsInPlace(m_corners[previous], m_corners[i], place))
                return false;
            previous = i;
        }
    }
    else
    {
        planes++->SetNegative(m_plane);
        for (unsigned i = 0; i < 4; ++i, ++planes)
        {
            if (!planes->SetFromPointsInPlace(m_corners[i], m_corners[previous], place))
                return false;
            previous = i;
        }
    }
    return true;
}

// Nobody calls it: the two functions of the sectors have the code in place.
// FUNCTION: 00500f10 ?IsVisible@PortalPlace@Adept@@QBE_NAAUOpeningPlanes@2@PA_NPBXPBVViewVolume@2@ABUVec3@@ABUVec4@@@Z
bool PortalPlace::IsVisible(OpeningPlanes& planes, bool* isInFront, const void*, const ViewVolume* volume, const Vec3& place,
                            const Vec4& tolerance) const
{
    const Vec3& normal = m_plane.GetNormal();
    float distance = place.x * normal.x + place.y * normal.y + place.z * normal.z + m_plane.m_distance;
    if (distance <= tolerance.x)
    {
        *isInFront = false;
        return distance >= -tolerance.x && m_box.Contains(place);
    }
    else
    {
        *isInFront = true;
        return volume->TestBox((const Elemental::Bounds&)m_box, tolerance) && GetSidePlanes(planes, place);
    }
}

// FUNCTION: 00500ff0 ?GetHidingPlanes@BoxFace@Adept@@QBE_NPAUPlane@Elemental@@ABV?$ArrayList@UPlane@Elemental@@@@PBVViewVolume@2@ABUVec3@@ABUVec4@@@Z
bool BoxFace::GetHidingPlanes(Elemental::Plane* planes, const ArrayList<Elemental::Plane>& screen, const ViewVolume*, const Vec3& place,
                              const Vec4& tolerance) const
{
    const float zero = g_zero;
    BoxRows rows(m_box.rotation);
    const Vec3* halfSize = &m_box.extent;
    const Elemental::Plane* plane = &screen[0];
    const float margin = tolerance.x;
    __declspec(align(16)) float distances[8];
    distances[0] = plane[0].GetDistanceToFarCorner(m_box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[1] = plane[1].GetDistanceToFarCorner(m_box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[2] = plane[2].GetDistanceToFarCorner(m_box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[3] = plane[3].GetDistanceToFarCorner(m_box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[4] = plane[4].GetDistanceToFarCorner(m_box.center, rows.GetMatrix(), *halfSize) + margin;
    distances[5] = plane[5].GetDistanceToFarCorner(m_box.center, rows.GetMatrix(), *halfSize) + margin;
    int inside = (distances[0] >= zero ? 1 : 0) | (distances[1] >= zero ? 2 : 0) | (distances[2] >= zero ? 4 : 0)
               | (distances[3] >= zero ? 8 : 0);
    inside &= (distances[4] >= zero ? 1 : 0) | (distances[5] >= zero ? 2 : 0) | 12;
    return inside == 15 && GetHidingPlanes(planes, place);
}
}

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptDecalClip.cpp - the name is ours, the exe does not give the original one away.
// Cuts the triangles of a decal. The function is at 0x00507d60 in the exe, among those of AdeptDecalManager.cpp; it only comes out like the
// exe when cl does not see what DecalList::Append does.
#include "AdeptDecalManager.h"

namespace Adept
{
// A plane; what lies on the side that the normal points to is kept.
struct ClipPlane
{
    float GetDistance(const DecalPoint& point) const
    {
        const Vec3& n = m_normal;
        return m_normal.x * point.x + n.y * point.y + n.z * point.z + m_distance;
    }
    // Where the line between a point on the inner side and one on the outer side goes through the plane.
    __forceinline DecalPoint Intersect(const DecalPoint& outer, const DecalPoint& inner) const
    {
        float distance = m_normal.x * inner(0) + m_normal.y * inner(1) + m_normal.z * inner.z + m_distance;
        float t = distance / ((inner.x - outer.x) * m_normal.x + (inner(1) - outer.y) * m_normal.y + (inner.z - outer.z) * m_normal.z);
        DecalPoint point;
        point.SetMix(inner, outer, t);
        return point;
    }

    Vec3  m_normal;                                                    // +0x00
    float m_distance;                                                  // +0x0c
};

static __forceinline void AddTriangle(DecalList<DecalPoint>& corners, int at, DecalPoint a, DecalPoint b, DecalPoint c)
{
    corners[at] = a;
    corners.Append(b);
    corners.Append(c);
}

// Cuts triangles, three corners each, at a plane and returns how many there are then.
// FUNCTION: 00507d60 ?ClipTriangles@Adept@@YGHABUClipPlane@1@HAAV?$DecalList@UDecalPoint@Adept@@@1@1@Z
int __stdcall ClipTriangles(const ClipPlane& plane, int count, DecalList<DecalPoint>& in, DecalList<DecalPoint>& out)
{
    out.resize(0, DecalPoint());
    int numTriangles = 0;
    int next = 0;                                                      // counts like numTriangles
    for (int i = 0; i < count; ++i)
    {
        int first = i * 3;
        bool isOutside[3];
        int numOutside = 0;
        for (int j = 0; j < 3; ++j)
        {
            bool& flag = isOutside[j];
            flag = plane.GetDistance(in[first + j]) < 0.0f;
            if (flag)
                ++numOutside;
        }
        if (numOutside == 3)
            continue;
        if (!numOutside)
        {
            for (int j = 0; j < 3; ++j)
                out.Append(in[first + j]);
            ++numTriangles;
            ++next;
        }
        else
        {
            int numAdded = 0;
            for (int j = 0; j < 3; ++j)
            {
                int previous = j ? j - 1 : 2;
                if (isOutside[j])
                {
                    if (!isOutside[previous])
                    {
                        out.Append(plane.Intersect(in[first + j], in[first + previous]));
                        ++numAdded;
                    }
                }
                else
                {
                    if (isOutside[previous])
                    {
                        out.Append(plane.Intersect(in[first + previous], in[first + j]));
                        ++numAdded;
                    }
                    out.Append(in[first + j]);
                    ++numAdded;
                }
            }
            ++numTriangles;
            ++next;
            if (numAdded == 4)
            {
                // Four corners: makes two triangles of them.
                int at = numTriangles * 3;
                int from = (next - 1) * 3;
                DecalPoint last = out[at];
                DecalPoint middle = out[at - 1];
                AddTriangle(out, at, out[from], middle, last);
                ++numTriangles;
                ++next;
            }
        }
    }
    return numTriangles;
}
}

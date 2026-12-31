// A box in the world that may be turned.
#pragma once

#include "GameMath.h"

struct OrientedBox
{
    OrientedBox() {}
    // The exe copies the whole block, not the members.
    OrientedBox(const OrientedBox& box) { *(Block*)this = *(const Block*)&box; }

    // Not turned. The ball around it touches the corners.
    explicit OrientedBox(const Box& box) { SetAround(box); }           // 0x005bbb70
    OrientedBox& SetAround(const Box& box);                            // 0x005bb750

    // Moves the point to the nearest one that lies in the box.
    void MoveInside(Vec3& point) const;                                // 0x004fdb80
    // 0 when the boxes touch, else the number (1 to 15) of the first axis that has room between them.
    int  FindSeparatingAxis(const OrientedBox& other) const;           // 0x004fb030
    bool Contains(const Vec3& point) const;                            // 0x004fd7a0
    // The margin is added on all sides.
    __forceinline bool Contains(const Vec3& point, float margin) const
    {
        Matrix4x3 axes;
        axes.Set(rotation, Vec3(g_zero, g_zero, g_zero));
        Vec3 distance;
        distance.x = GetDistance(point, axes.x);
        distance.y = GetDistance(point, axes.y);
        distance.z = GetDistance(point, axes.z);
        return fabsf(distance.x) <= (double)extent.x + margin && fabsf(distance.y) <= (double)extent.y + margin
            && fabsf(distance.z) <= (double)extent.z + margin;
    }

    Vec3       center;                                                 // +0x00
    float      radius;                                                 // +0x0c  of the ball around the box
    Quaternion rotation;                                               // +0x10
    Vec3       extent;                                                 // +0x20  half of the size

private:
    struct Block
    {
        int m_data[12];
    };

    // Along one axis of the box, from the center.
    __forceinline float GetDistance(const Vec3& point, const Vec3& axis) const
    {
        return point.x * axis.x + point.y * axis.y + point.z * axis.z - center.x * axis.x - center.y * axis.y - center.z * axis.z;
    }
};

// The functions of sr::srSectorMap that the world calls. The class itself comes when its file (0x007be800-0x007bfcdc) is built.
#pragma once

#include "AdeptCell.h"
#include "Array.h"
#include "GameMath.h"
#include "ResourceId.h"

namespace sr
{
// From where a player looks at the map.
struct __declspec(align(16)) ViewPoint
{
    __forceinline ViewPoint(const Matrix4x3& place, float size)
        : m_position(place.position), m_size(size), m_rotation(place), m_scale(1.0f, 1.0f, 1.0f) {}

    Vec3       m_position;                                             // +0x00
    float      m_size;                                                 // +0x0c
    Quaternion m_rotation;                                             // +0x10
    Vec3       m_scale;                                                // +0x20
};

// What the sectors write into ForwardToSectors; the meaning of the parts is not known.
struct SectorQuery
{
    SectorQuery() : m_unknown10(0), m_unknown14(0) {}

    Array<int> m_unknown00;                                            // +0x00
    Array<int> m_unknown08;                                            // +0x08
    int        m_unknown10;                                            // +0x10
    int        m_unknown14;                                            // +0x14
};

// The map with all its sectors is the main cell of the world.
class srSectorMap : public Adept::Cell
{
public:
    virtual void Vf30(SectorQuery* query);                             // 0x007bf100  passes it on to all sectors

    void ShutDownDecals();                                             // 0x004cfcc0
    // Adds a piece of a beam or a tracer to those that are drawn. Each end can hang on a bone of an object.
    void AddSegment(const ResourceId& effect, Adept::Entity* fromObject, int fromBone, const Vec3& from, Adept::Entity* toObject,
                    int toBone, const Vec3& to, float size);           // 0x007bedc0
    void ReleaseMeshes();                                              // 0x007bf470  the name is a guess
};
}

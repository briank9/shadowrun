// The functions of sr::srSectorMap that the world calls. The class itself comes when its file (0x007be800-0x007bfcdc) is built.
#pragma once

#include "AdeptSector.h"
#include "Array.h"
#include "GameMath.h"
#include "ResourceId.h"

namespace sr
{
class SimpleMesh;

// From where a player looks at the map.
struct __declspec(align(16)) ViewPoint
{
    // At the origin of the map.
    ViewPoint() : m_position(0.0f, 0.0f, 0.0f), m_size(0.0f), m_rotation(0.0f, 0.0f, 0.0f, 0.0f), m_scale(0.0f, 0.0f, 0.0f) {}
    __forceinline ViewPoint(const Matrix4x3& place, float size)
        : m_position(place.position), m_size(size), m_rotation(place), m_scale(1.0f, 1.0f, 1.0f) {}

    Vec3       m_position;                                             // +0x00
    float      m_size;                                                 // +0x0c
    Quaternion m_rotation;                                             // +0x10
    Vec3       m_scale;                                                // +0x20
};

// What the sectors write into ForwardToSectors; the meaning of the parts is not known.
struct __declspec(align(16)) SectorQuery
{
    SectorQuery() : m_unknown10(0), m_unknown14(0) {}

    Array<int> m_unknown00;                                            // +0x00
    Array<int> m_unknown08;                                            // +0x08
    int        m_unknown10;                                            // +0x10
    int        m_unknown14;                                            // +0x14
    int        m_unknown18[58];                                        // +0x18  not set by the constructor
};

// The map with all its sectors is the main cell of the world.
class srSectorMap : public Adept::SectorMap
{
public:
    static NodeClassData* s_class;                                     // 0x01957a18

    virtual void Vf30(SectorQuery* query);                             // 0x007bf100  passes it on to all sectors

    virtual void Vf33();                                               // 0x007bf580
    virtual void AddMesh(SimpleMesh* mesh);                            // 0x007bf9c0
    virtual void RemoveMesh(SimpleMesh* mesh);                         // 0x007bed40

    // Adds a piece of a beam or a tracer to those that are drawn. Each end can hang on a bone of an object.
    void AddSegment(const ResourceId& effect, Adept::Entity* fromObject, int fromBone, const Vec3& from, Adept::Entity* toObject,
                    int toBone, const Vec3& to, float size);           // 0x007bedc0
    // The caller deletes the iterator.
    ObjectList<SimpleMesh>::Iterator* NewMeshIterator();               // 0x007060a0
    void ReleaseMeshes();                                              // 0x007bf470  the name is a guess

private:
    ObjectList<SimpleMesh> m_meshes;                                   // +0x190
    ObjectList<Elemental::Element> m_elements;                         // +0x1a0
};
}

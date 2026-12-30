// The map of a level of Shadowrun with its sectors, and what the world gives to it. The names of the functions are ours.
#pragma once

#include "AdeptSector.h"
#include "Array.h"
#include "ArrayList.h"
#include "ElementalAtom.h"
#include "GameMath.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SrMapCollision.h"

namespace sr
{
class SegmentManager;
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
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srSectorMap(ClassData* classData);
    virtual ~srSectorMap();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);
    virtual void SetState(int state);
    virtual void Vf27(int unknown);
    virtual void Vf30(SectorQuery* query);                             // passes it on to all sectors and portals

    virtual void DrawContents(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer);
    virtual void AddMesh(SimpleMesh* mesh);
    virtual void RemoveMesh(SimpleMesh* mesh);

    // Adds a piece of a beam or a tracer to those that are drawn. Each end can hang on a bone of an object.
    void AddSegment(const ResourceId& effect, Adept::Entity* fromObject, int fromBone, const Vec3& from, Adept::Entity* toObject,
                    int toBone, const Vec3& to, float size);
    // The caller deletes the iterator.
    ObjectList<SimpleMesh>::Iterator* NewMeshIterator();               // 0x007060a0
    void ReleaseMeshes();                                              // the name is a guess
    int LoadCollision();
    bool DrawSkyFirst(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);

    static NodeClassData* s_class;                                     // 0x01957a18

private:
    // What is around the whole map, probably the sky. Asks for it when it is not there yet.
    Elemental::Atom* GetSky();
    void DrawSky(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    void ClearSegments();
    void ReleaseSky();

    ObjectList<SimpleMesh> m_meshes;                                   // +0x190
    ObjectList<Elemental::Element> m_elements;                         // +0x1a0
    // Three, as in srSector, but there they are an array.
    MapCollision                 m_collision1;                         // +0x1b0
    MapCollision                 m_collision2;                         // +0x1c8
    MapCollision                 m_collision3;                         // +0x1e0
    bool                         m_hasBodies;                          // +0x1f8
    ArrayList<int>               m_lights;                             // +0x1fc
    ObjectHandle<SegmentManager> m_segments;                           // +0x20c
    NodeReference<Elemental::Atom> m_sky;                              // +0x210
};
}

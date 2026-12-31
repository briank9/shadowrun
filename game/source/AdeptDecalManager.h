// The decals (pictures on walls and floors) of the world. The name of the class comes from the exe, those of the functions are ours.
#pragma once

#include "AdeptDecalSet.h"
#include "ElementalElement.h"
#include "MaterialId.h"

struct hkCollidable;

namespace Adept
{
class Decal;

class DecalManager : public Elemental::Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DecalManager(ClassData* classData);                                // 0x005074f0
    virtual ~DecalManager();                                           // 0x00506cc0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00504ac0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00504ad0
    virtual void AddChild(Elemental::Child* child);                    // 0x00504ae0
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00504af0
    virtual void UpdatePlaces(unsigned what);                          // 0x00544670
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x005056f0
    // Whether there can be a decal on something. The names are ours.
    virtual bool AcceptsMaterial(const MaterialId& material);          // 0x00504b10
    virtual bool AcceptsObject(const hkCollidable* object);            // 0x00504b00

    // Lays a new decal onto the level. The last value is handed on and not used.
    void AddDecal(const ResourceId& id, const Matrix4x3& place, void* unknown);   // 0x00509930
    void RemoveAll();                                                  // 0x00505630

    static NodeClassData* s_class;                                     // 0x01279234

private:
    // The triangles of the level near a place, three corners each. False when there are none.
    bool CollectTriangles(const Decal* decal, float scale, const Vec3& place, DecalList<DecalPoint>& corners);   // 0x00507960
    // Cuts the triangles out that lie inside the decal and works out where they are in the picture. False when none is left.
    bool MakeVertices(const Decal* decal, float scale, const Matrix4x3& place, DecalList<DecalVertex>& vertices,
                      DecalList<DecalPoint>& corners);                       // 0x00508340

    // Its own lock and lists that are only used while a decal is made.
    Generic::Lock          m_lock;                                     // +0xc0
    Array<DecalSet*>       m_sets;                                     // +0xdc  one for each kind
    DecalList<DecalPoint>  m_corners;                                  // +0xe4
    DecalList<DecalPoint>  m_clipped;                                  // +0xfc
    DecalList<DecalPoint>  m_scratch;                                  // +0x114
    DecalList<DecalVertex> m_newVertices;                              // +0x12c
};
}

// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptDecalTriangles.cpp - the name is ours, the exe does not give the original one away.
// Asks the physics world for the triangles of the level that a decal is laid onto, at 0x00507630-0x00507d5f in the exe.
#include "Havok/hkArray.h"

// The exe has the end of the list of keys in place, where cl would call it. It has to stand in front of the first use.
template <> __forceinline hkArray<unsigned>::~hkArray() { FreeMemory(); }

#include "AdeptDecalManager.h"
#include "AdeptDecal.h"
#include "Havok.h"
#include "Havok/hkCdBodyPairCollector.h"
#include "Havok/hkListShape.h"
#include "Havok/hkRigidBody.h"
#include "Havok/hkSphereShape.h"
#include "Havok/hkTriangleShape.h"
#include "Havok/hkWorld.h"
#include "MeshShape.h"
#include "World.h"

// FUNCTION: 00506440 ??1hkAllCdBodyPairCollector@@UAE@XZ
hkAllCdBodyPairCollector::~hkAllCdBodyPairCollector() {}

namespace
{
// A collidable for one question, without a body. It has the members of hkCollidable.
struct QueryCollidable
{
    __forceinline QueryCollidable(const hkShape* shape, const hkTransform* transform)
    {
        m_shape = shape;
        m_motion = transform;
        m_parent = 0;
        m_shapeKey = kInvalidShapeKey;
        m_ownerOffset = 0;
        m_id = 0;
        m_type = 0;
        m_collisionFilterInfo = 0;
        m_handleOwnerOffset = -0x14;
        m_forceCollideOntoPpu = 0;
        m_shapeSizeOnSpu = 0;
    }
    const hkCollidable* Get() const { return (const hkCollidable*)this; }

    const hkShape* m_shape;                                            // +0x00
    unsigned       m_shapeKey;                                         // +0x04
    const void*    m_motion;                                           // +0x08
    const void*    m_parent;                                           // +0x0c
    signed char    m_ownerOffset;                                      // +0x10
    unsigned char  m_forceCollideOntoPpu;                              // +0x11
    unsigned short m_shapeSizeOnSpu;                                   // +0x12
    unsigned       m_id;                                               // +0x14
    signed char    m_type;                                             // +0x18
    signed char    m_handleOwnerOffset;                                // +0x19
    unsigned short m_qualityType;                                      // +0x1a
    unsigned       m_collisionFilterInfo;                              // +0x1c
    float          m_allowedPenetrationDepth;                          // +0x20
};

// The place that the ball for the question stands at. Only the transform is used.
struct QueryMotion
{
    hkTransform m_transform;                                           // +0x00
    hkVector4   m_unknown40[8];                                        // +0x40
};

// The same as Havok::WorldReadLock, whose constructor cl would call here.
struct ReadLock
{
    ReadLock() { g_physicsWorld->GetLock().EnterRead(); }
    ~ReadLock() { g_physicsWorld->GetLock().LeaveRead(); }
};
}

namespace Adept
{
// The triangles of one mesh inside a box around the center. False when there are too many.
// FUNCTION: 00507630 ?AddTrianglesOfShape@Adept@@YA_NPAVDecalManager@1@PBVhkMoppShape@@ABVhkTransform@@ABVhkVector4@@3IAAV?$DecalList@UDecalPoint@Adept@@@1@@Z
static __declspec(noinline) bool AddTrianglesOfShape(DecalManager* manager, const hkMoppShape* shape, const hkTransform& transform,
                                                     const hkVector4& halfSize, const hkVector4& center, unsigned maxCorners,
                                                     DecalList<DecalPoint>& corners)
{
    if (shape->IsMopp())
    {
        const MeshShape* mesh = (const MeshShape*)shape->GetChild();
        if (mesh->GetType() == hkShape::kTypeMesh)
        {
            hkTransform inverse;
            inverse.SetInverse(transform);
            hkVector4 local;
            local.SetTransformed(inverse, center);
            hkVector4 high;
            high.SetSum(halfSize, local);
            hkVector4 low;
            low.SetDifference(local, halfSize);
            hkAabb box(low, high);
            hkArray<unsigned> keys;
            shape->QueryAabb(box, keys);
            if (keys.GetSize() > 0)
            {
            int i = 0;
            do
            {
                const unsigned part = mesh->GetSubpart(keys[i]);
                MaterialId material;
                material = mesh->GetMaterial(part);
                if (manager->AcceptsMaterial(material))
                {
                    __declspec(align(16)) char buffer[512];
                    const hkShape* part = mesh->GetChildShape(keys[i], buffer);
                    if (part->GetType() == hkTriangleShape::kType)
                    {
                        const hkVector4* vertices = ((const hkTriangleShape*)part)->GetVertices();
                        if (corners.GetCount() >= maxCorners)
                            return false;
                        for (int j = 0; j < 3; ++j)
                        {
                            hkVector4 place;
                            place.SetTransformed(transform, vertices[j]);
                            Vec3 corner;
                            Convert(corner, place);
                            corners.Append((const DecalPoint&)corner);
                        }
                    }
                }
                ++i;
            } while (i < keys.GetSize());
            }
        }
    }
    return true;
}

// Collects the triangles around a place that the decal is laid onto. When there are too many of them the decal gets none.
// FUNCTION: 00507960 ?CollectTriangles@DecalManager@Adept@@AAE_NPBVDecal@2@MABUVec3@@AAV?$DecalList@UDecalPoint@Adept@@@2@@Z
bool DecalManager::CollectTriangles(const Decal* decal, float scale, const Vec3& place, DecalList<DecalPoint>& corners)
{
    hkWorld* world = g_physicsWorld->GetHavokWorld();
    float height = decal->m_height * scale;
    float width = decal->m_width * scale;
    float radius = height > width ? height : width;
    radius = radius * 0.71f;                                           // half of the diagonal
    hkSphereShape ball(radius);
    hkVector4 center;
    Convert(center, place);
    QueryMotion motion;
    motion.m_transform.m_rotation.SetIdentity();
    motion.m_transform.m_translation = center;
    QueryCollidable collidable(&ball, &motion.m_transform);
    unsigned maxCorners = (unsigned)(radius * 250.0f) * 3;
    maxCorners = maxCorners < 30 ? 30 : maxCorners > 3000 ? 3000 : maxCorners;
    ReadLock lock;
    hkAllCdBodyPairCollector collector;
    const void* input = world->GetCollisionInput();
    world->GetPenetrations(collidable.Get(), input, collector);
    hkVector4 halfSize;
    halfSize.SetAll(radius);
    const hkMoppShape* last = 0;
    for (int i = 0; i < collector.GetHits().GetSize(); ++i)
    {
        const hkCollidable* object = collector.GetHits()[i].m_collidableB;
        if (AcceptsObject(object))
        {
            hkTransform transform;
            hkRigidBody* body = object->GetType() == hkCollidable::kTypeEntity ? (hkRigidBody*)object->GetOwner() : 0;
            if (body)
                body->GetMotion().ApproximateTransformAt(g_physicsWorld->GetPhysicsTime(), transform);
            else
                transform = object->GetTransform();
            const hkMoppShape* shape = (const hkMoppShape*)object->GetShape();
            if (shape != last)
            {
                last = shape;
                if (!AddTrianglesOfShape(this, shape, transform, halfSize, center, maxCorners, corners))
                {
                    corners.resize(0);
                    break;
                }
            }
        }
    }
    return corners.size() > 0;
}
}

// What cl writes here besides.
// INLINE: 00504130 ?SetSum@hkVector4@@QAEXABV1@0@Z
// INLINE: 005041b0 ?SetDifference@hkVector4@@QAEXABV1@0@Z
// INLINE: 00504300 ?SetIdentity@hkMatrix3@@QAEXXZ
// INLINE: 005043c0 ?SetIdentity@hkTransform@@QAEXXZ
// INLINE: 00504420 ??0hkAabb@@QAE@ABVhkVector4@@0@Z
// INLINE: 00504470 ??1hkCdBodyPairCollector@@UAE@XZ
// INLINE: 00504500 ?GetOwner@hkCollidable@@QBEPAXXZ
// INLINE: 005045d0 ?GetList@hkThreadMemory@@CAHH@Z
// INLINE: 005047f0 ?GetHits@hkAllCdBodyPairCollector@@QBEABV?$hkArray@UhkRootCdBodyPair@@@@XZ
// INLINE: 00504820 ?GetChild@hkMoppShape@@QBEPAVhkShape@@XZ
// INLINE: 005048d0 ??4hkTransform@@QAEAAV0@ABV0@@Z
// INLINE: 00504970 ?GetCollisionInput@hkWorld@@QBEPBXXZ
// INLINE: 005046a0 ?FreeChunkBySize@hkThreadMemory@@QAEXPAXHH@Z

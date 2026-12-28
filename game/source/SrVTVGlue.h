// The physics of a VTV, the flying vehicle: that of a character, without most of its functions.
#pragma once

#include "CharacterPhantomGlue.h"

struct Ray;

namespace sr
{
class VTVGlue : public Havok::CharacterPhantomGlue
{
public:
    static void RegisterClass();                                       // 0x007f9660
    static void UnregisterClass();                                     // 0x007f9470
    static void* Create(HandlePool pool);                              // 0x007f95b0

    VTVGlue(ClassData* classData);                                     // 0x007f94a0
    virtual ~VTVGlue();                                                // 0x007f94c0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x007f9620
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x007f9650
    virtual void SetFilterGroup(Havok::World* world, unsigned short group);           // 0x007f94d0
    virtual void SetFilterLayer(Havok::World* world, unsigned layer);  // 0x007f94e0
    virtual void SetFilter(Havok::World* world, unsigned layer, unsigned short group);   // 0x007f94f0
    virtual void DriveToObject(Havok::Collidable* object, float time); // 0x007f9500
    virtual void ReadBack(Havok::Collidable* object);                  // 0x007f9510
    virtual void AddToWorld(Havok::World* world, Havok::Collidable* object);          // 0x007f9540
    virtual void RemoveFromWorld(Havok::World* world, Havok::Collidable* object);     // 0x007f9550
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);   // 0x007f9560
    virtual void CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Ray& ray,
                         hkRayHitCollector& collector);                // 0x007f9530
    virtual void ProcessConstraints(const hkArray<hkRootCdPoint>& points, hkSimplexSolverInput& input);   // 0x007f9590
    virtual void OnContactPointAdded(const hkRootCdPoint& point);      // 0x007f9580
    virtual void Vf33(int unknown1, int unknown2);                     // 0x007f9520
    virtual void Vf34(int unknown);                                    // 0x007f95a0

    static NodeClassData* s_class;                                     // 0x01959548
};
}

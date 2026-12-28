// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrVTVGlue.cpp - the name is ours, the exe gives only the name of the class away.
// The physics of a VTV. The functions are at 0x007f9470-0x007f9760 in the exe.
#include "SrVTVGlue.h"
#include "ClassData.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* VTVGlue::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f4e148

// FUNCTION: 007f9470 ?UnregisterClass@VTVGlue@sr@@SAXXZ
void VTVGlue::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f94a0 ??0VTVGlue@sr@@QAE@PAVClassData@@@Z
VTVGlue::VTVGlue(ClassData* classData) : Havok::CharacterPhantomGlue(classData) {}

// FUNCTION: 007f94c0 ??1VTVGlue@sr@@UAE@XZ
// FUNCTION: 007f95f0 ??_GVTVGlue@sr@@UAEPAXI@Z
VTVGlue::~VTVGlue() {}

// FUNCTION: 007f94d0 ?SetFilterGroup@VTVGlue@sr@@UAEXPAVWorld@Havok@@G@Z
void VTVGlue::SetFilterGroup(Havok::World* world, unsigned short group) { Havok::CharacterPhantomGlue::SetFilterGroup(world, group); }

// FUNCTION: 007f94e0 ?SetFilterLayer@VTVGlue@sr@@UAEXPAVWorld@Havok@@I@Z
void VTVGlue::SetFilterLayer(Havok::World* world, unsigned layer) { Havok::CharacterPhantomGlue::SetFilterLayer(world, layer); }

// FUNCTION: 007f94f0 ?SetFilter@VTVGlue@sr@@UAEXPAVWorld@Havok@@IG@Z
void VTVGlue::SetFilter(Havok::World* world, unsigned layer, unsigned short group)
{
    Havok::CharacterPhantomGlue::SetFilter(world, layer, group);
}

// FUNCTION: 007f9500 ?DriveToObject@VTVGlue@sr@@UAEXPAVCollidable@Havok@@M@Z
void VTVGlue::DriveToObject(Havok::Collidable* object, float time) {}

// FUNCTION: 007f9510 ?ReadBack@VTVGlue@sr@@UAEXPAVCollidable@Havok@@@Z
void VTVGlue::ReadBack(Havok::Collidable* object) { Havok::CharacterPhantomGlue::ReadBack(object); }

// FUNCTION: 007f9520 ?Vf33@VTVGlue@sr@@UAEXHH@Z
void VTVGlue::Vf33(int unknown1, int unknown2) {}

// FUNCTION: 007f9530 ?CastRay@VTVGlue@sr@@UAEXABUhkCollidable@@AAUhkShapeRayCastInput@@ABURay@@AAVhkRayHitCollector@@@Z
void VTVGlue::CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Ray& ray, hkRayHitCollector& collector) {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 007f9540 ?AddToWorld@VTVGlue@sr@@UAEXPAVWorld@Havok@@PAVCollidable@4@@Z
void VTVGlue::AddToWorld(Havok::World* world, Havok::Collidable* object) { Havok::CharacterPhantomGlue::AddToWorld(world, object); }

// Nothing of its own, only the function of the base class.
// FUNCTION: 007f9550 ?RemoveFromWorld@VTVGlue@sr@@UAEXPAVWorld@Havok@@PAVCollidable@4@@Z
void VTVGlue::RemoveFromWorld(Havok::World* world, Havok::Collidable* object)
{
    Havok::CharacterPhantomGlue::RemoveFromWorld(world, object);
}

// FUNCTION: 007f9560 ?SetTransform@VTVGlue@sr@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void VTVGlue::SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    Havok::CharacterPhantomGlue::SetTransform(transform, velocity, spin, keepBody);
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 007f9580 ?OnContactPointAdded@VTVGlue@sr@@UAEXABUhkRootCdPoint@@@Z
void VTVGlue::OnContactPointAdded(const hkRootCdPoint& point) { Havok::CharacterPhantomGlue::OnContactPointAdded(point); }

// Nothing of its own, only the function of the base class.
// FUNCTION: 007f9590 ?ProcessConstraints@VTVGlue@sr@@UAEXABV?$hkArray@UhkRootCdPoint@@@@AAUhkSimplexSolverInput@@@Z
void VTVGlue::ProcessConstraints(const hkArray<hkRootCdPoint>& points, hkSimplexSolverInput& input)
{
    Havok::CharacterPhantomGlue::ProcessConstraints(points, input);
}

// FUNCTION: 007f95a0 ?Vf34@VTVGlue@sr@@UAEXH@Z
void VTVGlue::Vf34(int unknown) {}

// FUNCTION: 007f95b0 ?Create@VTVGlue@sr@@SAPAXW4HandlePool@@@Z
void* VTVGlue::Create(HandlePool pool) { return new (pool) VTVGlue(s_class); }

// FUNCTION: 007f9620 ?Load@VTVGlue@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VTVGlue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Havok::CharacterPhantomGlue::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 007f9650 ?Save@VTVGlue@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VTVGlue::Save(IO::Stream* stream, ErrorList* errors) { Havok::CharacterPhantomGlue::Save(stream, errors); }

// FUNCTION: 007f9660 ?RegisterClass@VTVGlue@sr@@SAXXZ
void VTVGlue::RegisterClass()
{
    s_class = new NodeClassData(L"sr::VTVGlue", Havok::CharacterPhantomGlue::s_class, kClassGroupShadowrun, 286, 3, s_versions, Create);
}
}

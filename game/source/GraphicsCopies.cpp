// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GraphicsCopies.cpp - the name is ours, the exe does not give the original one away.
// Small calculations and arrays at 0x00513f80-0x005277a3 in the exe. Nobody calls these: the models and rooms of a level have the code
// in place, and the linker kept the copies. Which class an array belongs to is a guess by its size.
#include "ArrayList.h"
#include "ElementalBounds.h"
#include "ElementalView.h"
#include "ObjectHandle.h"

namespace Adept { class Site; }

// Moves the ball and the box of a thing. They keep their size, and the box is not turned.
// FUNCTION: 00514130 ?Move@@YAAAUBounds@Elemental@@AAU12@ABU12@ABUMatrix4x3@@@Z
Elemental::Bounds& Move(Elemental::Bounds& out, const Elemental::Bounds& bounds, const Matrix4x3& matrix)
{
    const Vec4& v = bounds.m_ball;
    Vec4& o = out.m_ball;
    o.x = v.y * matrix.y.x + v.x * matrix.x.x + v.z * matrix.z.x + matrix.position.x;
    o.y = v.x * matrix.x.y + v.y * matrix.y.y + v.z * matrix.z.y + matrix.position.y;
    o.z = v.x * matrix.x.z + v.y * matrix.y.z + v.z * matrix.z.z + matrix.position.z;
    out.m_ball.w = bounds.m_ball.w;
    out.m_rotation = bounds.m_rotation;
    out.m_halfSize = bounds.m_halfSize;
    return out;
}

// The smallest box that two boxes fit into.
struct BoxAroundBoth : public Box
{
    BoxAroundBoth(const Box& a, const Box& b);
};
// FUNCTION: 00520e40 ??0BoxAroundBoth@@QAE@ABUBox@@0@Z
BoxAroundBoth::BoxAroundBoth(const Box& a, const Box& b)
{
    min.x = a.min.x < b.min.x ? a.min.x : b.min.x;
    min.y = a.min.y < b.min.y ? a.min.y : b.min.y;
    min.z = a.min.z < b.min.z ? a.min.z : b.min.z;
    max.x = a.max.x > b.max.x ? a.max.x : b.max.x;
    max.y = a.max.y > b.max.y ? a.max.y : b.max.y;
    max.z = a.max.z > b.max.z ? a.max.z : b.max.z;
}

// The sum of two vectors. The exe has it twice; what the two were called is not known.
struct Vec3Sum : public Vec3
{
    Vec3Sum(const Vec3& a, const Vec3& b);
    Vec3Sum& Set(const Vec3& a, const Vec3& b);
};
// FUNCTION: 00526de0 ??0Vec3Sum@@QAE@ABUVec3@@0@Z
Vec3Sum::Vec3Sum(const Vec3& a, const Vec3& b)
{
    x = a.x + b.x;
    y = a.y + b.y;
    z = a.z + b.z;
}
// FUNCTION: 00526e50 ?Set@Vec3Sum@@QAEAAU1@ABUVec3@@0@Z
Vec3Sum& Vec3Sum::Set(const Vec3& a, const Vec3& b)
{
    x = a.x + b.x;
    y = a.y + b.y;
    z = a.z + b.z;
    return *this;
}

// INSTANTIATE: template void Array<Adept::Site*>::Resize(int);
// INLINE: 00518350 ?Resize@?$Array@PAVSite@Adept@@@@QAEXH@Z
// INSTANTIATE: template void Array<ObjectHandle<Adept::Site> >::Resize(int);
// INLINE: 00527700 ?Resize@?$Array@V?$ObjectHandle@VSite@Adept@@@@@@QAEXH@Z
// INSTANTIATE: template void Array<Elemental::Bounds>::Resize(int, int);
// INLINE: 00522a80 ?Resize@?$Array@UBounds@Elemental@@@@QAEXHH@Z
// INSTANTIATE: template void ArrayList<Elemental::Bounds>::SetCount(int);
// INLINE: 00522ce0 ?SetCount@?$ArrayList@UBounds@Elemental@@@@QAEXH@Z

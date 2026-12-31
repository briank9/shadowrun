// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedLimbs.cpp - the name is ours, the exe does not give the original one away.
// Arms and legs that are bent so that their ends reach a place. The functions are at 0x009656a0-0x00965d00 in the exe, among those of
// SrBipedArms.cpp.
#include "SrBiped.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "DirectionFrame.h"
#include "RotationCode.h"
#include "SrBipedModel.h"
#include "SrBipedParts.h"
#include "SrFootIk.h"
#include "SrWeapon.h"
#include "AdeptScalarSite.h"
#include "WeaponAnimStateEngine.h"

namespace sr
{
static float GetLengthOfCopy(Vec3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static float GetLength(const Vec3& v) { return GetLengthOfCopy(v); }
static void SubtractFrom(Vec3& from, const Vec3& v)
{
    from.x -= v.x;
    from.y -= v.y;
    from.z -= v.z;
}
static void SetDifference(Vec3& difference, const Vec3& a, const Vec3& b)
{
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
}
// A function of the class of the point; a free function gives another order.
struct LimbPoint : Vec3
{
    void AddProduct(const Vec3& v, float factor)
    {
        x += v.x * factor;
        y += v.y * factor;
        z += v.z * factor;
    }
};
static Vec3 Subtract(Vec3 a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

// Bends an arm or a leg of two bones so that its end stands at the target, or as near to it as the bones reach. The places are those of
// the target, the shoulder, the elbow and the hand; the elbow points to the given place or stays on its side.
// FUNCTION: 009656a0 ?BendLimb@sr@@YAXPAUMatrix4x3@@000PBUVec3@@@Z
void BendLimb(Matrix4x3* target, Matrix4x3* shoulder, Matrix4x3* elbow, Matrix4x3* hand, const Vec3* direction)
{
    Vec3 start = shoulder->position;
    Vec3 middle = elbow->position;
    float upperLength = Subtract(start, middle).Length();
    float lowerLength = GetLength(Subtract(middle, hand->position));
    Vec3 way = target->position;
    SubtractFrom(way, start);
    float distance = way.Length();
    Vec3 shoulderPlace = start;
    if (IsNearZero(distance))
        return;
    __declspec(align(16)) Vec3 bend;
    if (direction)
        SetDifference(bend, *direction, start);
    else
        SetDifference(bend, middle, start);
    float factor = 1.0 / distance;
    Vec3 along = Subtract(target->position, shoulder->position) * factor;
    Vec3 normal;
    normal.SetCross(along, bend);
    if (normal.IsNear(Vec3::Zero(), Vec3::Epsilon()))
        return;
    normal *= 1.0 / normal.Length();
    Vec3 side;
    side.SetCross(normal, along);
    float longest = (lowerLength + upperLength) * 0.98f;
    if (longest < distance)
    {
        target->position = Vec3(along.x * longest + shoulder->position.x, along.y * longest + shoulder->position.y,
                                along.z * longest + shoulder->position.z);
        distance = longest;
    }
    float toElbow = (distance * distance + upperLength * upperLength - lowerLength * lowerLength) / (distance * 2.0);
    float rest = distance - toElbow;
    float heightSquared = upperLength * upperLength - toElbow * toElbow;
    if (heightSquared < 0.0f)
        heightSquared = 0.0f;
    float height = sqrtf(heightSquared);
    Vec3 upper;
    upper.x = toElbow * along.x + side.x * height;
    upper.y = toElbow * along.y + side.y * height;
    upper.z = toElbow * along.z + side.z * height;
    shoulder->position = Vec3::NullVector();
    ((DirectionFrame*)shoulder)->TurnAxis(upper, 1, 2, 0);
    shoulder->position = shoulderPlace;
    middle = shoulderPlace;
    ((LimbPoint&)middle).AddProduct(shoulder->y, upperLength);
    Vec3 lower;
    lower.x = rest * along.x - side.x * height;
    lower.y = rest * along.y - side.y * height;
    lower.z = rest * along.z - side.z * height;
    elbow->position = Vec3::NullVector();
    ((DirectionFrame*)elbow)->TurnAxis(lower, 1, 2, 0);
    elbow->position = middle;
    *hand = *target;
}
}

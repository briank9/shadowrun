// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AICoverRays.cpp - the name is ours, the exe does not give the original one away.
// The rays with which the AI map finds out where there is cover. The functions are at 0x00608eb0-0x006094be in the exe.
#include "AIMapGridCode.h"
#include "AngleVector.h"
#include "RayCaster.h"
#include "World.h"

void Convert(hkVector4& to, const Vec3& from);                         // 0x00609fd0

namespace gaia
{
extern unsigned short g_placeLayer;                                    // 0x01279c08

// 0: nothing in the way, or the ray begins in it, 3: something in the first half, 2: in the second half. isFree is 1 for 0.
// FUNCTION: 00608eb0 ?TestCoverRay@gaia@@YAMABUVec3@@ABUAngles@@PAH@Z
float TestCoverRay(const Vec3& from, const Angles& direction, int* isFree)
{
    if (isFree)
        *isFree = 1;
    float result = 0.0f;
    AngleVector to(direction);
    Havok::World* world = g_physicsWorld;
    to.x = from.x + to.x;
    to.y = from.y + to.y;
    to.z = from.z + to.z;
    hkVector4 start, end;
    Convert(start, from);
    Convert(end, to);
    Havok::RayCaster ray(g_placeLayer, 0, start, end);
    if (world->CastRay(ray) && ray.GetHitDistance() > 0.0f)
    {
        if (isFree)
            *isFree = 0;
        if (ray.GetHitDistance() > (float)(direction.roll * 0.5))
            result = 2.0f;
        else
            result = 3.0f;
    }
    return result;
}

// Four rays for a standing and four for a crouching character: from two heights in the middle, and twice from the same place at one side.
// ORIGINAL BUG: the second of these was meant for the other side; the angle for it is worked out and never used.
// FUNCTION: 00609050 ?RateCover@gaia@@YAXHHABUVec3@@HAAUNumber@AICoverRating@1@@Z
void RateCover(int direction, int side, const Vec3& place, int size, AICoverRating::Number& number)
{
    CompassDirection compass(direction);
    AICoverRating::Side look(side);
    Yaw yaw = compass.GetYaw();
    Yaw pitch = look.GetPitch();
    Angles forward, aside;
    const AIMapSettings& settings = GetMapData()->GetSettingsFor(size);
    forward.yaw = yaw.m_value;
    forward.pitch = pitch.m_value;
    forward.roll = (float)(settings.m_body.m_radius * 8.0);
    yaw += 1.5707964f;
    const AIMapSettings& sideSettings = GetMapData()->GetSettingsFor(size);
    aside.yaw = yaw.m_value;
    aside.pitch = pitch.m_value;
    aside.roll = (float)(sideSettings.m_body.m_radius * 0.5);
    yaw -= 3.1415927f;
    bool isFree[2] = {false, false};
    float ratings[2] = {0.0f, 0.0f};
    for (int i = 0; i < 2; ++i)
    {
        int numFree = 0;
        float height = GetMapData()->GetSettingsFor(size).m_body.m_height;
        if (i == 1)
            height = GetMapData()->GetSettingsFor(size).m_body.m_unknown20;
        Vec3 from;
        from.x = place.x;
        from.y = (float)((double)place.y + height);
        from.z = place.z;
        int isThisFree;
        ratings[i] += TestCoverRay(from, forward, &isThisFree);
        if (isThisFree)
            ++numFree;
        from.y = (float)(height * (double)0.6f + place.y);
        ratings[i] += TestCoverRay(from, forward, &isThisFree);
        if (isThisFree)
            ++numFree;
        AngleVector left(aside);
        from.x = (float)((double)place.x + left.x);
        from.y = (float)((double)place.y + left.y + height * (double)0.8f);
        from.z = (float)((double)place.z + left.z);
        ratings[i] += TestCoverRay(from, forward, &isThisFree);
        if (isThisFree)
            ++numFree;
        AngleVector right(aside);
        from.x = (float)((double)place.x + right.x);
        from.y = (float)((double)place.y + right.y + height * (double)0.8f);
        from.z = (float)((double)place.z + right.z);
        ratings[i] += TestCoverRay(from, forward, &isThisFree);
        if (isThisFree)
            ++numFree;
        ratings[i] = (float)(ratings[i] * 0.25);
        if (numFree >= 2)
            isFree[i] = true;
    }
    int best = (double)ratings[0] < ratings[1] ? 1 : 0;
    unsigned rating = (unsigned)(ratings[best] + 0.5);
    unsigned bits = (isFree[best] ? 1 : 0) | (best << 1);
    unsigned shift = direction * 4;
    number.m_value = (number.m_value & ~(15u << shift)) | (((bits << 2) | rating) << shift);
}
}

// INLINE: 00608e00 ??0Side@AICoverRating@gaia@@QAE@H@Z

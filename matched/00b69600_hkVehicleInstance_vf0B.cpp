// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns the speed of a car in miles per hour.
// NAME: hkVehicleInstance_calcMPH
#include <math.h>
struct Vec4 { float x, y, z, w; };
struct Body {
    char pad0[0x180];
    Vec4 linVel;
};
struct Veh {
    char pad0[0x18];
    Body* body;
    float __thiscall vf0B();
};
// FUNCTION: 00b69600
float __thiscall Veh::vf0B() {
    const Vec4& v = body->linVel;
    float s = (float)sqrt(v.y * v.y + v.x * v.x + v.z * v.z);
    return (float)((s / (double)1609.3f) * 3600.0);
}

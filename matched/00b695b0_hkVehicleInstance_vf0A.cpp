// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns the speed of a car in kilometres per hour.
// NAME: hkVehicleInstance_calcKMPH
#include <math.h>
struct Vec4 { float x, y, z, w; };
struct Body {
    char pad0[0x180];
    Vec4 linVel;
};
struct Veh {
    char pad0[0x18];
    Body* body;
    float __thiscall vf0A();
};
// FUNCTION: 00b695b0
float __thiscall Veh::vf0A() {
    const Vec4& v = body->linVel;
    float s = (float)sqrt(v.y * v.y + v.x * v.x + v.z * v.z);
    return (float)((s / 1000.0) * 3600.0);
}

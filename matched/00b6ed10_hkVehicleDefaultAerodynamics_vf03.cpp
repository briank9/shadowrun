// STATUS: MATCH
// DOES: [Physics] Works out how much the air holds a car back at a speed.
// NAME: hkVehicleDefaultAerodynamics_calcAerodynamicDrag
#include <math.h>
struct hkVehicleDefaultAerodynamics {
    char pad[8];
    float m_08;
    float m_0c;
    float m_10;
    float vf03(float x);
};

// FUNCTION: 00b6ed10
float hkVehicleDefaultAerodynamics::vf03(float x)
{
    return (float)(m_08 * -0.5 * m_10 * m_0c * fabsf(x) * x);
}

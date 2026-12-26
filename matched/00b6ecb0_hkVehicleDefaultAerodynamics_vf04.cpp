// STATUS: MATCH
// DOES: [Physics] Works out how much the air presses a car up or down at a speed.
// NAME: hkVehicleDefaultAerodynamics_calcAerodynamicLift
struct hkVehicleDefaultAerodynamics {
    char pad[8];
    float m_f08;
    float m_f0c;
    int pad1;
    float m_f14;
    float vf04(float x);
};
// FUNCTION: 00b6ecb0
float hkVehicleDefaultAerodynamics::vf04(float x)
{
    return (float)(m_f08 * 0.5 * m_f14 * m_f0c * x * x);
}

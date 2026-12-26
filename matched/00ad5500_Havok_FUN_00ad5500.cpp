// STATUS: MATCH
// DOES: [Physics] Turns a time into the share between start and end of a movement.
// NAME: hkSweptTransform_getInterpolationValue_00ad5500
// FUNCTION: 00ad5500
struct Havok_S0ad5500 {
    char pad_0[0xc];
    float f_c;
    char pad_10[0xc];
    float f_1c;
    float Havok_FUN_00ad5500(float x) const;
};

float Havok_S0ad5500::Havok_FUN_00ad5500(float x) const
{
    float r = (x - f_c) * f_1c;
    return r;
}

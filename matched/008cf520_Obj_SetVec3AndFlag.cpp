// STATUS: MATCH
// DOES: [Weapons] Sets the byte at offset 0x444 of the object to 1 and copies 12 bytes from the given record to the object (offset 0x430); used by sr::OrderFormProjectile::ApplyToProjectile.
// FLAGS: /O2 /Gy /EHsc
struct Vec3Obj {
    char pad_0[0x430];
    float f430;
    float f434;
    float f438;
    char pad_43c[8];
    unsigned char flag444;
    void SetVec3AndFlag(float* param_1);
};

// FUNCTION: 008cf520
void Vec3Obj::SetVec3AndFlag(float* param_1)
{
    flag444 = 1;
    f430 = param_1[0];
    f434 = param_1[1];
    f438 = param_1[2];
}

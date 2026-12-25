// STATUS: MATCH
// DOES: [Combat] Sets the byte at offset 0x9c of the object to 1 and copies 12 bytes from the given record to the object (offset 0x90); used by FireShell.
// FLAGS: /O2 /Gy /EHsc
struct Vec3Flagged {
    char pad_0[0x90];
    float f90;
    float f94;
    float f98;
    unsigned char flag9c;
    void SetVec3Flagged(float* param_1);
};

// FUNCTION: 008cf730
void Vec3Flagged::SetVec3Flagged(float* param_1)
{
    flag9c = 1;
    f90 = param_1[0];
    f94 = param_1[1];
    f98 = param_1[2];
}

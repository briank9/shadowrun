// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [UI] Sets a 4x4 matrix to no change.
// NAME: XuiMatrix_SetIdentity
struct Mat4 {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
};

// FUNCTION: 00b74574
void __stdcall Mat4_SetIdentity(Mat4* m)
{
    m->f04 = m->f08 = m->f0c = m->f10 = m->f18 = m->f1c = m->f20 = m->f24 = m->f2c = m->f30 = m->f34 = m->f38 = 0.0f;
    m->f00 = m->f14 = m->f28 = m->f3c = 1.0f;
}

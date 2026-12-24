// STATUS: MATCH
// DOES: [Objects] Writes the data of a device with standard values.
// NAME: sr::Device::SaveDefaults
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Write(void* p, int n);
};
void __cdecl Archive_WriteStateHeader(Archive* a, int x);   // 0x8dc220
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct __declspec(align(16)) Mat43 {
    float m[12];
};

// FUNCTION: 008ce330
void Serial_WriteVectorBlock(Archive* a, int x)
{
    Archive_WriteStateHeader(a, x);
    Mat43 mat;
    mat.m[0] = g_one; mat.m[1] = g_zero; mat.m[2] = g_zero;
    mat.m[3] = g_zero; mat.m[4] = g_one; mat.m[5] = g_zero;
    mat.m[6] = g_zero; mat.m[7] = g_zero; mat.m[8] = g_one;
    mat.m[9] = g_zero; mat.m[10] = g_zero; mat.m[11] = g_zero;
    bool b = false;
    Vec3 v = ZeroVec();
    float f = 0.0f;
    double d = 0.0;
    a->Write(&mat, 0x30);
    a->Write(&mat, 0x30);
    a->Write(&b, 1);
    a->Write(&v, 0xc);
    a->Write(&v, 0xc);
    a->Write(&v, 0xc);
    a->Write(&v, 0xc);
    a->Write(&f, 4);
    a->Write(&d, 8);
}

// STATUS: 16.4% sphere loop + transform; stack layout/call args differ
// FUNCTION: 00a5f480
// FLAGS: /O2 /Gy
struct __declspec(align(16)) SphereData {
    float x, y, z, w;
    float r;
    int m_id;
    int pad18[2];
    int m_id2;
    int pad24[7];
    int m_40;
};

struct Output {
    virtual void process(void* p2, SphereData* s);
};

struct Input {
    char pad0[0x8];
    float* m_rot;
};

extern "C" int __cdecl hk_00a5f1a0(void* p1, char* shapes, int num, int* ids);
extern "C" int __cdecl hk_00a5eb70(SphereData* out, char* shapes, int* ids, float* vals, int count, void* p1);

struct hkMultiSphereShape {
    char pad0[0x10];
    int m_num;
    char pad14[0xc];
    char m_shapes[1];
    void vf03(void* p1, Input* in, Output* out);
};

void hkMultiSphereShape::vf03(void* p1, Input* in, Output* out) {
    int ids[8];
    float vals[12];
    SphereData s;
    int count = hk_00a5f1a0(p1, m_shapes, m_num, ids);
    while (count != 0) {
        s.m_id = -1;
        s.m_id2 = -1;
        s.r = 1.0f;
        s.m_40 = 0;
        int idx = hk_00a5eb70(&s, m_shapes, ids, vals, count, p1);
        float* m = in->m_rot;
        float x = s.x, y = s.y, z = s.z;
        s.x = m[0] * x + m[4] * y + m[8] * z;
        s.y = m[1] * x + m[5] * y + m[9] * z;
        s.z = m[2] * x + m[6] * y + m[10] * z;
        s.w = 0.0f;
        out->process(in, &s);
        ids[idx] = ids[count - 1];
        vals[idx] = vals[count - 1];
        --count;
    }
}

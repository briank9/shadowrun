// STATUS: 27.1% constraint loop with aligned Vec4; call signatures/stack layout differ
// FUNCTION: 00b449a0
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct Constraint {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual int getType();
    char pad4[0x1c];
    float m_20[16];
    float m_60[16];
    char pada0[0xc];
    int m_ac;
};

struct Elem {
    char pad0[0xc];
    Constraint* m_c;
};

struct Table {
    char pad0[0x10];
    int m_10;
};

struct World {
    char pad0[0x14];
    Elem** m_elems;
    char pad18[0x8];
    Table* m_table;
};

extern "C" void __cdecl matToQuat(const float* m, Vec4* q);
extern "C" void __cdecl quatMul(const Vec4* a, const Vec4* b, Vec4* out);
extern "C" void __cdecl vec4CrossDot(const Vec4* a, const Vec4* b, Vec4* out);
extern "C" void __cdecl hk_00b3de40(const Vec4* a, const Vec4* b, int* out);
extern "C" void __cdecl quatToMat(const Vec4* q, float* m);
extern "C" void __cdecl callWithOffset20(const float* m);

void hk_00b449a0(World* w, char* base) {
    int count = w->m_table->m_10;
    for (int i = 0; i < count; ++i) {
        if (i != 0) {
            Elem* e = w->m_elems[i - 1];
            if (e) {
                Constraint* c = e->m_c;
                char* slot = base + i * 0x30;
                int t = c->getType();
                if (t == 2) {
                    Vec4 q1, q2, q3, q4;
                    matToQuat(c->m_20, &q1);
                    matToQuat(c->m_60, &q2);
                    quatMul((const Vec4*)(slot + 0x10), &q1, &q3);
                    vec4CrossDot(&q2, &q3, &q4);
                    Vec4 id;
                    id.x = 1.0f; id.y = 0.0f; id.z = 0.0f; id.w = 0.0f;
                    int out;
                    hk_00b3de40(&id, &q4, &out);
                    c->m_ac = out;
                } else if (t == 7) {
                    float mat[15];
                    quatToMat((const Vec4*)(slot + 0x10), mat);
                    callWithOffset20(mat);
                }
            }
        }
    }
}

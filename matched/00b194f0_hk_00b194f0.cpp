// STATUS: 13.8% 477B vs 513B reg alloc and push order diff
// FUNCTION: 00b194f0
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) B194_Vec4 {
    float x, y, z, w;
};

struct B194_Body {
    char pad00[0xa0];
    char padA0[8];
    unsigned char m_type;
};

struct B194_Constraint {
    float m_00;
    B194_Body* m_entities[2];
    float m_0c;
    int pad10;
    unsigned short m_14;
    unsigned char m_16;
    char pad17;
    void* m_18;
    int pad1C;
    B194_Vec4 m_20;
    B194_Vec4 m_30;
};

struct B194_Params {
    B194_Vec4 m_00;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
};

struct B194_Out {
    int pad00;
    float m_04;
    float m_08;
};

struct B194_Array {
    B194_Body** m_data;
    int m_size;
};

extern "C" void __cdecl hk_00ae16a0(B194_Vec4* p0, float p1, B194_Params* p2, char* e0, char* e1, void* p5, B194_Out* out);

static inline void pushBody(B194_Array* arr, B194_Body* b) {
    arr->m_data[arr->m_size++] = b;
}

void __cdecl hk_00b194f0(int, B194_Constraint* c, float dt, B194_Array* out) {
    B194_Params p;
    p.m_00.x = c->m_30.x;
    p.m_00.y = c->m_30.y;
    p.m_00.z = c->m_30.z;
    p.m_00.w = c->m_30.w;
    p.m_18 = c->m_0c;
    p.m_1c = 0.1f;
    p.m_20 = dt;
    p.m_10 = (float)(c->m_14 * (1.0 / 256.0));
    p.m_14 = (float)(c->m_16 * (1.0 / 128.0));

    B194_Body* b0 = c->m_entities[0];
    B194_Body* b1 = c->m_entities[1];
    B194_Out res;
    hk_00ae16a0(&c->m_20, c->m_00, &p, (char*)b0 + 0xa0, (char*)b1 + 0xa0, c->m_18, &res);

    bool fixed0 = (b0->m_type == 7 || b0->m_type == 6);
    bool fixed1 = (b1->m_type == 7 || b1->m_type == 6);

    if (res.m_04 < 0.0f && res.m_08 < 0.0f) {
        if (!fixed0) pushBody(out, b0);
        if (!fixed1) pushBody(out, b1);
    } else if (res.m_04 < 0.0f && res.m_08 >= 0.0f) {
        if (!fixed0) pushBody(out, b0);
        else pushBody(out, b1);
    } else if (res.m_04 >= 0.0f && res.m_08 < 0.0f) {
        if (fixed1) pushBody(out, b0);
        else pushBody(out, b1);
    } else {
        if (!fixed0 && (fixed1 || res.m_04 <= res.m_08)) pushBody(out, b0);
        else pushBody(out, b1);
    }
}

// FUNCTION: 0x00aae180
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
extern "C" float __cdecl sqrtf(float);

struct Vec4 {
    float x, y, z, w;
};

struct Obj_00aae180 {
    int m_pad0;
    float m_f4;
    char m_pad8[0x18];
    Vec4 m_v;
    int m_pad30;
    float m_len;

    void set(const Vec4* v, float f);
};

void Obj_00aae180::set(const Vec4* v, float f) {
    m_v.x = v->x;
    m_v.y = v->y;
    m_v.z = v->z;
    m_v.w = v->w;
    m_len = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    m_f4 = f;
}

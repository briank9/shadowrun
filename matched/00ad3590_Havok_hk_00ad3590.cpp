// FUNCTION: 0x00ad3590
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct Src {
    char pad[0x10];
    float x, y, z;
};

struct hk_00ad3590_Obj {
    char pad[0x20];
    Vec4 m_n;
    void accumSub(const Src* s, int, int, int, int, Vec4* out);
};

void hk_00ad3590_Obj::accumSub(const Src* s, int, int, int, int, Vec4* out) {
    Vec4 n = m_n;
    float d = n.y * s->y + n.x * s->x + n.z * s->z;
    Vec4 scaled;
    scaled.x = d * n.x;
    scaled.y = d * n.y;
    scaled.z = d * n.z;
    scaled.w = d * n.w;
    out->x -= n.x - scaled.x;
    out->y -= n.y - scaled.y;
    out->z -= n.z - scaled.z;
    out->w -= n.w - scaled.w;
}

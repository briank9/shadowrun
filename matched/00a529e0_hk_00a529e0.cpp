// STATUS: 4.7% closest point on segment; x87 stack scheduling differs
// FUNCTION: 00a529e0
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

void hk_00a529e0(const Vec4* p, const Vec4* a, const Vec4* b, Vec4* out) {
    float pax = a->x - p->x;
    float pay = a->y - p->y;
    float paz = a->z - p->z;
    float abx = b->x - a->x;
    float aby = b->y - a->y;
    float abz = b->z - a->z;
    float abw = b->w - a->w;
    float denom = abx * abx + aby * aby + abz * abz;
    float num = -(abx * pax + aby * pay + abz * paz);
    if (num <= 0.0f) {
        out->x = a->x;
        out->y = a->y;
        out->z = a->z;
        out->w = a->w;
        return;
    }
    if (num >= denom) {
        out->x = b->x;
        out->y = b->y;
        out->z = b->z;
        out->w = b->w;
        return;
    }
    float t = num / denom;
    out->x = a->x + abx * t;
    out->y = a->y + aby * t;
    out->z = a->z + abz * t;
    out->w = a->w + abw * t;
}

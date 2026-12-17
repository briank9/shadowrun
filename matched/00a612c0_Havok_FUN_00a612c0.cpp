// STATUS: 47.7% x87 compare form differs (original fcomp [0.0 const] with test ah,0x41, no jp)
// FLAGS: /O2 /Gy
struct Vec4f { float x, y, z, w; };
struct Obj {
    char pad_0[0x17];
    bool flag;
    char pad_18[0x50 - 0x18];
    Vec4f v;
    void SetFromVec(const Vec4f* s);
};
extern const float g_k_a612c0;

// FUNCTION: 00a612c0
void Obj::SetFromVec(const Vec4f* s) {
    float d = s->x * s->x + s->y * s->y + s->z * s->z;
    flag = (d > g_k_a612c0) ? true : false;
    v.x = s->x; v.y = s->y; v.z = s->z; v.w = s->w;
}

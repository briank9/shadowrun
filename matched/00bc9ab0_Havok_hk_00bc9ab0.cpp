// STATUS: 4.2% double-time check + Quat slerp
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Quat {
    float x, y, z, w;
    void __thiscall slerp(const Quat& a, const Quat& b, float t);
};
struct Obj {
    char pad0[0xb0];
    Quat q0;
    Quat q1;
    double startTime;
    char padD8[0x10];
    float duration;
    void __thiscall eval(Quat* out, double time);
};
// FUNCTION: 00bc9ab0
void __thiscall Obj::eval(Quat* out, double time) {
    if (time >= startTime + (double)duration) {
        out->x = q1.x;
        out->y = q1.y;
        out->z = q1.z;
        out->w = q1.w;
        return;
    }
    Quat tmp;
    tmp.slerp(q0, q1, (float)(time - startTime) / duration);
    *out = tmp;
}

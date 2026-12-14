// STATUS: 54.2% structure/frame/calls match; x87 operand-load order differs in the x-row z-term of the inverse-rotate loop and in the first product of the cross (shifts all later rows by 2 bytes)
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkRotation;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setCross(const hkVector4& a, const hkVector4& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; w = 0.0f; }
    void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    void setRotatedDir(const hkRotation& r, const hkVector4& d);
    void setTransformedPos(const hkTransform& t, const hkVector4& p);
    void setRotatedDir2(const hkTransform& t, const hkVector4& d);
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct hkTransform {
    hkRotation r;
    hkVector4 t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};
struct hkSweptTransform { int d; };
void lerp2Ha(const hkSweptTransform& st, hkReal t, hkReal tAddOn, hkTransform& out);

struct Motion {
    char pad0[0x40];
    hkSweptTransform swept;
    char pad44[0x3c];
    hkVector4 pos;
};
struct TimeInfo { hkReal t0; hkReal f4; hkReal f8; };
struct Input {
    Motion* m0;
    Motion* m1;
    int pad8[3];
    hkReal f14;
    int pad18[2];
    hkVector4 v20;
    hkVector4 v30;
    TimeInfo* info;
    int pad44[3];
    hkVector4 v50;
    hkVector4 src[2];
};
struct Output {
    hkTransform t0;
    hkTransform t1;
    hkTransform t2;
    hkVector4 c0;
    hkVector4 d0;
    hkVector4 e0;
    hkVector4 f0;
    hkVector4 p100;
};

// FUNCTION: 00b11a30
void FUN_00b11a30(Input* in, hkReal dt, Output* out)
{
    const TimeInfo* ti = in->info;
    hkReal t = ti->f8 * dt;
    lerp2Ha(in->m0->swept, ti->t0, t, out->t0);
    lerp2Ha(in->m1->swept, ti->t0, t, out->t1);
    out->t2.setMulInverseMul(out->t0, out->t1);
    out->c0.setRotatedDir(out->t2.r, in->v20);
    out->d0.setTransformedPos(out->t2, in->v30);
    out->c0.w = -in->f14;
    const hkVector4& p0 = in->m0->pos;
    hkRotation rr = out->t0.r;
    hkVector4 v[2];
    hkVector4 d;
    hkVector4 c;
    int i = 1;
    do {
        const hkVector4& s = in->src[i];
        hkReal x = s.x, y = s.y, z = s.z;
        hkVector4& o = v[i];
        o.x = rr.c0.x * x + rr.c0.y * y + rr.c0.z * z;
        o.y = rr.c1.x * x + rr.c1.y * y + rr.c1.z * z;
        o.z = rr.c2.x * x + rr.c2.y * y + rr.c2.z * z;
        o.w = 0.0f;
    } while (--i >= 0);
    out->f0.setSub4(v[1], v[0]);
    out->p100.setTransformedPos(out->t2, in->m1->pos);
    d.setSub4(out->p100, p0);
    c.setCross(d, v[0]);
    hkVector4& e = out->e0;
    e.setRotatedDir2(out->t0, in->v50);
    e.sub4(c);
}

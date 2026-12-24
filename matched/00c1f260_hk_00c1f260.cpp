// STATUS: 36.3% no filler; double locals for the weights and squares; left: copy counts on the x87 stack in the search loop and the difference of the two roots
// FLAGS: /O2 /Gy
#include <math.h>

struct C1F2_State {
    char pad00[0x60];
    float f60;
    float f64;
    float f68;
    char pad6C[0x08];
    float f74;
    float f78;
    float f7c;
    float f80;
    float f84;
    float f88;
    float f8c;
    float f90;
    float f94;
    float f98;
};

struct C1F2_Out {
    char pad00[0x08];
    float f08;
    char pad0C[0x10];
    float f1c;
    float f20;
};

struct hkSimdReal { float m_real; __forceinline hkSimdReal(const float& v) : m_real(v) {} __forceinline operator float() const { return m_real; } };
__forceinline float lerp2(float a, float wa, float b, float wb) { return a * wa + b * wb; }
__forceinline float sq2(double a, double b) { return float(a * a + b * b); }
__forceinline float dd(double a, double c, double b, double d) { return float(a * c + b * d); }
struct V2 { float x, y; __forceinline V2() {} __forceinline V2(float a, float b) : x(a), y(b) {}
  __forceinline float& operator()(int i) { return (&x)[i]; } __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline float X() const { return x; } __forceinline float Y() const { return y; }
  __forceinline double D() const { return x; } __forceinline double E() const { return y; }
  static __forceinline float R(float v) { return v; }
  __forceinline const float* A() const { return &x; }
  __forceinline hkSimdReal S(int i) const { return hkSimdReal((&x)[i]); }
  __forceinline float dot(const V2& a) const { return x * a.x + y * a.y; }
  __forceinline float lsq() const { double a = x; double b = y; return float(a * a + b * b); } };
// FUNCTION: 00c1f260 ?hk_00c1f260@@YAXPAUC1F2_State@@PAUC1F2_Out@@PBM@Z
static __declspec(noinline) void hk_00c1f260(C1F2_State* s, C1F2_Out* out, const float* tbl) {
    float a = float(s->f94 * s->f84);
    float b = float(s->f90 * s->f80);
    out->f1c = float(a);
    out->f20 = float(b);
    double aa = a, bb = b;
    if (aa * aa + bb * bb < 1.0f) {
        s->f98 = 0.0f;
        return;
    }

    int i = 0;
    V2 cur;
    cur.x = float(tbl[17] * a);
    V2 prev; prev.x = 0.0f; prev.y = 0.0f;
    float prevLenSq = 0.0f;
    cur.y = float(tbl[0] * b);
    float lenSq = cur.lsq();
    while (!(lenSq > 1.0f)) {
        i++;
        if (i >= 16) break;
        prevLenSq = lenSq;
        prev.x = cur.x;
        prev.y = cur.y;
        cur.x = cur.x * tbl[16];
        cur.y = float(tbl[i] * b);
        lenSq = cur.lsq();
    }
    float d1 = float(sqrtf(lenSq) - 1.0f);
    float d0 = float(sqrtf(prevLenSq) - 1.0f);
    float inv = float(1.0f / (d1 - d0));
    double w1 = float(-d0 * inv);
    double w0 = float(d1 * inv);
    const double k0 = s->f8c;
    float na = float((cur.x * w1 + prev.x * w0) * k0);
    const double k1 = s->f88;
    float nb = float((cur.y * w1 + prev.y * w0) * k1);
    float dA = s->f84 - na;
    s->f84 = na;
    s->f98 = s->f80 - nb;
    s->f80 = nb;
    float x = float(s->f7c * s->f98 * k1);
    float y = float(s->f74 * dA * k0);
    float inv2 = float(1.0f / (s->f60 * s->f60 + s->f68 * s->f68));
    float sum = x * x + y * y;
    out->f08 = sqrtf(inv2 * sum);
}

void hk_caller(C1F2_State* s, C1F2_Out* o, const float* t, C1F2_State* s2, C1F2_Out* o2, const float* t2) {
    hk_00c1f260(s, o, t);
    hk_00c1f260(s2, o2, t2);
}

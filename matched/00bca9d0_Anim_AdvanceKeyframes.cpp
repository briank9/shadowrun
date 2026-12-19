// STATUS: 40.9% moved static Vec4 z_val into Advance() and flipped rate-step compare; improved from 40.4% (815 vs 812B)
extern const float g_zero;   // 0xf1b18c

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline Vec4 ZeroVec4() { static Vec4 v(g_zero, g_zero, g_zero, g_zero); return v; }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Quat* Slerp(const Quat& a, const Quat& b, float t);   // 0x7d1eb0
};

struct Seg {
    Vec4 a, b;
    float c; int pad;
    double d;
    int e; int pad2[3];
    Seg() {}
    Seg(const Vec4& x, const Vec4& y, double t, float cc, int ee) : a(x), b(y), c(cc), d(t), e(ee) {}
    Seg& operator=(const Seg& o) { a = o.a; b = o.b; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Ring {
    float* data;
    int cap;
    int pad[2];
    int idx;
    float Median(int a, int b);   // 0xbc9b70
    void Push(float v) { int i = idx; data[i] = v; int n = i + 1; idx = (n != cap) ? n : 0; }
};

template<class T> inline T Max(T a, T b) { return a > b ? a : b; }
template<class T> inline T Min(T a, T b) { return a > b ? b : a; }
template<class T> inline T Clamp(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }

struct Tracker {
    int pad0[4];
    Seg prev;          // 0x10
    Seg cur;           // 0x50
    Ring hist;         // 0x90
    int pada4[3];
    Quat rot;          // 0xb0
    Quat target;       // 0xc0
    double time;       // 0xd0
    int padd8[4];
    float rate;        // 0xe8
    float sample;      // 0xec
    int counter;       // 0xf0
    void Advance(double t0, double t1, const Vec4* q, float maxv, char have, float s);
};

// FUNCTION: 00bca9d0
void Tracker::Advance(double t0, double t1, const Vec4* q, float maxv, char have, float s)
{
    float dt = (float)(t1 - t0);
    if (dt < 0.0f) dt = 0.0f;
    if (s != 0.0f) hist.Push(dt);
    Quat r;
    if (t1 >= rate + time) {
        r = target;
    } else {
        Quat tmp;
        tmp.Slerp(rot, target, (float)(t1 - time) / rate);
        r = tmp;
    }
    rot = r;
    float elapsed = (float)(t1 - time);
    time = t1;
    static Vec4 z_val(g_zero, g_zero, g_zero, g_zero);
    Vec4 z = z_val;
    prev = cur;
    cur = Seg(*q, z, t0, dt, counter++);
    float m = s;
    if (!have) m = hist.Median(7, 0x11);
    float v = (float)(m * 2.8);
    float x;
    if (v < maxv) x = maxv;
    else { x = v; if (x > 0.15f) x = 0.15f; }
    if (x < 0.07f) x = 0.07f; else if (x > 0.15f) x = 0.15f;
    sample = m;
    float c = rate;
    float e75 = elapsed;
    double xd = x;
    if (x < c) { float n = (float)(c - e75 * 75.0); rate = n; if (n >= xd) x = n; }
    else { float n = (float)(c + e75 * 75.0); rate = n; if (n <= xd) x = n; }
    rate = x;
    target = *(const Quat*)q;
}

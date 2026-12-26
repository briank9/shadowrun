// STATUS: MATCH
// DOES: [Network] Takes in a new angle from the network: notes the time step, starts a blend from the shown angle and adapts the blend time.
// NAME: AngleTrack_AddSample
#include <math.h>
#pragma intrinsic(fabs)

struct Angle {
    float v;
    Angle() {}
    Angle(float x) : v(x) {}
    Angle& operator=(const Angle& o) { v = o.v; return *this; }
    Angle& lerpShortest(const Angle& a, const Angle& b, float t);
};

struct Sample {
    float a;
    float r;
    float dt;
    double time;
    int seq;
    Sample() {}
    __forceinline void Assign(const Sample& o) { a = o.a; { float& q = r; q = o.r; } time = o.time; dt = o.dt; seq = o.seq; }
    Sample(float a_, float r_, float d, double t, int s) : a(a_), r(r_), dt(d), time(t), seq(s) {}
    Sample& operator=(const Sample& o) { a = o.a; r = o.r; time = o.time; dt = o.dt; seq = o.seq; return *this; }
};

struct Ring {
    float* data;
    int capacity;
    int pad_8;
    int pad_c;
    int index;
    void Push(float v) { int i = index; data[i] = v; int n = i + 1; index = n != capacity ? n : 0; }
    float MedianVariance(int a, int b);
};

float __cdecl Math_ModFloat(float);
extern const float g_eps;

struct Track {
    char pad_0[0x10];
    Sample prev;      // 0x10
    Sample cur;       // 0x30
    Ring hist;        // 0x50
    Angle angle;      // 0x64
    Angle target;     // 0x68
    int pad_6c;
    double lastT;     // 0x70
    int pad_78[4];
    float blend;      // 0x88
    float var;        // 0x8c
    int count;        // 0x90
    void Advance(double now, double t, const Angle* val, float limit, bool flag, float v);
};

// FUNCTION: 00bca6d0
void Track::Advance(double now, double t, const Angle* val, float limit, bool flag, float v)
{
    float d = (float)(t - now);
    if (v == 0.0f) hist.Push(d);
    {
    Angle a;
    if (t >= blend + lastT) {
        float x = (float)(t - (cur.dt + cur.time + blend));
        if (x < -0.5f) x = -0.5f;
        else if (x > 0.5f) x = 0.5f;
        a.v = Math_ModFloat((float)(cur.r * (double)x + cur.a));
    } else {
        a.lerpShortest(angle, target, (float)((float)(t - lastT) / blend));
    }
    angle = a;
    }
    float dT = (float)(t - lastT);
    lastT = t;
    float dn = (float)(now - cur.time);
    float rate = 0.0f;
    if (!(fabsf(dn) <= g_eps))
        rate = Math_ModFloat(Angle(val->v - cur.a).v) / dn;
    prev = cur;
    cur.Assign(Sample(val->v, rate, d, now, count++));
    var = v;
    if (!flag) var = hist.MedianVariance(7, 0x11);
    float m = (float)(var * (double)2.8f);
    if (m < limit) m = limit;
    else if (m > 0.15f) m = 0.15f;
    if (m < 0.07f) m = 0.07f;
    else if (m > 0.15f) m = 0.15f;
    if (m < blend) {
        blend = (float)(blend - dT * 75.0);
        blend = (blend < m) ? m : blend;
    } else {
        blend = (float)(dT * 75.0 + blend);
        blend = (blend > m) ? m : blend;
    }
    target = *val;
}

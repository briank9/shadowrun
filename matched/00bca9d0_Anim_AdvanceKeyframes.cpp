// STATUS: MATCH
// DOES: [Animation] Takes a new rotation sample for a moving object: moves the shown rotation toward the last target, stores the sample and sets the next blend time from the timing jitter.
extern const float g_zero;   // 0xf1b18c

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    static const Vec4& Zero() { static Vec4 v(g_zero, g_zero, g_zero, g_zero); return v; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Quat& Slerp(const Quat& a, const Quat& b, float t);   // 0x7d1eb0
};
struct RotSample {
    Quat rot;
    Vec4 velocity;
    float dt;
    double time;
    int frame;
    RotSample() {}
    RotSample(const Quat& q, const Vec4& v, float d, double t, int f) : rot(q), velocity(v), dt(d), time(t), frame(f) {}
    RotSample& operator=(const RotSample& o) { rot = o.rot; velocity = o.velocity; time = o.time; dt = o.dt; frame = o.frame; return *this; }
};
struct Ring {
    float* data;
    int capacity;
    int pad_8;
    int pad_c;
    int index;
    float MedianVariance(int a, int b);   // 0xbc9b70
    void Push(float v) { int i = index; data[i] = v; ++i; index = i != capacity ? i : 0; }
};
struct RotationTrack {
    char pad_0[0x10];
    RotSample prev;     // +0x10
    RotSample cur;      // +0x50
    Ring ring;          // +0x90
    char pad_a4[12];
    Quat start;         // +0xb0
    Quat target;        // +0xc0
    double lastTime;    // +0xd0
    char pad_d8[16];
    float blend;        // +0xe8
    float variance;     // +0xec
    int frames;         // +0xf0
    void Advance(double t0, double t1, const Quat& input, float limit, bool fixed, float sample);
};

// FUNCTION: 00bca9d0
void RotationTrack::Advance(double t0, double t1, const Quat& input, float limit, bool fixed, float sample)
{
    float dt = (float)(t1 - t0);
    if (dt < 0.0f) dt = 0.0f;
    if (sample != 0.0f) ring.Push(dt);
    {
        Quat q;
        if (t1 >= blend + lastTime) { q = target; }
        else { Quat s; s.Slerp(start, target, (float)(t1 - lastTime) / blend); q = s; }
        start = q;
    }
    float elapsed = (float)(t1 - lastTime);
    lastTime = t1;
    Vec4 zero = Vec4::Zero();
    prev = cur;
    cur = RotSample(input, zero, dt, t0, frames++);
    float v = sample;
    if (!fixed) v = ring.MedianVariance(7, 0x11);
    float m = (float)(v * (double)2.8f);
    if (m < limit) m = limit;
    else if (m > 0.15f) m = 0.15f;
    if (m < 0.07f) m = 0.07f;
    else if (m > 0.15f) m = 0.15f;
    variance = v;
    if (m < blend) {
        blend = (float)(blend - elapsed * 75.0);
        blend = (blend < m) ? m : blend;
    } else {
        blend = (float)(elapsed * 75.0 + blend);
        blend = (blend > m) ? m : blend;
    }
    target = input;
}

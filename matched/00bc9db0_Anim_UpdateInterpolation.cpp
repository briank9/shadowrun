// STATUS: 23.4% Static zero vector guard uses EBX. SSE2 interpolation register allocation and spills differ.
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_zero;                           // 0xf1b18c
extern const float g_one;                            // 0xf1b190
extern const float g_epsilon;                        // 0xf1b174

inline float Clamp(float x, float lo, float hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    float LengthSquared() const { return x * x + y * y + z * z; }
    bool NearEqual(const Vec3&, const Vec3&) const;   // 0x4a8f40
    static Vec3 Advance(const Vec3& p, const Vec3& v, float t) {
        return Vec3(v.x * t + p.x, v.y * t + p.y, v.z * t + p.z);
    }
    static Vec3 Interpolate(const Vec3& p, const Vec3& q, float t) {
        float s = g_one - t;
        return Vec3(p.x * s + q.x * t, p.y * s + q.y * t, p.z * s + q.z * t);
    }
};

struct Sample {
    Vec3 pos;
    Vec3 velocity;
    float dt;
    double time;
    int frame;
    Sample() {}
    Sample(const Vec3& p, const Vec3& r, float d, double t, int f) : pos(p), velocity(r), dt(d), time(t), frame(f) {}
    Sample& operator=(const Sample& o) { pos = o.pos; velocity = o.velocity; time = o.time; dt = o.dt; frame = o.frame; return *this; }
};

struct Ring {
    float* data;
    int capacity;
    int pad_8;
    int pad_c;
    int index;
    float MedianVariance(int a, int b);                // 0xbc9b70
    void Push(float v) { int i = index; data[i] = v; int n = i + 1; index = n != capacity ? n : 0; }
};

struct History {
    char pad_0[0x10];
    Sample cur;
    char pad_40[0x10];
    Sample prev;
    Ring ring;
    Vec3 startPos;
    Vec3 targetPos;
    double lastTime;
    char pad_b8[8];
    bool smoothing;
    char pad_c1[7];
    float smoothTime;
    float blend;
    float variance;
    int frames;
    double lastTick;
    double remaining;
    int count;
    double totalTime;
    int totalCount;

    void Tick(double t) {
        if (lastTick > 0.0) {
            double elapsed = t - lastTick;
            remaining -= elapsed;
            totalTime += elapsed;
        }
        lastTick = t;
        if (remaining <= 0.0) {
            remaining = 1.0;
            count = 0;
        }
    }
    void Anim_UpdateInterpolation(double t0, double t1, const Vec3&, float, bool, float);
};

// FUNCTION: 00bc9db0
void History::Anim_UpdateInterpolation(double t0, double t1, const Vec3& input, float limit,
                                       bool fixed, float sample) {
    float dt = float(t1 - t0);
    Vec3 p = input;
    Vec3 delta = p - startPos;
    if (sample == 0.0f)
        ring.Push(dt);

    Vec3 next;
    if (t1 >= blend + lastTime) {
        float time = Clamp(float(t1 - (cur.dt + cur.time + blend)), -0.5f, 0.5f);
        next = Vec3::Advance(cur.pos, cur.velocity, time);
    } else {
        float t = float(t1 - lastTime) / blend;
        next = Vec3::Interpolate(startPos, targetPos, t);
        Tick(t1);
    }
    startPos = next;
    float elapsed = float(t1 - lastTime);
    lastTime = t1;
    elapsed = Clamp(elapsed, 0.0333f, 0.5f);

    Vec3 velocity = Vec3::Zero();
    float interval = Clamp(float(t0 - cur.time), 0.0333f, 0.5f);
    if (smoothing) {
        Vec3 predicted = Vec3::Advance(startPos, cur.velocity, elapsed);
        float t = smoothTime * 4.0f;
        if (t < 0.0f) t = 0.0f;
        else if (t > 1.0f) t = 1.0f;
        t = 3.0f * t * t - 2.0f * t * t * t;
        p = Vec3::Interpolate(predicted, p, t);
        if (smoothTime > 0.25f)
            smoothing = false;
        smoothTime += elapsed;
        velocity = cur.velocity;
    } else if (!(fabsf(interval) <= g_epsilon)) {
        velocity = (p - cur.pos) * (1.0f / interval);
    }

    prev = cur;
    cur = Sample(p, velocity, dt, t0, frames++);
    variance = sample;
    if (!fixed)
        variance = ring.MedianVariance(7, 0x11);
    float m = variance * 2.8f;
    if (m < limit) m = limit;
    else if (m > 0.15f) m = 0.15f;
    m = Clamp(m, 0.07f, 0.15f);
    if (smoothing)
        m = 0.1f;
    if (m < blend) {
        blend -= elapsed * 75.0f;
        blend = blend < m ? m : blend;
    } else {
        blend += elapsed * 75.0f;
        blend = blend > m ? m : blend;
    }
    blend = Clamp(blend, 0.07f, 0.15f);
    if (cur.velocity.NearEqual(Vec3::Zero(), Vec3(0.1f, 0.1f, 0.1f)) &&
        delta.LengthSquared() < 0.04 && !smoothing)
        targetPos = startPos;
    else
        targetPos = p;
    Tick(t1);
    ++count;
    ++totalCount;
}

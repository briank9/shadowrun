// STATUS: MATCH
// 00bc9290 is the same position code on its own, 00bca6d0 the version for one angle (both MATCH).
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
    void SetLerp(const Vec3& a, const Vec3& b, float t) { float s = g_one - t; x = a.x * s + b.x * t; y = a.y * s + b.y * t; z = a.z * s + b.z * t; }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
    float LengthSquared() const { return x * x + y * y + z * z; }
    bool NearEqual(const Vec3&, const Vec3&) const;   // 0x4a8f40
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline Vec3 operator*(const Vec3& a, float f) { Vec3 r; r.x = a.x * f; r.y = a.y * f; r.z = a.z * f; return r; }
inline void ClampTo(float& x, float lo, float hi) { if (x < lo) x = lo; else if (x > hi) x = hi; }
inline float LenSq(Vec3 v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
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
inline Vec3 Advance(const Vec3& p, const Vec3& v, float t) {
    return Vec3(v.x * t + p.x, v.y * t + p.y, v.z * t + p.z);
}
inline Vec3 Lerp(const Vec3& p, const Vec3& q, float t) {
    float s = g_one - t;
    return Vec3(p.x * s + q.x * t, p.y * s + q.y * t, p.z * s + q.z * t);
}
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
    Sample cur;             // +0x10
    char pad_40[0x10];
    Sample prev;            // +0x50
    Ring ring;              // +0x80
    Vec3 startPos;          // +0x94
    Vec3 targetPos;         // +0xa0
    double lastTime;        // +0xb0
    char pad_b8[8];
    bool smoothing;         // +0xc0
    char pad_c1[7];
    float smoothTime;       // +0xc8
    float blend;            // +0xcc
    float variance;         // +0xd0
    int frames;             // +0xd4
    double lastTick;        // +0xd8
    double remaining;       // +0xe0
    int count;              // +0xe8
    double totalTime;       // +0xf0
    int totalCount;         // +0xf8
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
    __forceinline Vec3 PositionAt(double t) {
        if (t >= blend + lastTime) {
            float u = (float)(t - (cur.dt + cur.time + blend));
            if (u < -0.5f) u = -0.5f;
            else if (u > 0.5f) u = 0.5f;
            return Advance(cur.pos, cur.velocity, u);
        }
        float s = (float)(t - lastTime) / blend;
        Vec3 r = Lerp(startPos, targetPos, s);
        Tick(t);
        return r;
    }
    void Anim_UpdateInterpolation(double t0, double t1, const Vec3&, float, bool, float);
};
// FUNCTION: 00bc9db0
void History::Anim_UpdateInterpolation(double t0, double t1, const Vec3& input, float limit,
bool fixed, float sample) {
  Vec3 p = input;
  Vec3 delta = p - startPos;
  float dt = (float)(t1 - t0);
  if (sample == 0.0f) ring.Push(dt);
  startPos = PositionAt(t1);
  float elapsed = (float)(t1 - lastTime);
  lastTime = t1;
  ClampTo(elapsed, 0.0333f, 0.5f);
  Vec3 velocity = Vec3::Zero();
  float interval = (float)(t0 - cur.time);
  ClampTo(interval, 0.0333f, 0.5f);
  if (smoothing) {
    velocity = cur.velocity;
    Vec3 predicted = Advance(startPos, velocity, elapsed);
    float t = smoothTime * 4.0f;
    if (t < 0.0f) t = 0.0f;
    else if (t > 1.0f) t = 1.0f;
    t = 3.0f * t * t - 2.0f * t * t * t;
    p.SetLerp(predicted, p, t);
    if (smoothTime > 0.25f) smoothing = false;
    // FILLER: same statement in both arms, raises the use count of elapsed so it is allocated before velocity
    if (smoothing) smoothTime += elapsed;
    else smoothTime += elapsed;
  }
  else if (!(fabsf(interval) <= g_epsilon)) {
    velocity = (p - cur.pos) * (1.0f / interval);
  }
  prev = cur;
  cur = Sample(p, velocity, dt, t0, frames++);
  variance = sample;
  if (!fixed) variance = ring.MedianVariance(7, 0x11);
  float m = (float)(variance * 2.8f);
  if (m < limit) m = limit;
  else if (m > 0.15f) m = 0.15f;
  if (m < 0.07f) m = 0.07f;
  else if (m > 0.15f) m = 0.15f;
  if (smoothing) m = 0.1f;
  if (m < blend) {
    // FILLER: same statement in both arms, raises the use count of elapsed so it is allocated before velocity
    if (m > 0.0f) blend = (float)(blend - elapsed * 75.0);
    else blend = (float)(blend - elapsed * 75.0);
    blend = (blend < m) ? m : blend;
  }
  else {
    // FILLER: same statement in both arms, raises the use count of elapsed so it is allocated before velocity
    if (m > 0.0f) blend = (float)(elapsed * 75.0 + blend);
    else blend = (float)(elapsed * 75.0 + blend);
    blend = (blend > m) ? m : blend;
  }
  blend = Clamp(blend, 0.07f, 0.15f);
  if (!cur.velocity.NearEqual(Vec3::Zero(), Vec3(0.1f, 0.1f, 0.1f)) || !(LenSq(delta) < 0.04) || smoothing) targetPos = p;
  else targetPos = startPos;
  double left = remaining;
  if (lastTick > 0.0) {
    double e = t1 - lastTick;
    left -= e;
    totalTime += e;
  }
  lastTick = t1;
  if (left <= 0.0) {
    left = 1.0;
    count = 0;
  }
  remaining = left;
  ++count;
  ++totalCount;
}
// DOES: [Animation] Takes a new position sample for a moving object: moves the shown position by extrapolation or blending, estimates the velocity (or eases into the new path while smoothing), stores the sample and sets the next blend time from the timing jitter.

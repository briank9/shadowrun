// STATUS: MATCH
// DOES: [Network] Puts a tracked position at a place at once and notes it as the newest sample.
// NAME: PositionTrack_Reset
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Sample {
    Vec3 pos;
    Vec3 rot;
    float dt;
    double time;
    int frame;
    Sample() {}
    Sample(const Vec3& p, const Vec3& r, float d, double t, int f) : pos(p), rot(r), dt(d), time(t), frame(f) {}
    Sample& operator=(const Sample& o) { pos = o.pos; rot = o.rot; time = o.time; dt = o.dt; frame = o.frame; return *this; }
};

struct Ring {
    float* data;
    int capacity;
    int pad_8;
    int pad_c;
    int index;
    void Push(float v) { int i = index; data[i] = v; int n = i + 1; index = n != capacity ? n : 0; }
};

struct History {
    char pad_0[0x10];
    Sample cur;
    char pad_40[0x8];
    float f48;
    char pad_4c[0x4];
    Sample prev;
    Ring ring;
    Vec3 startPos;
    Vec3 lastPos;
    char pad_ac[0x4];
    double lastTime;
    char pad_b8[0x14];
    float fcc;
    float fd0;
    int frames;
    void Record(double t0, double t1, const Vec3& p);
};

// FUNCTION: 00bc9160
void History::Record(double t0, double t1, const Vec3& p)
{
    startPos = p;
    lastPos = p;
    lastTime = t1;
    fd0 = 0.0f;
    fcc = f48;
    float dt = (float)(t1 - t0);
    ring.Push(dt);
    int f = frames++;
    cur = Sample(p, cur.rot, dt, t0, f);
    prev = cur;
}

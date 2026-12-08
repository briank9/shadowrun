// STATUS: 91.9% two x87 float copies (f64, f94): our fstp is scheduled after the next independent load
struct Sample {
    float a;      // +0
    float b;      // +4
    float c;      // +8
    double d;     // +10
    int e;        // +18
    Sample& operator=(const Sample& o) { a = o.a; b = o.b; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Ring {
    float* buf;   // +0
    unsigned cap; // +4
    int pad[2];
    unsigned idx; // +10
    void Push(float v) { unsigned i = idx + 1; buf[i - 1] = v; idx = (i == cap) ? 0 : i; }
};

struct Anim {
    int pad_0[3];
    float f0c;        // 0x0c
    Sample prev;      // 0x10
    Sample cur;       // 0x30
    Ring hist;        // 0x50
    float f64;        // 0x64
    float f68;        // 0x68
    int pad_6c;
    double d70;       // 0x70
    int pad_78[4];
    float f88;        // 0x88
    float f8c;        // 0x8c
    int cnt;          // 0x90
    float f94;        // 0x94
    float f98;        // 0x98
    void StartSegment(double t0, double t1, const float* p);
};

// FUNCTION: 00bc96b0
void Anim::StartSegment(double t0, double t1, const float* p)
{
    f64 = *p;
    f68 = *p;
    d70 = t1;
    f8c = 0.0f;
    f88 = f0c;
    float dt = (float)(t1 - t0);
    hist.Push(dt);
    f94 = *p;
    int n = cnt++;
    Sample s;
    s.b = cur.b;
    f98 = 0.0f;
    s.a = *p;
    s.c = dt;
    s.d = t0;
    s.e = n;
    cur = s;
    prev = cur;
}

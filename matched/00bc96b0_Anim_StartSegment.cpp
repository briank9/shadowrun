// STATUS: MATCH (float* pf=&f64; *pf=*p and same for f94 forces fstp before movsd/cnt)
// DOES: [Network] Puts a tracked angle at a value at once and notes it as the newest sample.
// NAME: AngleTrack_Reset
struct Sample {
    float a;
    float b;
    float c;
    double d;
    int e;
    Sample& operator=(const Sample& o) { a = o.a; b = o.b; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Ring {
    float* buf;
    unsigned cap;
    int pad[2];
    unsigned idx;
    void Push(float v) { unsigned i = idx + 1; buf[i - 1] = v; idx = (i == cap) ? 0 : i; }
};

struct Anim {
    int pad_0[3];
    float f0c;
    Sample prev;
    Sample cur;
    Ring hist;
    float f64;
    float f68;
    int pad_6c;
    double d70;
    int pad_78[4];
    float f88;
    float f8c;
    int cnt;
    float f94;
    float f98;
    void StartSegment(double t0, double t1, const float* p);
};

// FUNCTION: 00bc96b0
void Anim::StartSegment(double t0, double t1, const float* p)
{
    float* pf = &f64; *pf = *p;
    f68 = *p;
    d70 = t1;
    f8c = 0.0f;
    f88 = f0c;
    float dt = (float)(t1 - t0);
    hist.Push(dt);
    float* q = &f94; *q = *p;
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

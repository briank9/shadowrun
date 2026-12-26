// STATUS: MATCH
// DOES: [Network] Puts a tracked rotation at a value at once and notes it as the newest sample.
// NAME: QuatTrack_Reset
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct Sample {
  Vec4 pos;
  Vec4 q;
  float dt;
  double time;
  int index;
  Sample& operator=(const Sample& o) {
    pos = o.pos; q = o.q; time = o.time; dt = o.dt; index = o.index; return *this;
  }
};

struct Ring {
  float* buf;       // 0x90
  unsigned size;    // 0x94
  char pad_98[8];
  unsigned pos;     // 0xa0
  char pad_a4[0xc];
  void Push(float v) {
    unsigned i = pos;
    buf[i] = v;
    unsigned n = i + 1;
    pos = n != size ? n : 0;
  }
};

struct Recorder {
  char pad_0[8];
  float f8;
  char pad_c[4];
  Sample prev;      // 0x10
  Sample cur;       // 0x50
  Ring ring;        // 0x90
  Vec4 vb0;         // 0xb0
  Vec4 vc0;         // 0xc0
  double t;         // 0xd0
  char pad_d8[0x10];
  float fe8;
  float fec;
  int count;        // 0xf0
  void Record(double t0, double t1, const Vec4& p);
};

// FUNCTION: 00bc9930
void Recorder::Record(double t0, double t1, const Vec4& p) {
  vb0 = p;
  vc0 = p;
  t = t1;
  float dt = (float)(t1 - t0);
  fe8 = f8;
  fec = 0.0f;
  if (dt < 0.0f) dt = 0.0f;
  ring.Push(dt);
  int c = count++;
  Sample s;
  s.pos = p;
  s.q = cur.q;
  s.dt = dt;
  s.time = t0;
  s.index = c;
  cur = s;
  prev = cur;
}

// STATUS: MATCH
// DOES: [UI] Looks up the display name for a position, falls back to UNNAMED or UNKNOWN in red, and draws the text with a highlight blend that is restarted when the name changes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct Color {
  float r, g, b, a;
  Color() {}
  Color(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; }
  Color(const Color& c) { r = c.r; g = c.g; b = c.b; a = c.a; }
  Color& operator=(const Color& c) { r = c.r; g = c.g; b = c.b; a = c.a; return *this; }
  // the three-argument form decides the operand order of the blend: 1 - t is numbered between g and b
  void Lerp(const Color& from, const Color& to, float t) {
    float inv = 1.0f - t;
    r = to.r * t + from.r * inv;
    g = to.g * t + from.g * inv;
    b = to.b * t + from.b * inv;
    a = to.a * t + from.a * inv;
  }
};
struct Clock { char pad_0[0x30]; double now; };
extern Clock* DAT_0126deec;
extern void* DAT_011e86d8;

char __cdecl Ustr_Compare(int* slot, int value);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct RefStr {
  int p;
  RefStr() : p(0) {}
  ~RefStr() throw() { Release(); }
  void Assign(const wchar_t* s);   // thiscall, 0x467860
  void Release() {
    if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
      Mem_FreeOrRelease(p - 4, DAT_011e86d8);
  }
  // q holds the new pointer; it is read again from o when the old text had to be released
  __forceinline void Set(int& q, const RefStr& o) {
    if (p != 0) {
      if (InterlockedDecrement((long volatile*)(p - 4)) == 0) Mem_FreeOrRelease(p - 4, DAT_011e86d8);
      q = o.p;
    }
    p = q;
    if (q != 0) InterlockedIncrement((long volatile*)(q - 4));
  }
};
struct __declspec(align(16)) Buf48 { float f[12]; };
struct Mat { char pad_0[0x24]; Vec3 pos; };
struct Dec { int DecodeA(); };                 // thiscall, 0x4ea990
struct Entry { char pad_0[0x20]; Dec field_20; };
struct Finder { Entry* Find(const Vec3* v, float r, int flags); };   // thiscall, 0x58ceb0
struct Ctx {
  void Wrap(void* a, int b, int c, void* out);   // thiscall, 0x78cdd0
  void Fmt(int a, void* b, int* c, Color* d, int e, float f);   // thiscall, 0x78d000
};
struct Iface2 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual struct Mat* GetMatrix(struct Buf48* out); };
struct Iface3 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual struct Finder* GetFinder(); };
extern const float g_nearZero;   // 0x00f1e3fc
static __forceinline bool Near(float v) { return (float)fabs(v) <= g_nearZero; }
struct Obj {
  char pad_0[0x18];
  Ctx* field_18;
  char pad_1c[0x1b8 - 0x1c];
  char field_1b8[8];
  int field_1c0;
  int field_1c4;
  int field_1c8;
  int field_1cc;
  Color normal;              // +0x1d0
  Color highlight;           // +0x1e0
  float time1, time2, time3; // +0x1f0
  char pad_1fc[0x2e8 - 0x1fc];
  RefStr shown;              // +0x2e8
  int phase;                 // +0x2ec
  float start;               // +0x2f0
  float length;              // +0x2f4
  bool running;              // +0x2f8

  void Begin(float len) { length = len; running = true; start = (float)DAT_0126deec->now; }
  void Restart() { phase = 0; length = time1; running = true; start = (float)DAT_0126deec->now; }
  __forceinline float Progress() { float r = 0.0f; if (!Near(length)) { r = ((float)DAT_0126deec->now - start) / length; if (r > 1.0f) r = 1.0f; } return r; }
  void ResolveDisplayName(int a, Iface2* p2, Iface3* p3);
};

// FUNCTION: 00903c80
void Obj::ResolveDisplayName(int a, Iface2* p2, Iface3* p3) {
  Finder* fd = p3->GetFinder();
  Buf48 out;
  Mat* m = p2->GetMatrix(&out);
  Vec3 pos; pos.x = m->pos.x; pos.y = m->pos.y; pos.z = m->pos.z;
  Entry* e = fd->Find(&pos, 0.0f, 0);
  RefStr name;
  if (e == 0) e = fd->Find(&pos, 1.0f, 0);
  bool missing = false;
  if (e != 0) {
    Dec* d = &e->field_20;
    if (d->DecodeA() == 0) {
      name.Assign(L"UNNAMED");
      missing = true;
    } else {
      name.Assign((const wchar_t*)d->DecodeA());
    }
  } else {
    name.Assign(L"UNKNOWN");
    missing = true;
  }
  int cur = name.p;
  if (Ustr_Compare(&shown.p, cur)) {
    shown.Set(cur, name);
    Restart();
  }
  Color col;
  if (missing) {
    if (!running) Restart();
    static Color red(1.0f, 0.0f, 0.0f, 1.0f);
    col = red;
  } else {
    col = normal;
  }
  if (running) {
    if (DAT_0126deec->now - start >= length) {
      ++phase;
      if (phase >= 3) running = false;
      switch (phase) {
      case 1: length = time3; start = (float)DAT_0126deec->now; break;
      case 2: length = time2; start = (float)DAT_0126deec->now; break;
      }
    }
    float t = Progress();
    switch (phase) {
    case 1: t = 1.0f; break;
    case 2: t = 1.0f - t; break;
    case 3: t = 0.0f; break;
    }
    col.Lerp(col, highlight, t);
  }
  int buf[2];
  field_18->Wrap(field_1b8, field_1c4, field_1c8, buf);
  field_18->Fmt(field_1cc, buf, &name.p, &col, field_1c0, 1.0f);
}

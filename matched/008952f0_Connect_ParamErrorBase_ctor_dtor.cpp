// STATUS: MATCH
// DOES: [Weapons] Reads two values of the projectile of a weapon once, for aiming.
// NAME: sr::Weapon::LoadProjectileValues
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                                     // 0x1277b08

struct Ent { char pad_0[0x4b0]; Pair team; };
struct Table { Ent* Get(); int d; __forceinline Pair* Team() { Pair* p = &Get()->team; return p; } };                      // 0x77d080
struct Res { char pad_0[0x3d8]; float a; float b; };
Res* __cdecl Res_Load(const Pair* team, ErrorLog* log);   // 0x50cc00

struct Obj {
  char pad_0[0x1c];
  Table tbl;                                              // +0x1c
  char pad_20[0x421 - 0x20];
  bool done;                                              // +0x421
  char pad_422[0x508 - 0x422];
  float x;                                                // +0x508
  float y;                                                // +0x50c
  void Init();
};

// FUNCTION: 008952f0
void Obj::Init() {
  if (!done) {
    Ent* e = tbl.Get();
    x = 0.0f;
    y = 0.0f;
    if (!(e->team == g_NoTeam)) {
      ErrorLog log;
      Res* r = Res_Load(&e->team, &log);
      x = r->b;
      y = r->a;
    }
    done = true;
  }
}

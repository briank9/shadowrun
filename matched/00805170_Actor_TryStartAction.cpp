// STATUS: MATCH
// DOES: [AI] Starts an action: resets its timers and vectors and picks a random delay. If enough time has passed, the ratio of the body is above 0.9 and a random roll passes, it plays move 9 when the ground ahead is free, and adds 3 seconds to the delay.
extern const float g_kA;   // 0xf1b18c
extern const float g_kB;   // 0xf1b990
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_kA, g_kA, g_kA); return v; }
    static const Vec3& One() { static Vec3 v(g_kB, g_kB, g_kB); return v; }
};
struct Vec2 {
    float x, y;
    Vec2(const float& a, float b) { y = b; x = a; }
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
};

int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandF() { int v = Rand_NextWord() & 0xffffff; float f = (float)v * g_randScale; return f; }
float Wrap_GetScaledValue();                 // 0x4662a0

struct Fl { float v; Fl(const Fl& o) : v(o.v) {} };
struct Range {
    float lo, hi;
};
__forceinline float Roll(Range r) { return (r.hi - r.lo) * RandF() + r.lo; }

struct Anim {
    char pad_0[0x138];
    float f138;
    float f13c;
    float f140;
    char pad_144[0x160 - 0x144];
    Fl f160;
    char pad_164[0x178 - 0x164];
    int f178;
    char pad_17c[3];
    bool b17f;
    char pad_180[0x1d8 - 0x180];
    int f1d8;
    void Play(int id, int a, int b, float x, float y);   // 0x952c10
};
struct Res { char pad_0[0x24]; int sub; int* Sub() { return &sub; } };
struct Tgt { void* volatile v; };   // +0 is read as a volatile, as in 0083e6a0 and 00817570
inline bool Valid(void* p) { if (p) return true; return false; }
struct Obj {
  virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007(); virtual void v008(); virtual void v009(); virtual void v00a(); virtual void v00b(); virtual void v00c(); virtual void v00d(); virtual void v00e(); virtual void v00f();
  virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019(); virtual void v01a(); virtual void v01b(); virtual void v01c(); virtual void v01d(); virtual void v01e(); virtual void v01f();
  virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023(); virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029(); virtual void v02a(); virtual void v02b(); virtual void v02c(); virtual void v02d(); virtual void v02e(); virtual void v02f();
  virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039(); virtual void v03a(); virtual void v03b(); virtual void v03c(); virtual void v03d(); virtual void v03e(); virtual void v03f();
  virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048(); virtual void v049(); virtual void v04a(); virtual void v04b(); virtual void v04c(); virtual void v04d(); virtual void v04e(); virtual void v04f();
  virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059(); virtual void v05a(); virtual void v05b(); virtual void v05c(); virtual void v05d(); virtual void v05e(); virtual void v05f();
  virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069(); virtual void v06a(); virtual void v06b(); virtual void v06c(); virtual void v06d(); virtual void v06e(); virtual void v06f();
  virtual void v070(); virtual void v071(); virtual void v072();
  virtual Res* Query();   // 0x1cc
  virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079(); virtual void v07a(); virtual void v07b(); virtual void v07c(); virtual void v07d(); virtual void v07e(); virtual void v07f();
  virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087(); virtual void v088(); virtual void v089(); virtual void v08a(); virtual void v08b(); virtual void v08c(); virtual void v08d(); virtual void v08e(); virtual void v08f();
  virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094(); virtual void v095();
  virtual int GetStance();   // 0x258
  char pad_4[0x30 - 8];
  double t30;
  char pad_38[0x1d8 - 0x38];
  Anim* anim;
  Anim* Body() const { return anim; }
  Tgt* GetTarget();          // 0x5bdcd0
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h);
struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AIMapData { bool Check(int* p, int k, Fl y, float l); };   // 0x594d20 gaia::AIMap::Data::IsWayFree
struct Sub { AIMapData* c; };
struct World { char pad_0[0x3c0]; Sub* sub; AIMapData* Get() const { Sub* p = sub; return p->c; } };
extern World* g_1279d80;



struct Timer { void Reset(); };   // 0xbd3190

struct Action {
    char pad_0[0x20];
    Hnd h;                 // +0x20
    char pad_24[0x40 - 0x24];
    float f40;
    float f44;
    float f48;
    float f4c;
    Vec3 v50;
    Vec3 v5c;
    Vec3 v68;
    bool b74;
    char pad_75[2];
    bool b77;
    char pad_78[0x90 - 0x78];
    Range range;           // +0x90
    char pad_98[0xa8 - 0x98];
    float fa8;
    Timer timer;           // +0xac
    void TryStart();
};

// FUNCTION: 00805170
void Action::TryStart()
{
    f40 = 0.0f;
    f4c = 0.0f;
    b77 = false;
    Obj* o = h.Get();
    timer.Reset();
    f44 = Roll(range);
    v50 = Vec3::Zero();
    v5c = Vec3::Zero();
    v68 = Vec3::One();
    double now = o->t30;
    Anim* a = o->anim;
    if (now > f48 + 5.0) {
        float ratio = (a->f138 - a->f140) / (a->f13c - a->f140);
        if ((ratio > (double)0.9f || a->b17f) && a->f1d8 < 2 && o->GetStance() == 0 && o->GetTarget()->v == 0
            && Wrap_GetScaledValue() < fa8) {
            if (g_1279d80->Get()->Check(o->Query()->Sub(), o->Body()->f178, o->Body()->f160, 1.0f)) {
                b74 = true;
                f44 = f44 + 3.0;
                a->Play(9, 0, 1, 1.0f, 1.0f);
                return;
            }
        }
    }
    b74 = false;
}

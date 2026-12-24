// STATUS: MATCH
// DOES: [AI] Notes that there is no way to the target, waits up to four seconds and looks at it.
// NAME: sr::State_Close::OnNoPath
// sr::State_Close::vf18: owner via handle +0x20; if its target (slot 0x24c) is flagged, play anim, copy aim point; set random delay
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}
struct Vec3 { float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Sub { char pad_0[0x24]; Vec3 v; };
struct Target {
  char pad_0[0xe0];
  Sub a;                                     // +0xe0
  Sub b;                                     // +0x110
  char pad_2[0x16c - 0x110 - sizeof(Sub)];
  short s16c;                                // +0x16c
  char pad_16e[0x444 - 0x16e];
  bool b444;                                 // +0x444
  bool Getter_Flag0x442();                   // 0x5ce750
};
struct Anim { void Play(int id, int a, int b, float x, float y); };   // 0x952c10
struct Owner {
  virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
  virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015();
  virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019(); virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
  virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031();
  virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
  virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047();
  virtual void v048(); virtual void v049(); virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055();
  virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059(); virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063();
  virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069(); virtual void v070(); virtual void v071();
  virtual void v072(); virtual void v073(); virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079();
  virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087();
  virtual void v088(); virtual void v089(); virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094(); virtual void v095();
  virtual void v096(); virtual void v097(); virtual void v098(); virtual void v099(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
  virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
  virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
  virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
  virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146();
  virtual Target* Get(int k);               // slot 0x93 (0x24c)
  char pad_8[0x30 - 8];
  double d30;                                // +0x30
  char pad_38[0x1d8 - 0x38];
  Anim* anim_1d8;                            // +0x1d8
  char pad_1dc[0x218 - 0x1dc];
  Vec3 p; float pw;                          // +0x218
};

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct State_Close {
  char pad_0[0x20];
  unsigned hOwner;                           // +0x20
  char pad_24[0x4e - 0x24];
  short s4e;                                 // +0x4e
  float f50;                                 // +0x50
  void vf18(int);
};

// FUNCTION: 0083ee20
void State_Close::vf18(int)
{
  Owner* o = ResolveH(&g_HandleTable[hOwner & 0xffff], hOwner);
  Target* t = o->Get(1);
  if (t != 0 && t->Getter_Flag0x442()) {
    s4e = t->s16c;
    o->anim_1d8->Play(8, 3, 1, 1.0f, 1.0f);
    Sub* s = (t->Getter_Flag0x442() || t->b444) ? &t->a : &t->b;
    o->p = s->v;
    o->pw = 2.0f;
  }
  double d = o->d30;
  f50 = RandUnit() * 4.0 + (float)d;
}
}

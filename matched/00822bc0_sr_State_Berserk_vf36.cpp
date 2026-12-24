// STATUS: MATCH
// DOES: [AI] Starts the rage of an AI character with its rage pose.
// NAME: sr::State_Berserk::Enter
// sr::State_Berserk::vf36: base enter, resolve the owner, start the berserk state on its controller or play the
// fallback animation, then remember the start time.
struct P {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void V(int a, int b, int c);
};
struct Anim { void Play(int id, int a, int b, float x, float y); };   // 0x952c10
struct Obj {
  virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007(); virtual void v008(); virtual void v009(); virtual void v00a(); virtual void v00b(); virtual void v00c(); virtual void v00d(); virtual void v00e(); virtual void v00f();
  virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019(); virtual void v01a(); virtual void v01b(); virtual void v01c(); virtual void v01d(); virtual void v01e(); virtual void v01f();
  virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023(); virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029(); virtual void v02a(); virtual void v02b(); virtual void v02c(); virtual void v02d(); virtual void v02e(); virtual void v02f();
  virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039(); virtual void v03a(); virtual void v03b(); virtual void v03c(); virtual void v03d(); virtual void v03e(); virtual void v03f();
  virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048(); virtual void v049(); virtual void v04a(); virtual void v04b(); virtual void v04c(); virtual void v04d(); virtual void v04e(); virtual void v04f();
  virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059(); virtual void v05a(); virtual void v05b(); virtual void v05c(); virtual void v05d(); virtual void v05e(); virtual void v05f();
  virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069(); virtual void v06a(); virtual void v06b(); virtual void v06c(); virtual void v06d(); virtual void v06e(); virtual void v06f();
  virtual void v070(); virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079(); virtual void v07a(); virtual void v07b(); virtual void v07c(); virtual void v07d(); virtual void v07e(); virtual void v07f();
  virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087(); virtual void v088(); virtual void v089(); virtual void v08a(); virtual void v08b(); virtual void v08c(); virtual void v08d(); virtual void v08e(); virtual void v08f();
  virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094(); virtual void v095();
  virtual int GetStance();   // 0x258
  char pad_4[0x30 - 8];
  double t30;
  char pad_38[0x184 - 0x38];
  P* p;
  char pad_188[0x1d8 - 0x188];
  Anim* anim;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State {
  char pad_0[0x20];
  unsigned h;
  void vf36();   // 0x5b7de0
};
}
namespace sr {
struct State_Berserk : gaia::State {
  char pad_24[0x47 - 0x24];
  bool b47;
  bool b48;
  char pad_49[0x6c - 0x49];
  float f6c;
  void vf36();
};

// FUNCTION: 00822bc0
void State_Berserk::vf36()
{
  gaia::State::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  P* c = o->p;
  int s = o->GetStance();
  if (b47) {
    c->V(2, 0, s);
  } else {
    if (b48) o->anim->Play(0x1a, 3, 1, 1.0f, 1.0f);
    else o->anim->Play(8, 3, 1, 1.0f, 1.0f);
  }
  f6c = (float)o->t30;
}
}

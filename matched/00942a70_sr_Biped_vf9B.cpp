// STATUS: MATCH
// DOES: [Weapons] Switches to the next weapon the character has.
// NAME: sr::Biped::SelectNextWeapon
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  Obj* Lookup();            // 0x71eb40
};

struct Sub1c {
  int Update();             // 0x6fd750
};

namespace sr {
struct Biped {
  virtual void v000();
  virtual void v001();
  virtual void v002();
  virtual void v003();
  virtual void v004();
  virtual void v005();
  virtual void v006();
  virtual void v007();
  virtual void v008();
  virtual void v009();
  virtual void v00a();
  virtual void v00b();
  virtual void v00c();
  virtual void v00d();
  virtual void v00e();
  virtual void v00f();
  virtual void v010();
  virtual void v011();
  virtual void v012();
  virtual void v013();
  virtual void v014();
  virtual void v015();
  virtual void v016();
  virtual void v017();
  virtual void v018();
  virtual void v019();
  virtual void v01a();
  virtual void v01b();
  virtual void v01c();
  virtual void v01d();
  virtual void v01e();
  virtual void v01f();
  virtual void v020();
  virtual void v021();
  virtual void v022();
  virtual void v023();
  virtual void v024();
  virtual void v025();
  virtual void v026();
  virtual void v027();
  virtual void v028();
  virtual void v029();
  virtual void v02a();
  virtual void v02b();
  virtual void v02c();
  virtual void v02d();
  virtual void v02e();
  virtual void v02f();
  virtual void v030();
  virtual void v031();
  virtual void v032();
  virtual void v033();
  virtual void v034();
  virtual void v035();
  virtual void v036();
  virtual void v037();
  virtual void v038();
  virtual void v039();
  virtual void v03a();
  virtual void v03b();
  virtual void v03c();
  virtual void v03d();
  virtual void v03e();
  virtual void v03f();
  virtual void v040();
  virtual void v041();
  virtual void v042();
  virtual void v043();
  virtual void v044();
  virtual void v045();
  virtual void v046();
  virtual void v047();
  virtual void v048();
  virtual void v049();
  virtual void v04a();
  virtual void v04b();
  virtual void v04c();
  virtual void v04d();
  virtual void v04e();
  virtual void v04f();
  virtual void v050();
  virtual void v051();
  virtual void v052();
  virtual void v053();
  virtual void v054();
  virtual void v055();
  virtual void v056();
  virtual void v057();
  virtual void v058();
  virtual void v059();
  virtual void v05a();
  virtual void v05b();
  virtual void v05c();
  virtual void v05d();
  virtual void v05e();
  virtual void v05f();
  virtual void v060();
  virtual void v061();
  virtual void v062();
  virtual void v063();
  virtual void v064();
  virtual void v065();
  virtual void v066();
  virtual void v067();
  virtual void v068();
  virtual void v069();
  virtual void v06a();
  virtual void v06b();
  virtual void v06c();
  virtual void v06d();
  virtual void v06e();
  virtual void v06f();
  virtual void v070();
  virtual void v071();
  virtual void v072();
  virtual void v073();
  virtual void v074();
  virtual void v075();
  virtual void v076();
  virtual void v077();
  virtual void v078();
  virtual void v079();
  virtual void v07a();
  virtual void v07b();
  virtual void v07c();
  virtual void v07d();
  virtual void v07e();
  virtual void v07f();
  virtual void v080();
  virtual void v081();
  virtual void v082();
  virtual void v083();
  virtual void v084();
  virtual void v085();
  virtual void v086();
  virtual void v087();
  virtual void v088();
  virtual void v089();
  virtual void v08a();
  virtual void v08b();
  virtual void v08c();
  virtual void v08d();
  virtual void v08e();
  virtual void v08f();
  virtual void v090();
  virtual void v091();
  virtual void v092();
  virtual void v093();
  virtual void v094();
  virtual void v095();
  virtual void v096();
  virtual void v097();
  virtual void v098();
  virtual void v099();
  virtual void v09a();
  virtual void v09b();
  virtual void v09c();
  virtual void Switch(unsigned char idx, int a);   // +0x274
  char pad_4[0x1c - 4];
  Sub1c sub_1c;             // +0x1c
  char pad_1d[0x833 - 0x1d];
  unsigned char cur;        // +0x833
  char pad_834[0x838 - 0x834];
  Hnd slots[4];             // +0x838
  char pad_848;
  bool f849;                // +0x849
  bool TestBitClear(int bit);          // 0x7a9760
  void SetBitWithTime(int bit, int v); // 0x7ab680
  bool HasFew();                       // 0x940660
  void vf9B(int a);
  unsigned char MaxD() { if (HasFew()) return 2; return 4; }
};
}

namespace sr {
// FUNCTION: 00942a70
void Biped::vf9B(int a)
{
  if (!TestBitClear(5)) return;
  SetBitWithTime(5, 1);
  unsigned char idx = cur + 1;
  int tries = 0;
  sub_1c.Update();
  int maxN = MaxD();
  if (idx != cur) {
    do {
      if (idx >= maxN) idx = 0;
      unsigned* ph = &slots[idx].h;
      if (Resolve(&g_HandleTable[*ph & 0xffff], *ph)) break;
      tries++;
      idx++;
      if (tries == maxN) { idx = cur; break; }
    } while (idx != cur);
  }
  if (idx != 7) {
    if (idx != cur) {
      f849 = false;
      Switch(idx, a);
    }
    if (!slots[idx].Lookup()) cur = 6;
  }
}
}

// STATUS: MATCH
// NAME: sr::ObjectDamageUpdate::ObjectDamageUpdate
// DOES: [Network] Creates an update for the damage of an object, with empty marks for all 32 players.
struct Target;
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct GameObj {
  virtual void v00();
  char pad_4[0x18];
  unsigned handle;  // +0x1c
};

struct Owner {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
  virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b();
  virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
  virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
  virtual void s58(); virtual void s59(); virtual void s5a(); virtual void s5b();
  virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s6a(); virtual void s6b();
  virtual void s6c(); virtual void s6d(); virtual void s6e(); virtual void s6f();
  virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73();
  virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77();
  virtual void s78(); virtual void s79();
  virtual unsigned char GetA(Target* t);  // 0x1e8
  virtual unsigned char GetB(Target* t);  // 0x1ec
  char pad_4[0x18];
  unsigned handle;  // +0x1c
};

namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int type, int a, int b, int c, int d);
  virtual ~DyconetConnectionIdentifier();
  char pad_4[0x274];
};
}

namespace sr {
struct ObjectDamageUpdate : Netlib::DyconetConnectionIdentifier {
  unsigned char m_278;
  unsigned char m_279;
  char pad_27a[2];
  struct D {
    int m_27c;
    int m_280;
    unsigned char m_284;
    unsigned char m_285;
    unsigned char m_286;
    D() { m_280 = 0; m_284 = 0; m_27c = 0; m_285 = 0; m_286 = 0; }
  } d;
  int m_288[32];
  ObjectDamageUpdate(int a, int b, int c);
  virtual void v1();
  Owner* Table_LookupByLow16KeyE();
};

// FUNCTION: 00980320
ObjectDamageUpdate::ObjectDamageUpdate(int a, int b, int c)
  : Netlib::DyconetConnectionIdentifier(6, a, b, c, 0)
{
  Owner* o = Table_LookupByLow16KeyE();
  Target* t = Resolve(&g_HandleTable[o->handle & 0xffff], o->handle);
  m_278 = o->GetA(t);
  m_279 = o->GetB(t);
  for (int i = 0; i < 32; i++) m_288[i] = 0;
}
}

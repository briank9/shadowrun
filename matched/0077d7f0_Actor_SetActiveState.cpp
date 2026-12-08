// STATUS: 77.0% only the first handle resolve differs: original keeps e.obj in eax (test eax; mov ebp,eax; je) with an out-of-line xor ebp fail path; every plain Resolve form coalesces cur into ebp (34.8%), this two-test Resolve2 gives the eax copy but splits the null path
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Color {
  int value;
  Color(int v);                      // 0x4e8df0
  Color& operator=(const Color& o) { value = o.value; return *this; }
};

struct Target {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void Detach();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s2a();
  virtual void s2b();
  virtual void s2c();
  virtual void s2d();
  virtual void s2e();
  virtual void s2f();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s3a();
  virtual void s3b();
  virtual void s3c();
  virtual void s3d();
  virtual void s3e();
  virtual void SetColor(Color* c);
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void s43();
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void s48();
  virtual void s49();
  virtual void s4a();
  virtual void s4b();
  virtual void s4c();
  virtual void s4d();
  virtual void s4e();
  virtual void s4f();
  virtual void s50();
  virtual void s51();
  virtual void s52();
  virtual void s53();
  virtual void s54();
  virtual Color* GetColor();
  virtual void s56();
  virtual void s57();
  virtual void s58();
  virtual void s59();
  virtual void s5a();
  virtual void s5b();
  virtual void s5c();
  virtual void s5d();
  virtual void s5e();
  virtual void s5f();
  virtual void s60();
  virtual void s61();
  virtual void s62();
  virtual void s63();
  virtual void s64();
  virtual void s65();
  virtual void s66();
  virtual void s67();
  virtual void s68();
  virtual void s69();
  virtual void s6a();
  virtual void s6b();
  virtual void s6c();
  virtual void s6d();
  virtual void s6e();
  virtual void s6f();
  virtual void s70();
  virtual void s71();
  virtual void s72();
  virtual void s73();
  virtual void s74();
  virtual void s75();
  virtual void s76();
  virtual void s77();
  virtual void s78();
  virtual void s79();
  virtual void s7a();
  virtual void s7b();
  virtual void s7c();
  virtual void s7d();
  virtual void s7e();
  virtual void s7f();
  virtual void s80();
  virtual void s81();
  virtual void s82();
  virtual void s83();
  virtual void s84();
  virtual void s85();
  virtual void Prepare();
  virtual void s87();
  virtual void Attach(Target* t);
};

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

__forceinline Target* Resolve2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a != b) return 0;
  Target* r = e.obj;
  if (!r) return 0;
  return r;
}

struct ActorRef {
  char pad_0[0x84];
  unsigned h;                        // +0x84
};

struct Actor {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s2a();
  virtual void SetState(ActorRef* r, int f);
  virtual void Link(Target* t);
  char pad_4[0x11c - 4];
  unsigned h;                        // +0x11c
  void SetActiveState(ActorRef* r);
};

// FUNCTION: 0077d7f0
void Actor::SetActiveState(ActorRef* r) {
  Target* cur = Resolve2(&g_HandleTable[h & 0xffff], h);
  if (cur) Link(cur);
  Target* t = Resolve(&g_HandleTable[r->h & 0xffff], r->h);
  if (t) {
    Color c(0xff);
    c = *t->GetColor();
    t->Prepare();
    if (cur) {
      t->Attach(cur);
      t->SetColor(&c);
    } else {
      t->Detach();
    }
  }
  SetState(r, 0);
}

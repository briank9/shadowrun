// STATUS: MATCH
// DOES: [AI] Rates how much a summoned minion wants to go for its target; notes where the target is.
// NAME: sr::State_Minion::GetDesire
struct Vec3 { float x, y, z; Vec3(){} Vec3(const Vec3& o):x(o.x),y(o.y),z(o.z){} };
struct Key { int GetValueByWordKey2(); };
struct Ctl { char pad_0[0x10]; struct Sub { int ResolveSelfC(); } sub; __forceinline int Res() { return sub.ResolveSelfC(); } };
struct Act { bool CheckActiveAndUpdate(int); };
extern Act* g_act;
struct Pos { char pad_0[0x24]; Vec3 v; };
struct Tgt {
  char pad_0[0xe0];
  Pos a;                                      // +0xe0
  Pos b;                                      // +0x110
  char pad_x[0x444 - 0x110 - sizeof(Pos)];
  bool b444;
  char pad_445;
  bool b446;
  void UpdateStep();
  bool Flag442();
};
struct Reg { char pad_0[0x84]; Key key; };
struct R258 { char pad_0[0x460]; float f460; int pad_464; int f468; };
struct R258;
struct Obj {
  virtual void v00();
  virtual void w01();
  virtual void w02();
  virtual void w03();
  virtual void w04();
  virtual void w05();
  virtual void w06();
  virtual void w07();
  virtual void w08();
  virtual void w09();
  virtual void w0a();
  virtual void w0b();
  virtual void w0c();
  virtual void w0d();
  virtual void w0e();
  virtual void w0f();
  virtual void w10();
  virtual void w11();
  virtual void w12();
  virtual void w13();
  virtual void w14();
  virtual void w15();
  virtual void w16();
  virtual void w17();
  virtual void w18();
  virtual void w19();
  virtual void w1a();
  virtual void w1b();
  virtual void w1c();
  virtual void w1d();
  virtual void w1e();
  virtual void w1f();
  virtual void w20();
  virtual void w21();
  virtual void w22();
  virtual void w23();
  virtual void w24();
  virtual void w25();
  virtual void w26();
  virtual void w27();
  virtual void w28();
  virtual void w29();
  virtual void w2a();
  virtual void w2b();
  virtual void w2c();
  virtual void w2d();
  virtual void w2e();
  virtual void w2f();
  virtual void w30();
  virtual void w31();
  virtual void w32();
  virtual void w33();
  virtual void w34();
  virtual void w35();
  virtual void w36();
  virtual void w37();
  virtual void w38();
  virtual void w39();
  virtual void w3a();
  virtual void w3b();
  virtual void w3c();
  virtual void w3d();
  virtual void w3e();
  virtual void w3f();
  virtual void w40();
  virtual void w41();
  virtual void w42();
  virtual void w43();
  virtual void w44();
  virtual void w45();
  virtual void w46();
  virtual void w47();
  virtual void w48();
  virtual void w49();
  virtual void w4a();
  virtual void w4b();
  virtual void w4c();
  virtual void w4d();
  virtual void w4e();
  virtual void w4f();
  virtual void w50();
  virtual void w51();
  virtual void w52();
  virtual void w53();
  virtual void w54();
  virtual void w55();
  virtual void w56();
  virtual void w57();
  virtual void w58();
  virtual void w59();
  virtual void w5a();
  virtual void w5b();
  virtual void w5c();
  virtual void w5d();
  virtual void w5e();
  virtual void w5f();
  virtual void w60();
  virtual void w61();
  virtual void w62();
  virtual void w63();
  virtual void w64();
  virtual void w65();
  virtual void w66();
  virtual void w67();
  virtual void w68();
  virtual void w69();
  virtual void w6a();
  virtual void w6b();
  virtual void w6c();
  virtual void w6d();
  virtual void w6e();
  virtual void w6f();
  virtual void w70();
  virtual void w71();
  virtual void w72();
  virtual void v1cc();
  virtual void x74();
  virtual void x75();
  virtual void x76();
  virtual void x77();
  virtual void x78();
  virtual void x79();
  virtual void x7a();
  virtual void x7b();
  virtual void x7c();
  virtual void x7d();
  virtual void x7e();
  virtual void x7f();
  virtual void x80();
  virtual void x81();
  virtual void x82();
  virtual void x83();
  virtual void x84();
  virtual void x85();
  virtual void x86();
  virtual void x87();
  virtual void x88();
  virtual void x89();
  virtual void x8a();
  virtual void x8b();
  virtual void x8c();
  virtual void x8d();
  virtual void x8e();
  virtual void x8f();
  virtual void x90();
  virtual void x91();
  virtual void x92();
  virtual void x93();
  virtual void x94();
  virtual void x95();
  virtual R258* v258();

  int EnsureRegistered();
  Tgt* FindByTypeKey(int k, int n);
  bool FindItemWithUnitScale();
  void SetPtrField284(int);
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
struct ObjF {
  void** vt;
  char pad_4[0x1d8 - 4];
  Ctl* ctl;                                   // +0x1d8
  char pad_1dc[0x454 - 0x1dc];
  Vec3 v454;
};

namespace sr {
struct State_Minion {
  char pad_0[0x20];
  unsigned h;                                 // +0x20
  char pad_24[0x2c - 0x24];
  float f2c;                                  // +0x2c
  float vf3B();
};

// FUNCTION: 00800470
float State_Minion::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  ObjF* of = (ObjF*)o;
  Reg* reg = (Reg*)o->EnsureRegistered();
  if (reg) {
    int k = reg->key.GetValueByWordKey2();
    Tgt* t = o->FindByTypeKey(k, 1);
    if (t) {
      Act* act = g_act;
      if (!t->b446 || act->CheckActiveAndUpdate(of->ctl->Res())) {
        t->UpdateStep();
        Pos* p = (t->Flag442() || t->b444) ? &t->a : &t->b;
        Vec3 v(p->v); of->v454.x = v.x; of->v454.y = v.y; of->v454.z = v.z;
        if (o->FindItemWithUnitScale()) o->SetPtrField284(0);
      } else
      o->SetPtrField284(0);
    }
  }

  o->v1cc();
  if (reg != 0) return 0.0f;
  R258* r = o->v258();
  if (r && r->f460 > 0.5f && r->f468 <= 2) return 0.0f;
  return f2c;
}
}

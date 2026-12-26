// STATUS: MATCH
// DOES: [Shared] Called with the object an order created: notes it in the waiting record, puts it at its place and shows it. Returns 1 only when the object is of the wrong class.
// NAME: OrderFormWithPlacement_OnCreated
struct Tree { bool IsAncestorOf(int k); };
struct Reg { virtual void v0(); };
struct Target {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22();
  virtual void Notify(Target* t);        // 0x8c
  virtual void Attach(void* p);          // 0x90
  virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
  virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c();
  virtual void s2d();
  virtual void SetFlags(int a, int mask); // 0xb8
  int f4;
  Tree* tree;
};
struct IdTable { Target* GetValue(); };
struct Mgr { char pad[0x9c]; IdTable tbl; };
extern int g_1279618;
extern Mgr* g_12790c4;

struct OrderFormInner { char flag; char pad1[3]; int f4; int f8; };
struct OrderForm {
  void* vftable;
  int pad[7];
  char sub[0x30];          // +0x20
  OrderFormInner* inner;   // +0x50
};

// FUNCTION: 00bc8720
bool Class_AttachCallbackState(OrderForm* o, Target* t)
{
  bool r = true;
  OrderFormInner* p = o->inner;
  if (p != 0) {
    if (t != 0)
      p->f8 = t->f4;
    else
      p->f8 = 0;
    p->flag = 0;
    p->f4 = 0;
  }
  if (t != 0) {
    if (t->tree->IsAncestorOf(g_1279618)) {
      t->Attach(o->sub);
      if (g_12790c4 != 0) {
        t->SetFlags(0, -0x21);
        g_12790c4->tbl.GetValue()->Notify(t);
      }
      t->SetFlags(0, -0x21);
      r = false;
    }
  } else
    r = false;
  return r;
}

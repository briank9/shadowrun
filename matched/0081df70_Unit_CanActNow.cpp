// STATUS: MATCH
// DOES: [AI] Tells whether an AI character may shoot although it wants to save its fire.
// NAME: sr::State_Fire::MayFireAnyway
// Unit_CanActNow: twin of Actor_CanTakeAction (0081b8f0) with the final flag test inverted.
// same checks; the last one requires flag 0x44e of the owner sub-object to be clear.
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
#define V100(n) V10(n##0) V10(n##1) V10(n##2) V10(n##3) V10(n##4) V10(n##5) V10(n##6) V10(n##7) V10(n##8) V10(n##9)

struct Target { char pad_0[0x29c]; float health; char pad_2a0[0x4d6 - 0x2a0]; char flag_4d6; };
struct Sub184 { char pad_0[8]; int state; };
struct Sub1d8 { char pad_0[0x44e]; char b44e; };

struct HandleObj {
  V100(1) V10(20) V10(21) V10(22) V10(23)
  V1(240) V1(241) V1(242) V1(243) V1(244) V1(245) V1(246) V1(247) V1(248)
  virtual Target* GetTarget(int a);   // +0x254
  char pad_4[0x180];
  Sub184* f184;   // 0x184
  char pad_188[0x1d8 - 0x188];
  Sub1d8* f1d8;   // 0x1d8
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Actor {
  char pad_0[0x20];
  unsigned h;      // 0x20
  char pad_24[0x18];
  char busy;       // 0x3c
  bool CanActNow();
};

// FUNCTION: 0081df70
bool Actor::CanActNow()
{
  HandleObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Target* t = o->GetTarget(1);
  if (busy) return true;
  if (o->f184->state == 4) return true;
  if (!t) return false;
  if (t->flag_4d6) return true;
  if (t->health < 100.0) return true;
  if (o->f1d8->b44e != 0) return false;
  return true;
}

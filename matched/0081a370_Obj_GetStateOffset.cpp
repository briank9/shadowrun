// STATUS: MATCH
// DOES: [AI] Returns the shooting settings that fit the situation of the bot, one of six sets.
// NAME: sr::Bot_Fire::GetSettings
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Info { char pad[0x4d6]; char f4d6; char f4d7; };
struct Mode { char pad[8]; int kind; };
struct Sub { char pad[0x434]; int f434; char pad_438[0x44e - 0x438]; char f44e; };

struct Target {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i)  // 144
  V4(j) virtual void j4();
  virtual Info* GetInfo(int x);  // 0x254
  char pad_4[0x184 - 4];
  Mode* mode;   // 0x184
  char pad_188[0x1d8 - 0x188];
  Sub* sub;     // 0x1d8
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  char pad_0[0x20];
  unsigned hRef;  // 0x20
  char pad_24[0x70 - 0x24];
  int base;       // 0x70
  int GetStateOffset();
};

// FUNCTION: 0081a370
int Obj::GetStateOffset() {
  Target* t = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  Info* info = t->GetInfo(1);
  if (info != 0) {
    Mode* m = t->mode;
    Sub* s = t->sub;
    if (m->kind == 4) return base + 0x54;
    if (info->f4d6) return base + 0x1c;
    if (s->f434 != 0) {
      if (s->f44e) return base + 0x70;
      return base + 0x8c;
    }
    if (info->f4d7) return base + 0x38;
  }
  return base;
}

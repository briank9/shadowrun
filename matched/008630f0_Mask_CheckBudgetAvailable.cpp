// STATUS: MATCH
// DOES: [Weapons] Tells whether the rounds in clip and reserve together reach the limit from the settings.
// NAME: sr::Ammo::IsFull
int __stdcall Ordinal_5020(int a, int b, unsigned* out);   // 0xbbb572

struct Masked {
  unsigned v;
  bool enc;
  char pad_5[7];
  int p1;
  int p2;
  unsigned key;
  __forceinline unsigned Get() {
    unsigned r;
    if (enc) {
      Ordinal_5020(p1, p2, &r);
    } else {
      r = ~v & key | ~key & v;
    }
    return r;
  }
};

struct Owner { char pad_0[0x68]; unsigned budget; };
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mask {
  char pad_0[0x1c];
  unsigned h;
  char pad_20[0xc];
  Masked a;      // 0x2c
  Masked b;      // 0x44
  bool CheckBudgetAvailable();
};

// FUNCTION: 008630f0
bool Mask::CheckBudgetAvailable()
{
  Owner* o = Resolve(&g_HandleTable[h & 0xffff], h);
  unsigned x = a.Get();
  return b.Get() + x >= o->budget;
}

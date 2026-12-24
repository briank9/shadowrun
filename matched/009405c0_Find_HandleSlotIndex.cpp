// STATUS: MATCH
// DOES: [Weapons] Returns in which of the four places a character has a given weapon, or -1.
// NAME: sr::Biped::GetWeaponSlot
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle { unsigned h; };

struct Biped {
  char pad_0[0x1c];
  unsigned h;            // +0x1c
  char pad_20[0x838 - 0x20];
  Handle slots[4];       // +0x838
  int FindSlot(Obj* target);
};

// FUNCTION: 009405c0
int Biped::FindSlot(Obj* target)
{
  {
    // dead copy of this object's own handle entry, kept because it is volatile
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }
  for (int i = 0; i < 4; i++) {
    if (Resolve(slots[i].h) == target)
      return i;
  }
  return -1;
}

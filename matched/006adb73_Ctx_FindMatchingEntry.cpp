// OLD VERSION, kept for reference, do not work on it: this address is the middle of matched/006adb50_PixelStorm_Component_vf1D.cpp (154 bytes).
// STATUS: 45.4% (from twin 004e6fa0)
// DOES: [Effects] Not a function of its own: a piece from the middle of the one at 006adb50. Says whether a component is finished: not while its value at +0x208 is below 1 with flag 1 set, not while one of its handles still points to a live object, and not while the count at +0x214 is above 0.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Lookup {
    char pad[0x44];
    unsigned* handles;
    int count;
    Obj* FindOther(Obj*);
};

// FUNCTION: 006adb73
Obj* Lookup::FindOther(Obj* target) {
    int n = count;
    for (int i = 0; i < n; ++i) {
        unsigned& h = handles[i];
        Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
        if (o != target) return o;
    }
    return 0;
}

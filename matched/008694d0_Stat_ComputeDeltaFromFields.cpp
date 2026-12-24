// STATUS: MATCH
// DOES: [Magic] Returns how strongly the smoke shows from the time that is left.
// NAME: sr::Ghost::GetFade
struct Obj {
    char pad[0x8c];
    float current;
    char pad2[0x68];
    float previous;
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


void __stdcall Ordinal_5020(int, int, float*);
struct Stat {
    char pad[0x1c];
    unsigned h;
    char pad2[0x10];
    int a, b;
    float ComputeDelta();
};

// FUNCTION: 008694d0
float Stat::ComputeDelta() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    float value;
    Ordinal_5020(a, b, &value);
    return value - (o->current - o->previous);
}

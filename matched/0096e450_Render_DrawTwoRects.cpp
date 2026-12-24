// STATUS: MATCH
// DOES: [Animation] Moves both arms so that the hands reach their places on the weapon.
// NAME: sr::Biped::PlaceBothArms
struct Obj;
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

void Light_ComputeShadingTerms(Obj* o, int a, int b, int c, int d, void* out);

struct Render {
  char pad0[0x3a4];
  unsigned h;            // +0x3a4
  char pad1[0x5a0 - 0x3a8];
  char buf0[0x30];       // +0x5a0
  char buf1[0x5c];       // +0x5d0
  int a62c;              // +0x62c
  int a630;              // +0x630
  int a634;              // +0x634
  int a638;              // +0x638
  int a63c;              // +0x63c
  int a640;              // +0x640
  int pad644[2];
  int a64c;              // +0x64c
  int a650;              // +0x650
  void Render_DrawTwoRects();
};

// FUNCTION: 0096e450
void Render::Render_DrawTwoRects()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (a630 > 0 && a634 > 0)
    Light_ComputeShadingTerms(o, a62c, a64c, a630, a634, buf0);
  if (a638 > 0 && a640 > 0)
    Light_ComputeShadingTerms(o, a638, a650, a63c, a640, buf1);
}

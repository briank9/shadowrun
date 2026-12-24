// STATUS: MATCH
// DOES: [Physics] Switches the physics of a character on or off.
// NAME: sr::Biped::SetPhysicsActive
struct Tree { bool IsAncestorOf(void* a); };                // 0x488ca0
struct Obj { char pad_0[8]; Tree* tree; char pad_c[0x30]; char flag_3c; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                          // 0x011e8cf0
extern void* g_1279f48;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Biped {
  char pad_0[0xa0];
  unsigned h_a0;                                             // +0xa0
  char pad_a4[0x347 - 0xa4];
  char byte_347;                                             // +0x347
  void CopyMat(int a);                                       // 0x8e2700
  void vf4D(char on);
};

// FUNCTION: 00967490
void Biped::vf4D(char on) {
  Obj* o = Resolve(&g_HandleTable[h_a0 & 0xffff], h_a0);
  if (o != 0) {
    if (!o->tree->IsAncestorOf(g_1279f48)) return;
    if (on) {
      if (o->flag_3c == 0) {
        CopyMat(0);
        o->flag_3c = 1;
      }
    } else {
      if (o->flag_3c != 0) o->flag_3c = 0;
    }
  } else {
    byte_347 = 1;
  }
}

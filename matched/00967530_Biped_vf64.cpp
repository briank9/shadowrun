// STATUS: MATCH
// DOES: [Animation] Passes a call on to the animation states of the character.
// NAME: sr::Biped::ForwardToAnimationStates
// sr::Biped::vf64: resolves the handle in slots[index_364] through the handle table and, if live, tail-calls the
// object's anim state engine update.
struct AnimObj { void UpdateStateEngine(int a); };          // 0x8c5350
struct HandleEntry { AnimObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                    // 0x011e8cf0

__forceinline AnimObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  AnimObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Biped {
  char pad_0[0x354];
  unsigned* slots;                                      // +0x354
  char pad_358[0xc];
  unsigned index_364;                                   // +0x364
  void vf64(int);
};

// FUNCTION: 00967530
void Biped::vf64(int a) {
  unsigned* p = slots + index_364;
  AnimObj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
  if (o != 0) o->UpdateStateEngine(a);
}

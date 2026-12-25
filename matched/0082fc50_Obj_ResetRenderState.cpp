// STATUS: MATCH
// DOES: [Scripts] Finds the part of the given object with the name at offset 0xc0 and updates its animation.
struct AnimTimer { void UpdateStateTimer(); };
struct LookupSvc { AnimTimer* Find(void* key); };

struct RenderObj {
  char pad_0[0xc0];
  void ResetRenderState(LookupSvc* a);
};

// FUNCTION: 0082fc50
void RenderObj::ResetRenderState(LookupSvc* a) {
  AnimTimer* t = a->Find((char*)this + 0xc0);
  t->UpdateStateTimer();
}

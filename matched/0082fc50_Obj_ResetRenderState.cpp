// STATUS: MATCH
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

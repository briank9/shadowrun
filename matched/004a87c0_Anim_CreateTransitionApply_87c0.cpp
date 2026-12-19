// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /Oy-
// FUNCTION: 0x004a87c0
// STATUS: PARTIAL (37.1%)
struct Transition {
  void Apply(int a, int b);
};
extern Transition* __cdecl CreateTransition();
Transition* __cdecl Anim_CreateTransitionApply_87c0(int a, int b) {
  Transition* t = CreateTransition();
  t->Apply(a, b);
  return t;
}

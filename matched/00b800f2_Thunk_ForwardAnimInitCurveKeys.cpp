// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Anim_InitCurveKeys (00b7def3) with 6 arguments and returns its result.
// Thunk: forwards its five stack arguments and this to a stdcall target.
int __stdcall Anim_InitCurveKeysImpl(void* self, int a1, int a2, int a3, int a4, int a5);

struct Anim {
  int ForwardAnimInitCurveKeys(int a1, int a2, int a3, int a4, int a5);
};

// FUNCTION: 00b800f2
int Anim::ForwardAnimInitCurveKeys(int a1, int a2, int a3, int a4, int a5) {
  return Anim_InitCurveKeysImpl(this, a1, a2, a3, a4, a5);
}

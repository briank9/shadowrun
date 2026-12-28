// STATUS: 60.7% (from twin 00b800f2)
// DOES: [CRT] Last part of the array destroyer at 009892c8: destroys the remaining elements when one of them has thrown an error.
// FLAGS: /O1 /Gy
// Thunk: forwards its five stack arguments and this to a stdcall target.
int __stdcall Anim_InitCurveKeysImpl(void* self, int a1, int a2, int a3, int a4, int a5);

struct Anim {
  int ForwardAnimInitCurveKeys(int a1, int a2, int a3, int a4, int a5);
};

// FUNCTION: 00989313
int Anim::ForwardAnimInitCurveKeys(int a1, int a2, int a3, int a4, int a5) {
  return Anim_InitCurveKeysImpl(this, a1, a2, a3, a4, a5);
}

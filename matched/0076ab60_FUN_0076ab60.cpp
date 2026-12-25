// STATUS: MATCH
// DOES: [Text] Copies a wide text, unless the third argument is null.
typedef void (__cdecl *FP)(int, int, void*);
extern FP g_198b4f4;

// FUNCTION: 0076ab60
void FUN_0076ab60(int a, int b, void* c) {
  if (c) g_198b4f4(a, b, c);
}

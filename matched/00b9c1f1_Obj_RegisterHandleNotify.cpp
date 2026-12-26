// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Tells the Windows input method to finish the text it is composing.
// NAME: XuiMultilineEdit_CompleteComposition
unsigned int __stdcall Node_FindAncestorValue_00b85b7a(unsigned int h);
extern unsigned int (__stdcall* g_fn_198879c)(unsigned int);
extern void (__stdcall* g_fn_1988780)(unsigned int, unsigned int, unsigned int, unsigned int);
extern void (__stdcall* g_fn_1988798)(unsigned int, unsigned int);

struct Owner {
  unsigned int handle;
  void Obj_RegisterHandleNotify();
};

// FUNCTION: 00b9c1f1
void Owner::Obj_RegisterHandleNotify() {
  unsigned int a = Node_FindAncestorValue_00b85b7a(handle);
  if (a != 0) {
    unsigned int b = g_fn_198879c(a);
    if (b != 0) {
      g_fn_1988780(b, 0x15, 1, 0);
      g_fn_1988798(a, b);
    }
  }
}

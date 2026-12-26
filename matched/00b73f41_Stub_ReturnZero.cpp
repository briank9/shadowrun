// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the value at +0x04 of the argument equals 11, sets +0x08 of the argument to 1 and clears +0x00 of the object at +0x10 of the argument; then returns 0.
// __stdcall(ptr): if ptr->kind == 11 then ptr->flag = 1 and *ptr->target = 0; always returns 0.
struct Ctx {
  char pad_0[4];
  int kind;
  int flag;
  char pad_c[4];
  int* target;
};

// FUNCTION: 00b73f41
int __stdcall Stub_ReturnZero(Ctx* p) {
  if (p->kind == 11) {
    p->flag = 1;
    *p->target = 0;
  }
  return 0;
}

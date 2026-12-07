// STATUS: 18.1% throw of a ComErr temporary; original writes the object in place with a literal vtable, no temp copy (not closed)
extern char g_vtbl_comerr[];

struct ComErr {
  void* vptr;
  int a;
  int b;
  int c;
};

// FUNCTION: 0098a500
void ThrowComErr(int a, int b) {
  ComErr e;
  e.vptr = g_vtbl_comerr;
  e.a = a;
  e.b = b;
  e.c = 0;
  throw e;
}

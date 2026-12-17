// STATUS: 68.8% out->b stored before out->a; items[idx] load order differs
struct Pair { unsigned int a; unsigned int b; };
struct Ent { char pad_0[0x10]; unsigned int a; unsigned int b; };
struct Holder { char pad_0[4]; Ent** items; };
extern unsigned int g_def_a;
extern unsigned int g_def_b;
// FUNCTION: 00744d20
void __stdcall Holder_Get(Pair* out, Holder* h, int idx, int unused) {
  if (h->items[idx] != 0) {
    Ent* e = h->items[idx];
    out->b = e->b;
    out->a = e->a;
  } else {
    out->b = g_def_b;
    out->a = g_def_a;
  }
}

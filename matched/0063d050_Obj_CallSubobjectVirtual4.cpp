// STATUS: MATCH
// Obj_CallSubobjectVirtual4: int return + "int r = 0; if (p) r = p->f(); return r" shape gives the xor eax,eax / cmp [mem],eax (same as 0063d030).
struct Sub { virtual int vf0(); virtual int vf1(); };
struct Obj { char pad_0[0x718]; Sub* sub; int CallSubobjectVirtual4(); };
// FUNCTION: 0063d050
int Obj::CallSubobjectVirtual4() {
  int r = 0; if (sub != 0) r = sub->vf1(); return r;
}

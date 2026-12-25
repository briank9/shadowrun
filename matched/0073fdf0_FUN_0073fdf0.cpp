// STATUS: MATCH (callees are thiscall members on p (this passed as stack arg))
// DOES: [Network] Writes or reads the number of the object with 3 bits as a part of a message.
// FLAGS: /O2 /Gy /EHsc
struct Mk {
  int pad; int type;
  void __thiscall A_65d6a0(void* self, int k);
  void __thiscall B_65d700(void* self, int k);
};
struct Foo { void Dispatch(Mk* p); };
// FUNCTION: 0073fdf0
void Foo::Dispatch(Mk* p) { if (p->type == 2) p->A_65d6a0(this, 3); else p->B_65d700(this, 3); }

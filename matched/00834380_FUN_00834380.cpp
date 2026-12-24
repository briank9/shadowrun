// STATUS: MATCH
// DOES: [AI] Creates a new order "guard a place" for a character.
// NAME: sr::GuardObeyCommand::Create
// FUNCTION: 00834380
extern "C" char vftable_834380[];
extern int g_arg_834380;
extern float g_flt_834380;
extern "C" void* __cdecl Mem_Alloc_834380(unsigned int size, int tag);
struct Base_834380 {
  void ctor_dtor(int x);
};
struct Obj_834380 {
  Base_834380 base;
  char pad_1[0x0b];
  int m_c;
  float m_10;
  static Obj_834380* Create(int tag);
};
Obj_834380* Obj_834380::Create(int tag) {
  Obj_834380* p = (Obj_834380*)Mem_Alloc_834380(0x14, tag);
  if (p != 0) {
    p->base.ctor_dtor(g_arg_834380);
    float f = g_flt_834380;
    p->m_c = 0;
    *(void**)p = vftable_834380;
    p->m_10 = f;
    return p;
  }
  return 0;
}

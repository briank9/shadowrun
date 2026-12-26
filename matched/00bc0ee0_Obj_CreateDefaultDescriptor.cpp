// STATUS: MATCH
// DOES: [Containers] Creates the empty first node (40 bytes) of a sorted tree.
// NAME: Map_CreateHeadNode40
// Obj_CreateDefaultDescriptor (00bc0ee0)
extern "C" void* __cdecl f_5d7010(int a, int b);
struct Desc {
  int m_0;
  int m_4;
  int m_8;
  int pad[5];
  unsigned char m_20;
  unsigned char m_21;
};
// FUNCTION: 00bc0ee0 _Obj_CreateDefaultDescriptor
extern "C" Desc* Obj_CreateDefaultDescriptor() {
  Desc* p = (Desc*)f_5d7010(1, 0);
  if (p) p->m_0 = 0;
  int* p4 = &p->m_4;
  if (p4) *p4 = 0;
  int* p8 = &p->m_8;
  if (p8) *p8 = 0;
  p->m_20 = 1;
  p->m_21 = 0;
  return p;
}

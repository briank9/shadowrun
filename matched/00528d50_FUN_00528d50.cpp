// STATUS: MATCH
// NAME: Adept::IKSite::Create
// DOES: [Animation] Creates a place that a limb is pulled to (0x70 bytes) in the given memory pool, with weight 0.
extern void* g_ptr_127940c;
void* __cdecl Alloc_46dc70(unsigned int size, unsigned int arg);
extern char g_vt_f22174[];
struct Node {
  void* vt;
  char pad_4[0x4c];
  float f50;
  char pad_54[0xc];
  unsigned int d60;
  void __thiscall Init528330(void* p);
};
// FUNCTION: 00528d50
Node* __cdecl Create_528d50(unsigned int arg) {
  Node* n = (Node*)Alloc_46dc70(0x70, arg);
  if (n) {
    n->Init528330(g_ptr_127940c);
    n->f50 = 0.0f;
    n->vt = g_vt_f22174;
    n->d60 = 0;
    return n;
  }
  return 0;
}

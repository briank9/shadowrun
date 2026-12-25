// STATUS: MATCH
// NAME: sr::PauseObeyCommand::Create
// DOES: [AI] Creates the order to wait (0x14 bytes) in the given memory pool.
extern void* g_ptr_1959690;
void* __cdecl Alloc_46dc70(unsigned int size, unsigned int arg);
extern char g_vt_f5381c[];
struct Node {
  void* vt;
  char pad_4[8];
  unsigned int dc;
  float f10;
  void __thiscall Init46e410(void* p);
};
// FUNCTION: 00834160
Node* __cdecl Create_834160(unsigned int arg) {
  Node* n = (Node*)Alloc_46dc70(0x14, arg);
  if (n) {
    n->Init46e410(g_ptr_1959690);
    n->dc = 0;
    n->vt = g_vt_f5381c;
    n->f10 = 0.0f;
    return n;
  }
  return 0;
}

// STATUS: MATCH
// DOES: [AI] Creates a new mission script action that gives orders.
// NAME: sr::Action_Obey::Create
#include <new>
extern int g_01959678;
void* __cdecl Mem_New100(unsigned int size, int align);   // 0046dc70
struct Base {
  virtual void B();
  char pad[0x54];
  Base(int g) throw();     // 005b21e0
};
struct Tail {
  int f0;
  int f4;
  unsigned char b8;
  unsigned char b9;
  Tail() throw() {
    f0 = 0;
    f4 = 0;
    b8 = 0;
    b9 = 0;
  }
};
struct Obj : Base {
  virtual void B();
  Tail t;
  Obj(int g) throw() : Base(g) {}
};

// FUNCTION: 0082f690
Obj* Fn(int a) {
  Obj* p = (Obj*)Mem_New100(0x64, a);
  if (p) return new (p) Obj(g_01959678);
  return 0;
}

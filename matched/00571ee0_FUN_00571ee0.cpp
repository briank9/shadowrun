// STATUS: MATCH
// DOES: [Rendering] Creates a scene object of 0x80 bytes in the given memory pool, with two empty fields after the part of its base class.
void* operator new(unsigned int size, int align);   // 0x46dc70
extern int g_arg;   // 0x01279b90
namespace Elemental {
struct Base { char pad[0x6c]; Base(int a); virtual ~Base(); };
struct AtomList : Base {
  int f70, f74; int f78, f7c;
  AtomList(int a) : Base(a) { f70 = 0; f74 = 0; }
  virtual ~AtomList();
};
// FUNCTION: 00571ee0
AtomList* AtomList_Create(int tag) {
  return new (tag) AtomList(g_arg);
}
}

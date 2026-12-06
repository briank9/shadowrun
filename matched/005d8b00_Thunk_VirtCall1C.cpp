// STATUS: MATCH
struct Obj;

struct Thunk {
  void VirtCall1C(Obj* obj);
};

// FUNCTION: 005d8b00
void Thunk::VirtCall1C(Obj* obj) {
  int* vt = *(int**)obj;
  ((void (__thiscall*)(void*, void*, int))vt[7])(obj, this, 2);
}

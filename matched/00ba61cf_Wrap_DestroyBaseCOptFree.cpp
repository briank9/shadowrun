// STATUS: MATCH
// DOES: [UI] Deleting destructor of the class with the vtable 00ff3624: calls Class_DestroyBaseC (00ba61b9); frees the memory of the object if asked to and returns it.
struct Obj {
  void FreeTwoBuffers();
  Obj* DtorThenDelete2(unsigned char flag);
};

void __stdcall SafeFree_Object(Obj* p);

// FUNCTION: 00ba61cf
Obj* Obj::DtorThenDelete2(unsigned char flag) {
  FreeTwoBuffers();
  if ((flag & 1) != 0) {
    SafeFree_Object(this);
  }
  return this;
}

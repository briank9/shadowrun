// STATUS: MATCH
// DOES: [UI] Deleting destructor: calls Dtor_DeleteCriticalSectionVt (00babe84); frees the memory of the object if asked to and returns it.
struct Obj {
  void FreeTwoBuffers();
  Obj* DtorThenDelete2(unsigned char flag);
};

void __stdcall SafeFree_Object(Obj* p);

// FUNCTION: 00ba46f7
Obj* Obj::DtorThenDelete2(unsigned char flag) {
  FreeTwoBuffers();
  if ((flag & 1) != 0) {
    SafeFree_Object(this);
  }
  return this;
}

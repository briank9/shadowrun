// STATUS: MATCH
// DOES: [Physics] Returns whether the ragdoll at offset 0x8c is active (one of the states 2 to 4); false without a ragdoll.
// Obj_CallIfHandleSet: if the handle at +0x8c is set, returns its HasActiveStateFlag result, else 0 (tail jump).
struct Handle {
  unsigned char HasActiveStateFlag();
};

struct Obj {
  char pad_0[0x8c];
  Handle* handle_8c;
  unsigned char CallIfHandleSet();
};

// FUNCTION: 006283f0
unsigned char Obj::CallIfHandleSet() {
  if (handle_8c != 0) {
    return handle_8c->HasActiveStateFlag();
  }
  return 0;
}

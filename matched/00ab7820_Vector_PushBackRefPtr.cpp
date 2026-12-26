// STATUS: MATCH
// DOES: [Physics] Adds a constraint to a physics system and takes a reference to it.
// NAME: hkPhysicsSystem_addConstraint
// Vector_PushBackRefPtr: __thiscall member with one arg (ret 4). Bumps the refcount of the pushed object when its
// short at +4 is set, grows the element buffer (cdecl helper, 4-byte elements) when count == capacity & 0x3fffffff,
// stores the pointer and increments the count.
extern "C" void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);

struct PtrBuffer {
  int* data;
  unsigned int count;
  unsigned int cap;
};

struct PtrVector {
  char pad_0[0x14];
  PtrBuffer buf;
  void PushBackRefPtr(int param_1);
};

struct RefObj {
  char pad_0[0x4];
  short flag_0x4;
  short refcount_0x6;
};

// FUNCTION: 00ab7820
void PtrVector::PushBackRefPtr(int param_1) {
  if (param_1 != 0) {
    if (((RefObj*)param_1)->flag_0x4 != 0) {
      ((RefObj*)param_1)->refcount_0x6 = ((RefObj*)param_1)->refcount_0x6 + 1;
    }
    PtrBuffer* b = &buf;
    if (b->count == (buf.cap & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(b, 4);
    }
    b->data[b->count] = param_1;
    b->count = b->count + 1;
  }
}

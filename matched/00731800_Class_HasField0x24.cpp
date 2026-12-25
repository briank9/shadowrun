// STATUS: MATCH
// DOES: [Rendering] Returns whether the 32-bit value at offset 0x24 of the object is not zero; used by srPCRenderThread::Run.
// Returns (field at +0x24 != 0) as a bool, __thiscall.
struct Class_HasField0x24Obj {
  char pad_0[0x24];
  int field_24;
  bool HasField0x24();
};

// FUNCTION: 00731800
bool Class_HasField0x24Obj::HasField0x24() {
  return field_24 != 0;
}

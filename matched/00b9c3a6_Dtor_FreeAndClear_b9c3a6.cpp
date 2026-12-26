// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Frees the memory of a small list and sets its three fields to zero.
// NAME: XuiArray_FreeAndClear_00b9c3a6
// Frees the handle at +0 when set, then clears it and the two dwords at +4 and +8.
void __stdcall Mem_Free(void* p);

struct Obj {
  void* handle;
  int field_4;
  int field_8;
  void ReleaseHandleAndZero();
};

// FUNCTION: 00b9c3a6
void Obj::ReleaseHandleAndZero() {
  if (handle) {
    Mem_Free(handle);
    handle = 0;
  }
  field_4 = 0;
  field_8 = 0;
}

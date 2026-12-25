// STATUS: MATCH
// DOES: [Core] Calls virtual function 7 (table offset 0x1c) of the object behind the pointer at offset 0 and sets the 32-bit value at offset 0 of the object to zero; does nothing when the first 32-bit value of the object is zero.
// Ptr_ReleaseAndNull: if the held object pointer is non-null, calls its virtual slot 0x1c (thiscall) and sets the pointer to null.
struct PtrHolder {
  void* obj;
  void ReleaseAndNull();
};

typedef void (__thiscall *VoidFn)(void*);

// FUNCTION: 005d8690
void PtrHolder::ReleaseAndNull() {
  void* o = obj;
  if (o != 0) {
    ((VoidFn)(*(void***)o)[0x1c / 4])(o);
    obj = 0;
  }
}

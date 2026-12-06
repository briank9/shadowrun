// STATUS: MATCH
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

// STATUS: 35.7% original pushes *this, loads the stack arg into eax (eax input to the callee) before a stdcall call; not reproduced
// (eax input to the callee), which this C form does not produce.
void __stdcall Obj_EnsureLoadedAndSet(int);

struct ThunkHolder {
  int* field_0;
  void Thunk_EnsureLoadedAndSet(int);
};

// FUNCTION: 00ba1c86
void ThunkHolder::Thunk_EnsureLoadedAndSet(int) {
  Obj_EnsureLoadedAndSet(*field_0);
}

// STATUS: 15.3% EH-frame ctor; original is /O2-style with esp-relative EH frame and this spilled to stack; not matched
// FLAGS: /O1 /Gy /EHsc
// Connect::ParamErrorBase::ctor_dtor: sets the vtable, zeroes the 3 fields, calls a reset on this (EH frame, /GS cookie)
struct ParamErrorBase {
  virtual void Vfn();
  void* field_04;
  int field_08;
  int field_0c;
  ParamErrorBase();
  void ResetFlags();
};

// FUNCTION: 00485b10 ??0ParamErrorBase@@QAE@XZ
ParamErrorBase::ParamErrorBase() {
  field_04 = 0;
  field_08 = 0;
  field_0c = 0;
  try {
    ResetFlags();
  } catch (...) {
  }
}

// STATUS: MATCH
// DOES: [Audio] Constructor of the last mixing step: clears its fields and creates its mixer.
// NAME: Wwise::FinalMix_ctor
// Wwise::Ctor_ZeroRecordVtbl: constructor: base fields cleared, own vptr, member at +0xc constructed.
struct Member { Member() throw(); };
struct __declspec(novtable) Base {
  Base() : a(0), b(0) {}
  virtual ~Base();
  int a, b;                                            // +0x04, +0x08
};
struct Obj : Base {
  Obj();
  virtual ~Obj();
  Member m;                                            // +0x0c
};

// FUNCTION: 009c7e90
Obj::Obj() {}

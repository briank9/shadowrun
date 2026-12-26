// STATUS: MATCH
// DOES: [Audio] Clears +0x04 and +0x08 of the object, sets the vtable 00f65220, calls Obj_ResetThreeFields (009d3960) on the part at +0x0c of the object and returns the object.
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

// FUNCTION: 009cccb0
Obj::Obj() {}

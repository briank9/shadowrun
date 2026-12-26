// STATUS: MATCH
// DOES: [Audio] Calls 009cf4f0 and sets the vtable 00f62e0c; used by Wwise_Dtor_CleanupVtableAndDelete.
// Wwise::Obj_CleanupAndResetVtable: destructor: member at +0x10 destroyed, then the base dtor's vptr store.
struct Member { ~Member() throw(); };
struct Base { virtual ~Base() {} };
struct __declspec(novtable) Obj : Base {
  int pad_4[3];
  Member m;                                            // +0x10
  virtual ~Obj();
};

// FUNCTION: 009c7bf0 ??1Obj@@UAE@XZ
Obj::~Obj() {}

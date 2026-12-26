// STATUS: MATCH
// DOES: [UI] Sets the vtable 00ff3624, calls Holder_ReleaseTwoMembers (00ba5441) and sets the vtable 00ff35a8; used by Wrap_DestroyBaseCOptFree.
// Wwise::Obj_ResetVtableAndBase: destructor: own vptr, Term(), then the base dtor's vptr store.
struct Base { virtual ~Base() {} };
struct Obj : Base {
  void Term_00ba5441() throw();
  virtual ~Obj();
};

// FUNCTION: 00ba61b9 ??1Obj@@UAE@XZ
Obj::~Obj() { Term_00ba5441(); }

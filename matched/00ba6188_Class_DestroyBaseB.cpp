// STATUS: MATCH
// DOES: [UI] Sets the vtable 00ff3608, calls Obj_ReleaseMembers (00ba5418) and sets the vtable 00ff35a8; used by Class_ScalarDeletingDtor.
// Wwise::Obj_ResetVtableAndBase: destructor: own vptr, Term(), then the base dtor's vptr store.
struct Base { virtual ~Base() {} };
struct Obj : Base {
  void Term_00ba5418() throw();
  virtual ~Obj();
};

// FUNCTION: 00ba6188 ??1Obj@@UAE@XZ
Obj::~Obj() { Term_00ba5418(); }

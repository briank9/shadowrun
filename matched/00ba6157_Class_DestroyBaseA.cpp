// STATUS: MATCH
// DOES: [UI] Sets the vtable 00ff35ec, calls Obj_ResetResourcesA (00ba5344) and sets the vtable 00ff35a8; used by Class_DtorBaseAOptFree.
// Wwise::Obj_ResetVtableAndBase: destructor: own vptr, Term(), then the base dtor's vptr store.
struct Base { virtual ~Base() {} };
struct Obj : Base {
  void Term_00ba5344() throw();
  virtual ~Obj();
};

// FUNCTION: 00ba6157 ??1Obj@@UAE@XZ
Obj::~Obj() { Term_00ba5344(); }

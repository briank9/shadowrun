// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f6567c (the plug-in source), calls Wwise_Class_ResetBuffer5 (009d7370) and sets the vtable 00f62e0c.
// Wwise::Obj_ResetVtableAndBase: destructor: own vptr, Term(), then the base dtor's vptr store.
struct Base { virtual ~Base() {} };
struct Obj : Base {
  void Term_009d7370() throw();
  virtual ~Obj();
};

// FUNCTION: 009d7400 ??1Obj@@UAE@XZ
Obj::~Obj() { Term_009d7370(); }

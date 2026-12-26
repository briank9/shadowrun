// STATUS: MATCH
// Wwise::Obj_ResetVtableAndBase: destructor: own vptr, Term(), then the base dtor's vptr store.
struct Base { virtual ~Base() {} };
struct Obj : Base {
  void Term_009d7370() throw();
  virtual ~Obj();
};

// FUNCTION: 009d7400 ??1Obj@@UAE@XZ
Obj::~Obj() { Term_009d7370(); }

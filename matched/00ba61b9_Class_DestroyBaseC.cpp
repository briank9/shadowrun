// STATUS: MATCH
// Wwise::Obj_ResetVtableAndBase: destructor: own vptr, Term(), then the base dtor's vptr store.
struct Base { virtual ~Base() {} };
struct Obj : Base {
  void Term_00ba5441() throw();
  virtual ~Obj();
};

// FUNCTION: 00ba61b9 ??1Obj@@UAE@XZ
Obj::~Obj() { Term_00ba5441(); }

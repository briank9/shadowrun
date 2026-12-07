// STATUS: MATCH
struct Obj { void Method(); };
struct Glob { char pad_0[0x5b]; unsigned char flag; };
extern Glob* g_glob;

struct Class {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  Obj* GetObj();
  void UpdateAndDispatch();
};

// FUNCTION: 008b9e60
void Class::UpdateAndDispatch() {
  Glob* g = g_glob;
  Obj* o = GetObj();
  o->Method();
  v15();
  if (g->flag != 0) v17();
}

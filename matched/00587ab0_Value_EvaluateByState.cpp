// STATUS: MATCH
// DOES: [Data] Returns the number that a script value stands for, such as a property of a player or the difficulty.
// NAME: gaia::ScriptValue::GetNumber
struct Name;
struct Key;
struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07();
  virtual Name* GetName();                      // +0x20
  virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
  virtual float Eval(int a, int n);   // +0x164
  virtual void Apply(int a, float f, int n);   // +0x168
  virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
  virtual void v65(); virtual void v66();
  virtual Key* GetKey();                        // +0x19c
};
struct Key { int Table_LookupByLow16KeyC(); };
struct Name { bool Str_IsBlankWide(); };
struct SelfRef { Entity* Handle_ResolveSelfPtr(); };
float __cdecl Stub_ReturnZeroFloat(int a, int b);

struct Id {
  int v;
  Id* Set(int x);      // 0x4e8df0
};

struct G1 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual float Get(int a, Id* id);   // +0x8c
};
struct G2 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e();
  virtual float Get(int a, int n);   // +0xfc
};
extern G1* g_obj1;
extern G2* g_obj2;

struct Components {
  int pad_0;
  SelfRef self;        // +4
  int target;          // +8
  int n;               // +0xc
  int type;            // +0x10
  int p14;             // +0x14
  float value;         // +0x18
  int pad_1c[2];
  int f24;             // +0x24
  int f28;             // +0x28
  void Start(int arg);                                  // 0x587810
  float Reduce(int* p1, int p2, int n);                 // 0x5875b0
  float Evaluate(int arg);
};

// FUNCTION: 00587ab0
float Components::Evaluate(int arg) {
  if (type == 0)
    Start(arg);
  switch (type) {
  case 3: case 4: case 0x12:
    if (target == -2) {
      type = 0;
      return 0.0f;
    }
    return Reduce(&target, p14, n);
  default:
    return 0.0f;
  case 2: {
    Entity* e = self.Handle_ResolveSelfPtr();
    if (e->GetKey()->Table_LookupByLow16KeyC() != 0 || e->GetName()->Str_IsBlankWide())
      type = 0;
    return e->Eval(target, n);
  }
  case 5: case 6: case 7:
    return self.Handle_ResolveSelfPtr()->Eval(target, n);
  case 0xd: {
    Id id;
    id.Set(target);
    return g_obj1->Get(0, &id);
  }
  case 0x11:
    return g_obj2->Get(target, n);
  case 8:
    return value;
  case 0xf:
    return Stub_ReturnZeroFloat(f24, f28);
  }
}

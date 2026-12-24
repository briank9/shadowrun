// STATUS: MATCH
// DOES: [Objects] Mission script action that moves an object or a player to a given place at once.
// NAME: sr::Action_Model::Teleport
// Obj_DispatchUpdate: if param_1 is under the root and has a valid entry under the second root, builds a position +
// euler orientation from two average-position matrices and hands them to the entry and the registry listener;
// otherwise resolves the handle at field_54+0x70 and passes its average-position matrix to param_1's vf37.
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };
struct Euler {
  float a, b, c;
  void FromMatrix(Mat34* m);                    // 0x5cd520
};
struct Tree { char IsAncestorOf(int h); };      // 0x488ca0
struct Entry {
  char pad_0[8];
  Tree* field_8;
  void Wrap(Vec3* a, Euler* b, int c);          // 0x77cc70
};
struct Table { Entry* GetEntryIfValidB(); };    // 0x71eac0
struct Listener {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void OnPose(Vec3* p, Euler* e);
};
struct Registry { Listener* GetValueByKeyA(); };  // 0x51ba20
struct Handle {
  unsigned h;
  void* ResolveSelfPtr();                        // 0x4807b0
};
struct Scene { Mat34* ComputeAveragePosition(Mat34* out, void* obj); };  // 0x5f5a20

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern int DAT_019579e8;
extern int DAT_01957a30;
extern char* g_registry;                         // 0x1279348

struct Owner { char pad_0[0x70]; Handle h; };

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36();
  virtual void SetTransform(Mat34* m, int flag);
  char pad_4[4];
  Tree* field_8;
  char pad_c[0x54 - 0xc];
  Owner* field_54;
  char pad_58[0x5c - 0x58];
  Scene field_5c;
  char pad_5d[0xf90 - 0x5d];
  Table field_f90;
  void DispatchUpdate(Obj* param_1);
};

// FUNCTION: 00830e30
void Obj::DispatchUpdate(Obj* param_1) {
  if (param_1->field_8->IsAncestorOf(DAT_019579e8)) {
    Entry* e = param_1->field_f90.GetEntryIfValidB();
    if (e != 0 && e->field_8->IsAncestorOf(DAT_01957a30)) {
      Mat34 m1;
      Vec3* pp = &field_5c.ComputeAveragePosition(&m1, field_54->h.ResolveSelfPtr())->pos;
      Vec3 pos;
      pos.x = pp->x;
      pos.y = pp->y;
      pos.z = pp->z;
      Mat34 m2;
      Euler eu;
      eu.FromMatrix(field_5c.ComputeAveragePosition(&m2, field_54->h.ResolveSelfPtr()));
      e->Wrap(&pos, &eu, 1);
      Listener* l = ((Registry*)(g_registry + 0xc))->GetValueByKeyA();
      if (l != 0) l->OnPose(&pos, &eu);
      return;
    }
  }
  Handle* hp = &field_54->h;
  void* o = ResolveH(&g_HandleTable[hp->h & 0xffff], hp->h);
  Mat34 m3;
  param_1->SetTransform(field_5c.ComputeAveragePosition(&m3, o), 0);
}

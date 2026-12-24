// STATUS: MATCH
// DOES: [AI] Reads place, direction, speed, ground, height and team of the character that an AI controls.
// NAME: gaia::AIEntity::ReadCharacter
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& v) {
    x = v.x; y = v.y; z = v.z;
    return *this;
  }
};
struct __declspec(align(16)) Matrix {
  Vec3 basis[3];
  Vec3 position;
  void CopyFromBlock(const Matrix& src);                // 0x514b80
  void CopyState(const Matrix& src);                    // 0x4ceb80
  Matrix& operator=(const Matrix& src);                 // 0x4010f0
};
struct Owner {
  char pad_0[0x90];
  Matrix world;
};
struct Handle {
  unsigned key;
  Owner* ResolveObject();                               // 0x4ce200
};
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual float Value30();                              // 0xfc
  virtual void v64();
  virtual void v65();
  virtual const Vec3& Position();                        // 0x108
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual const Vec3& Velocity();                        // 0x118
  virtual void v71();
  virtual float Value2c();                              // 0x120
  virtual const Matrix& Transform(int flags);            // 0x124
  virtual const Matrix& OtherTransform();                // 0x128
  unsigned id;
  char pad_8[0x20];
  unsigned char flags;
  char pad_29[0x60 - 0x29];
  Handle parent;
  char pad_64[0x80 - 0x64];
  int field_80;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct AIEntity {
  char pad_0[0x10];
  unsigned h;   // +0x10
  char pad_14[0x2c - 0x14];
  float value2c, value30;
  char pad_34[0x40 - 0x34];
  Matrix ownerTransform;
  Matrix transform;
  Matrix otherTransform;
  char pad_d0[0x100 - 0xd0];
  Vec3 position;
  Vec3 velocity;
  char pad_118[0x132 - 0x118];
  short id;
  int field_134;
  char pad_138[0x14c - 0x138];
  float height;
  char pad_150[0x168 - 0x150];
  bool active;
  void vf01();
};

// FUNCTION: 005f5790
void AIEntity::vf01() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o)
    return;

  active = (o->flags & 0x30) == 0;
  transform.CopyFromBlock(o->Transform(0));
  otherTransform.CopyFromBlock(o->OtherTransform());
  Owner* parent = o->parent.ResolveObject();
  if (parent) {
    Matrix world;
    world.CopyState(parent->world);
    ownerTransform = world;
    Matrix adjusted;
    adjusted.basis[0] = world.basis[0];
    adjusted.basis[1] = world.basis[1];
    adjusted.basis[2] = world.basis[2];
    adjusted.position = transform.position;
    height = adjusted.position.y - world.position.y;
    transform = adjusted;
    if (height <= 0.0f)
      height = 0.1f;
  } else {
    ownerTransform.CopyFromBlock(transform);
    height = 0.0f;
  }
  position = o->Position();
  velocity = o->Velocity();
  value2c = o->Value2c();
  value30 = o->Value30();
  field_134 = o->field_80;
  id = (short)o->id;
}
}

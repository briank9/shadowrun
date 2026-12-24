// STATUS: MATCH
// DOES: [AI] Returns the name of an opponent for the log, or its kind: dead body, object or sound.
// NAME: gaia::Threat::GetName
// Obj_GetTypeName: name of the object behind the handle at +0x1c (its vf08 name string) or, without one,
// "Object" / "Sound" / "Dead Body" from the object's flags.
struct WStr { const wchar_t* p; };
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual WStr* Name();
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
extern const wchar_t s_Object[];     // 0xf2dd40
extern const wchar_t s_Sound[];      // 0xf2dd34
extern const wchar_t s_DeadBody[];   // 0xf2dd50
struct Thing {
  char pad_0[0x1c];
  unsigned handle;        // 0x1c
  char pad_20[0x148 - 0x20];
  char flag148;           // 0x148
  char pad_149[0x446 - 0x149];
  char flag446;           // 0x446
  char pad_447[0x46c - 0x447];
  int kind;               // 0x46c
  const wchar_t* GetTypeName();
};

// FUNCTION: 005cfb60
const wchar_t* Thing::GetTypeName() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o != 0)
    return o->Name()->p;
  if (flag148 != 0) {
    if (flag446 != 0)
      return s_DeadBody;
    return s_Object;
  }
  return kind == 6 ? s_Object : s_Sound;
}

// STATUS: MATCH (normal virtual method with void* arg for virtual tail jmp)
// DOES: [Particles] Starts a running particle layer of an effect.
// NAME: PixelStorm::ParticleSystemInstance::Start
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void V(void* a);
  char pad[0xf4 - 4];
  int field_F4;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* p, const volatile unsigned& h) {
  Obj* obj = p->obj;
  unsigned tag = p->tag;
  volatile HandleEntry entry;
  entry.obj = obj;
  unsigned key = h;
  entry.tag = tag;
  unsigned __int64 actual = entry.tag;
  unsigned __int64 expected = key;
  if (actual == expected)
    return entry.obj;
  return 0;
}

namespace PixelStorm {
struct ParticleSystemInstance {
  char pad[0xe0];
  int value;
  char pad_E4[0x120 - 0xe4];
  unsigned handle;
  void vf1B(void* a);
};
// FUNCTION: 006b86b0
void ParticleSystemInstance::vf1B(void* a) {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  obj->field_F4 = value;
  obj->V(a);
}
}

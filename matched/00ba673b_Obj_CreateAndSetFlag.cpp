// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Makes a brush for a round colour gradient without the shader: takes a painted texture of 128 x 128 from the cache or makes one.
// NAME: XuiRadialGradientBrush_CreateBaked
struct Cache {
  virtual void __stdcall v0();
  virtual int __stdcall Lookup(int a, int b, void **out);
  virtual void __stdcall v2();
  virtual void __stdcall v3();
  virtual void __stdcall v4();
  virtual void __stdcall Store(int a, int b, void *p, int *id);
};
struct Factory {
  virtual void __stdcall v0();
  virtual void __stdcall v1();
  virtual void __stdcall v2();
  virtual Cache *__stdcall GetCache();
};
int __stdcall Factory_CreateAndInit(int w, int h, int a, int b, void **out);
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Reset();
  char pad[8];
  int id;
  void *resource;
  char pad14[0x54 - 0x14];
  int flags;
  int CreateAndSetFlag(Factory *factory, int a, int b);
};

// FUNCTION: 00ba673b
int Obj::CreateAndSetFlag(Factory *factory, int a, int b) {
  Reset();
  flags |= 1;
  id = factory->GetCache()->Lookup(a, b, &resource);
  if (!id) {
    int hr = Factory_CreateAndInit(128, 128, a, b, &resource);
    if (hr < 0)
      return hr;
    factory->GetCache()->Store(a, b, resource, &id);
  }
  return 0;
}

// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a texture brush from a picture file.
// NAME: XuiCreateTextureBrush
void* __stdcall Allocate(unsigned size);
extern void* g_context;

struct Factory {
  char pad[0x58];
  static void* operator new(unsigned size) { return Allocate(size); }
  Factory();
  virtual ~Factory();
  long Initialize(void* context, void* source);
};

// FUNCTION: 00ba5f91
long __stdcall Obj_CreateFactoryPair(void* source, Factory** out) {
  *out = 0;
  Factory* obj = new Factory;
  if (!obj)
    return 0x8007000e;
  long result = obj->Initialize(g_context, source);
  if (result < 0) {
    delete obj;
    return result;
  }
  *out = obj;
  return 0;
}

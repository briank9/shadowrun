// STATUS: MATCH
// DOES: [Effects] Destroys a colour that changes over time, with its four curves and its table.
// NAME: PixelStorm::ColorFunction::~ColorFunction
namespace PixelStorm {

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Func {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Release();
};

struct PtrCount {
  void* p; int n;
  void Clear() { Free(p); p = 0; n = 0; }
};

struct ColorFunctionBase {
  virtual ~ColorFunctionBase();
  char pad_4[0x18];
};

struct ColorFunction : ColorFunctionBase {
  PtrCount field_1c;
  Func* field_24;
  Func* field_28;
  Func* field_2c;
  Func* field_30;
  virtual ~ColorFunction();
};

// FUNCTION: 006eb910
ColorFunction::~ColorFunction() {
  field_24->Release();
  field_28->Release();
  field_2c->Release();
  field_30->Release();
  field_1c.Clear();
}

}

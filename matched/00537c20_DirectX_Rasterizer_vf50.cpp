// STATUS: 40.8% structure, EH states, frame and calls match; register allocation differs (orig keeps path in ebp + spills flags to [esp+0x14], errs in path's arg slot; ours enregisters flags and spills path)
// DirectX::Rasterizer::vf50: builds the shader-macro array from the mode, calls D3DXCreateEffectCompilerFromFileA,
// retries without the extra flag when the first fails, then calls the compiler's vf 0xEC method.

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
__declspec(nothrow) void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Str {
  char* p;
  Str(const char* s);
  Str(const Str& o) : p(o.p) { if (p) InterlockedIncrement((long*)(p - 4)); }
  ~Str() { if (p) { if (InterlockedDecrement((long*)(p - 4)) == 0) Mem_FreeOrRelease(p - 4, g_heap); } }
  void Unshare(char* q);
  void MakeUnique() { if (((int*)p)[-1] > 1) Unshare(p); }
  void StripToDirectory();
};

struct Macro { const char* name; const char* value; };

struct EffectIncludeManager {
  Str dir;
  EffectIncludeManager(const Str& d) : dir(d) {}
  virtual void Open();
};

struct FPStateSaver {
  int saved;
  char a, b, c;
  FPStateSaver() { b = 1; c = 0; }
  virtual ~FPStateSaver() {}
};

struct IUnk { virtual long __stdcall f0(); virtual unsigned long __stdcall f1(); virtual unsigned long __stdcall Release(); };
struct ICompiler : IUnk {};

extern "C" long __stdcall D3DXCreateEffectCompilerFromFileA(const char*, const Macro*, void*, unsigned, ICompiler**, IUnk**);

typedef long (__stdcall* CompileFn)(ICompiler*, unsigned, const char*, IUnk**);

// FUNCTION: 00537c20
long __stdcall Rasterizer_vf50(const char* path, unsigned flags_in, const char* a3, IUnk** a4, int mode, int a6) {
  Macro macros[2];
  macros[0].name = 0;
  macros[0].value = 0;
  macros[1].name = 0;
  macros[1].value = 0;
  if (mode == 0) { macros[0].name = "DO_DETAILED_SHADER"; macros[0].value = ""; }
  else if (mode == 1) { macros[0].name = "DO_SIMPLE_SHADER"; macros[0].value = ""; }
  else if (mode == 2) { macros[0].name = "DO_FAST_SHADER"; macros[0].value = ""; }
  unsigned flags = flags_in | 0x100;
  unsigned f = flags | 2;
  Str dir(path);
  ICompiler* comp = 0;
  dir.MakeUnique();
  dir.StripToDirectory();
  EffectIncludeManager inc(dir);
  FPStateSaver fp;
  IUnk* errs;
  long hr = D3DXCreateEffectCompilerFromFileA(path, macros, &inc, f, &comp, &errs);
  if (errs) errs->Release();
  if (hr < 0) {
    if (comp) { comp->Release(); comp = 0; }
    f = flags;
    hr = D3DXCreateEffectCompilerFromFileA(path, macros, &inc, f, &comp, &errs);
    if (errs) errs->Release();
    if (hr < 0) {
      if (comp) { comp->Release(); comp = 0; }
      return hr;
    }
  }
  if (comp) {
    FPStateSaver fp2;
    hr = ((CompileFn)(*(void***)comp)[59])(comp, f, a3, a4);
    if (hr < 0) {
      if (*a4) (*a4)->Release();
      hr = ((CompileFn)(*(void***)comp)[59])(comp, flags, a3, a4);
    }
    comp->Release();
    comp = 0;
  }
  return hr;
}

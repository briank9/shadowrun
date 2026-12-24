// STATUS: MATCH (flags local made address-taken by a dead ExtUse call so it spills to its own slot; f computed first then copied; J_ joins on a4/f/flags set the register colours)
// DOES: [Rendering] Compiles a shader effect from its source file, with settings for the detailed, simple or fast version.
// NAME: DirectX::Rasterizer::CompileEffectFromFile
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

#define NOAL
extern "C" NOAL long __stdcall D3DXCreateEffectCompilerFromFileA(const char*, const Macro*, void*, unsigned, ICompiler**, IUnk**);

typedef long (__stdcall* CompileFn)(ICompiler*, unsigned, const char*, IUnk**);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define P1(x) x
#define P2(x) x
#define P3(x) x
#define F1(x) x
#define F2(x) J_(x)
#define F3(x) x
#define G1(x) x
#define G2(x) x
#define G3(x) J_(x)
#define H1(x) x
#define H2(x) x
#define H3(x) x
#define A1(x) J_(x)
#define A2(x) J_(x)
void ExtUse(unsigned*);
// FUNCTION: 00537c20
long __stdcall Rasterizer_vf50(const char* path, unsigned flags_in, const char* a3, IUnk** a4, int mode, int a6) {
  Macro macros[2];
  macros[0].name = 0;
  macros[0].value = 0;
  macros[1].name = 0;
  macros[1].value = 0;
  if (mode == 0) { macros[0].name = "DO_DETAILED_SHADER"; macros[0].value = "1"; }
  else if (mode == 1) { macros[0].name = "DO_SIMPLE_SHADER"; macros[0].value = "1"; }
  else if (mode == 2) { macros[0].name = "DO_FAST_SHADER"; macros[0].value = "1"; }
  unsigned f = flags_in | 0x100;
  unsigned flags = f;
  if (0) ExtUse(&flags);
  f |= 2;
  ICompiler* comp = 0;
  Str dir(P1(path));
  dir.MakeUnique();
  dir.StripToDirectory();
  EffectIncludeManager inc(dir);
  FPStateSaver fp;
  IUnk* errs;
  long hr = D3DXCreateEffectCompilerFromFileA(P2(path), macros, &inc, G1(f), &comp, &errs);
  if (errs) errs->Release();
  if (H1(hr) < 0) {
    if (comp) { comp->Release(); comp = 0; }
    f = F2(flags);
    hr = D3DXCreateEffectCompilerFromFileA(P3(path), macros, &inc, G2(f), &comp, &errs);
    if (errs) errs->Release();
    if (hr < 0) {
      if (comp) comp->Release();
      return hr;
    }
  }
  if (comp) {
    FPStateSaver fp2;
    hr = ((CompileFn)(*(void***)comp)[59])(comp, G3(f), a3, A1(a4));
    if (hr < 0) {
      if (*a4) (*a4)->Release();
      hr = ((CompileFn)(*(void***)comp)[59])(comp, F3(flags), a3, A2(a4));
    }
    comp->Release();
  }
  return hr;
}

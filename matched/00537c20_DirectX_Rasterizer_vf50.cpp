// STATUS: 28.9% prologue, macro array and first D3DX call close; the frame is 0x20 vs 0x34 and the retry path and vf 0xEC calls are rough
// DirectX::Rasterizer::vf50: builds the shader-macro array from the mode, calls D3DXCreateEffectCompilerFromFileA,
// retries with a second compiler when the first fails, then calls the effect's vf 0xEC method.
// FLAGS: /O2 /Gy /EHsc

struct Macro { const char* name; const char* value; };
struct Str { char* p; Str(); ~Str(); void AssignCStr(const char* s); };
struct Include { void* vt; unsigned dir; Include(unsigned d); ~Include(); };
struct FPState { void* vt; char a; char b; FPState(); ~FPState(); };
struct IRef { virtual ~IRef(); virtual void f1(); virtual unsigned Release(); };

__declspec(dllimport) long __stdcall InterlockedIncrement(long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" int __stdcall D3DXCreateEffectCompilerFromFileA(const char*, const Macro*, void*, unsigned, void**, void**);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void Path_StripToDirectory();
extern void* g_heap;

// FUNCTION: 00537c20
int __stdcall DirectX_Rasterizer_vf50(const char* path, unsigned flags_in, unsigned dirp, IRef** a4, int mode, IRef** out) {
  Macro macros[2];
  macros[0].name = 0;
  macros[0].value = 0;
  macros[1].name = 0;
  macros[1].value = 0;
  if (mode == 0) { macros[0].name = "DO_DETAILED_SHADER"; macros[0].value = ""; }
  else if (mode == 1) { macros[0].name = "DO_SIMPLE_SHADER"; macros[0].value = ""; }
  else if (mode == 2) { macros[0].name = "DO_FAST_SHADER"; macros[0].value = ""; }
  unsigned flags = flags_in | 0x100;
  *out = 0;
  Str s;
  s.AssignCStr(path);
  if (dirp > 1) {}
  Path_StripToDirectory();
  Include inc(dirp);
  if (dirp) InterlockedIncrement((long*)(dirp - 4));
  FPState st;
  IRef* errs = 0;
  int hr = D3DXCreateEffectCompilerFromFileA(path, macros, &inc, flags | 2, (void**)out, (void**)&errs);
  if (errs) errs->Release();
  if (hr < 0) {
    if (*out) { (*out)->Release(); *out = 0; }
    hr = D3DXCreateEffectCompilerFromFileA(path, macros, &st, flags | 2, (void**)out, (void**)&errs);
    if (errs) errs->Release();
    if (hr < 0) {
      if (*out) (*out)->Release();
      return hr;
    }
  }
  if (*out == 0) return hr;
  typedef int (__stdcall *VfEC)(void*, unsigned, void*, void*);
  hr = ((VfEC)(*(void***)*out)[59])(*out, flags, s.p, a4);
  if (hr < 0) {
    if (a4 && *a4) { (*a4)->Release(); *a4 = 0; }
    hr = ((VfEC)(*(void***)*out)[59])(*out, dirp, s.p, a4);
  }
  (*out)->Release();
  return hr;
}

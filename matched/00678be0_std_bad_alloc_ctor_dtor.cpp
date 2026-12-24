// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the Direct3D 9 drawing object with given screen settings.
// NAME: RasterizerPC9_CreateWithSettings
#include <new>
#include <string.h>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct PP { unsigned BackBufferWidth, BackBufferHeight; unsigned fmt, cnt, ms, msq, swap; void* hDeviceWindow; int windowed, eds, dsfmt, flags, rr, PresentationInterval; };
struct IQuery;
struct IDevice {
  virtual long __stdcall QueryCreateDummy();
};
struct IDev9;
typedef long (__stdcall *CreateQueryFn)(IDev9*, int, IQuery**);
struct IDev9 { void** vt; };
struct ID3D9 {
  virtual long __stdcall s00(); virtual long __stdcall s04(); virtual long __stdcall s08(); virtual long __stdcall s0c();
  virtual long __stdcall s10(); virtual long __stdcall s14(); virtual long __stdcall s18(); virtual long __stdcall s1c();
  virtual long __stdcall s20(); virtual long __stdcall s24(); virtual long __stdcall s28(); virtual long __stdcall s2c();
  virtual long __stdcall s30(); virtual long __stdcall s34(); virtual long __stdcall s38(); virtual long __stdcall s3c();
  virtual long __stdcall CreateDevice(unsigned adapter, int type, void* hwnd, unsigned flags, PP* pp, IDev9** dev);
};
extern ID3D9* g_d3d;

struct Base {
  virtual void v00();
  virtual void v04();
  virtual void v08();
  virtual void v0c();
  virtual void v10();
  virtual void v14();
  virtual void v18();
  virtual void v1c();
  virtual void v20();
  virtual void v24();
  virtual void v28();
  virtual void v2c();
  virtual void v30();
  virtual void v34();
  virtual void Reset38();
  virtual void v3c();
  virtual void v40();
  virtual void v44();
  virtual void v48();
  virtual void v4c();
  virtual void v50();
  virtual void v54();
  virtual void v58();
  virtual void v5c();
  virtual void v60();
  virtual void v64();
  virtual void v68();
  virtual void v6c();
  virtual void v70();
  virtual void v74();
  virtual void v78();
  virtual void v7c();
  virtual void v80();
  virtual void v84();
  virtual void v88();
  virtual void v8c();
  virtual void v90();
  virtual void v94();
  virtual void v98();
  virtual void v9c();
  virtual void va0();
  virtual void va4();
  virtual void va8();
  virtual void vac();
  virtual void vb0();
  virtual void vb4();
  virtual void vb8();
  virtual void vbc();
  virtual void vc0();
  virtual void vc4();
  virtual void vc8();
  virtual void vcc();
  virtual void vd0();
  virtual void vd4();
  virtual void vd8();
  virtual void vdc();
  virtual void ve0();
  virtual void ve4();
  virtual void ve8();
  virtual void vec();
  virtual void vf0();
  virtual void vf4();
  virtual void vf8();
  virtual void vfc();
  virtual void v100();
  virtual void v104();
  virtual void v108();
  virtual void v10c();
  virtual void v110();
  virtual void v114();
  virtual void v118();
  virtual void v11c();
  virtual void v120();
  virtual void v124();
  virtual void v128();
  virtual void v12c();
  virtual void v130();
  virtual void Init134();
  IDev9* device;
  int pad_8[11];
  Base(int a, int b);
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Renderer : Base {
  PP pp;            // 0x34
  bool f6c;
  int f70;
  bool f74;
  short f76;
  short f78;
  int f7c;
  IQuery* query;    // 0x80
  bool f84;
  Renderer() : Base(0, 1) { f84 = false; f6c = false; f70 = 0; f74 = false; f76 = 0; f78 = 0; f7c = 4; query = 0; }
  void Setup();
  static Renderer* Create(const PP* pp, bool flag);
};
struct PresentMgr { void Init(IDev9* dev, const PP& pp); };
extern PresentMgr g_presentMgr;
__forceinline void InitPM(IDev9* d, PP pp) { g_presentMgr.Init(d, pp); }
extern Renderer* g_renderer0;
extern Renderer* g_renderer;
extern unsigned g_w, g_h;
extern unsigned g_bfA, g_bfB;
extern bool g_vsync;

// FUNCTION: 00678be0
Renderer* Renderer::Create(const PP* pp, bool flag) {
  Renderer* p = new Renderer();
  g_renderer0 = p;
  g_renderer = p;
  memcpy_s(&p->pp, sizeof(PP), pp, sizeof(PP));
  g_w = g_renderer->pp.BackBufferWidth;
  g_h = g_renderer->pp.BackBufferHeight;
  unsigned bf = flag ? g_bfA : g_bfB;
  g_renderer->pp.PresentationInterval = g_vsync ? 1 : 0x80000000;
  g_d3d->CreateDevice(0, 1, g_renderer->pp.hDeviceWindow, bf, &g_renderer->pp, &p->device);
  p->Init134();
  p->Setup();
  p->Reset38();
  IDev9* d = g_renderer->device;
  if (((CreateQueryFn)d->vt[118])(d, 8, 0) >= 0) {
    d = g_renderer->device;
    ((CreateQueryFn)d->vt[118])(d, 8, &g_renderer->query);
  }
  InitPM(p->device, p->pp);
  return p;
}

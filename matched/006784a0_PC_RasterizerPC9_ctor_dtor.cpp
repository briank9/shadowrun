// STATUS: MATCH
// DOES: [Rendering] Destroys the Direct3D 9 drawing object.
// NAME: PC::RasterizerPC9::~RasterizerPC9
// PC::RasterizerPC9::~RasterizerPC9 (virtual dtor body): clears the state block at +0x34, releases the
// COM object at +0x80, shuts the base down (0x57f160), clears the global instance pointer, then the
// base Elemental::RasterizerElemental dtor (0x57eb90). EH: 1 state (the base).
#pragma function(memset)
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct IUnk {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
};

namespace Elemental {
struct RasterizerElemental {
  char pad_4[0x30];
  virtual ~RasterizerElemental();   // 0x57eb90
  void vf01();                      // 0x57f160
};
}

namespace PC {
extern void* g_rasterizerPC9;       // 0x193de70

struct RasterizerPC9 : Elemental::RasterizerElemental {
  char state[0x38];                 // +0x34
  int pad_6c[5];
  IUnk* device;                     // +0x80
  virtual ~RasterizerPC9();
};

// FUNCTION: 006784a0
RasterizerPC9::~RasterizerPC9() {
  memset(state, 0, 0x38);
  if (device != 0) {
    device->Release();
    device = 0;
  }
  vf01();
  g_rasterizerPC9 = 0;
}
}

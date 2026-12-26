// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a Direct3D device for a window at the size of the screen and keeps its abilities.
// NAME: XuiRenderDevice_CreateDevice
// Small D3D9 helper: windowed device at screen size, software vertex processing, then caches the device caps.
typedef long HRESULT;
typedef void* HWND;
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int nIndex);

struct D3DPRESENT_PARAMETERS {
  unsigned BackBufferWidth, BackBufferHeight;
  int BackBufferFormat;
  unsigned BackBufferCount;
  int MultiSampleType;
  unsigned MultiSampleQuality;
  int SwapEffect;
  HWND hDeviceWindow;
  int Windowed;
  int EnableAutoDepthStencil;
  int AutoDepthStencilFormat;
  unsigned Flags;
  unsigned FullScreen_RefreshRateInHz;
  unsigned PresentationInterval;
};
struct D3DCAPS9 { int d[0x130 / 4]; };

struct IDirect3DDevice9 {
  virtual HRESULT __stdcall QueryInterface(void*, void**);
  virtual unsigned __stdcall AddRef();
  virtual unsigned __stdcall Release();
  virtual HRESULT __stdcall TestCooperativeLevel();
  virtual unsigned __stdcall GetAvailableTextureMem();
  virtual HRESULT __stdcall EvictManagedResources();
  virtual HRESULT __stdcall GetDirect3D(void**);
  virtual HRESULT __stdcall GetDeviceCaps(D3DCAPS9* pCaps);
};
struct IDirect3D9 {
  virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3();
  virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7();
  virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
  virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15();
  virtual HRESULT __stdcall CreateDevice(unsigned Adapter, int DeviceType, HWND hFocusWindow, unsigned BehaviorFlags,
                                         D3DPRESENT_PARAMETERS* pp, IDirect3DDevice9** ppDevice);
};
IDirect3D9* __stdcall Direct3DCreate9(unsigned SDKVersion);

struct D3DHelper {
  char pad_0[8];
  IDirect3D9* m_d3d;               // +0x08
  IDirect3DDevice9* m_device;      // +0x0c
  D3DPRESENT_PARAMETERS m_pp;      // +0x10
  char pad_48[0xc8 - 0x48];
  D3DCAPS9 m_caps;                 // +0xc8
  HRESULT CreateDevice(HWND hwnd);
};

// FUNCTION: 00baaf88
HRESULT D3DHelper::CreateDevice(HWND hwnd) {
  m_pp.BackBufferWidth = GetSystemMetrics(0);
  m_pp.BackBufferHeight = GetSystemMetrics(1);
  m_pp.BackBufferFormat = 0;
  m_pp.AutoDepthStencilFormat = 0x50;
  m_pp.BackBufferCount = 1;
  m_pp.MultiSampleType = 0;
  m_pp.SwapEffect = 1;
  m_pp.hDeviceWindow = hwnd;
  m_pp.Windowed = 1;
  m_pp.EnableAutoDepthStencil = 1;
  m_pp.Flags = 1;
  m_pp.FullScreen_RefreshRateInHz = 0;
  m_pp.PresentationInterval = 0x80000000;
  m_d3d = Direct3DCreate9(31);
  if (m_d3d == 0) return 0x80004005;
  HRESULT hr = m_d3d->CreateDevice(0, 1, hwnd, 0x40, &m_pp, &m_device);
  if (hr < 0) return hr;
  m_device->GetDeviceCaps(&m_caps);
  return 0;
}

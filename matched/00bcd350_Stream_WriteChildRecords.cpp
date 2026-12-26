// STATUS: MATCH
// DOES: [Rendering] Reads all levels of a volume texture from a stream, by way of a system-memory copy when needed.
// NAME: DXVolumeTexture_Load
// DirectX::DXVolumeTexture: create the texture through the device manager, then fill every mip level from the
// stream (via a SYSTEMMEM staging texture + UpdateTexture when the pool is DEFAULT).
struct D3DVOLUME_DESC { int Format, Type; unsigned Usage; int Pool; unsigned Width, Height, Depth; };
struct D3DLOCKED_BOX { int RowPitch, SlicePitch; void* pBits; };
struct D3DBOX;
struct IDirect3DVolumeTexture9 {
  virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02(); virtual void __stdcall s03();
  virtual void __stdcall s04(); virtual void __stdcall s05(); virtual void __stdcall s06(); virtual void __stdcall s07();
  virtual void __stdcall s08(); virtual void __stdcall s09(); virtual void __stdcall s0a(); virtual void __stdcall s0b();
  virtual void __stdcall s0c();
  virtual unsigned long __stdcall GetLevelCount();
  virtual void __stdcall s0e(); virtual void __stdcall s0f(); virtual void __stdcall s10();
  virtual long __stdcall GetLevelDesc(unsigned level, D3DVOLUME_DESC* desc);
  virtual long __stdcall GetVolumeLevel(unsigned level, void** out);
  virtual long __stdcall LockBox(unsigned level, D3DLOCKED_BOX* box, const D3DBOX* rc, unsigned long flags);
  virtual long __stdcall UnlockBox(unsigned level);
};
struct IDirect3DDevice9 {
  virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02(); virtual void __stdcall s03();
  virtual void __stdcall s04(); virtual void __stdcall s05(); virtual void __stdcall s06(); virtual void __stdcall s07();
  virtual void __stdcall s08(); virtual void __stdcall s09(); virtual void __stdcall s0a(); virtual void __stdcall s0b();
  virtual void __stdcall s0c(); virtual void __stdcall s0d(); virtual void __stdcall s0e(); virtual void __stdcall s0f();
  virtual void __stdcall s10(); virtual void __stdcall s11(); virtual void __stdcall s12(); virtual void __stdcall s13();
  virtual void __stdcall s14(); virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
  virtual void __stdcall s18(); virtual void __stdcall s19(); virtual void __stdcall s1a(); virtual void __stdcall s1b();
  virtual void __stdcall s1c(); virtual void __stdcall s1d(); virtual void __stdcall s1e();
  virtual long __stdcall UpdateTexture(void* src, void* dst);
};
struct Stream;
struct Mgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a();
  virtual int CreateVolume(int a, int w, int h, int d, int levels, int usage, int pool,
                           IDirect3DVolumeTexture9** out);
  virtual void ReleaseVolume(void* obj);
  IDirect3DDevice9* dev;
};
extern Mgr* g_mgr;                                     // DAT_0127967c

void Stream_WriteRecordHeader(Stream* s, D3DVOLUME_DESC* d, D3DLOCKED_BOX* b);   // 0xbccc70

namespace DirectX {
struct DXVolumeTexture {
  void* vtbl;
  IDirect3DVolumeTexture9* m_tex;                      // +0x04
  void Load(Stream* s, int a, int w, int h, int d, int levels, int usage, int pool);
};

// FUNCTION: 00bcd350
void DXVolumeTexture::Load(Stream* s, int a, int w, int h, int d, int levels, int usage, int pool) {
  if (g_mgr->CreateVolume(a, w, h, d, levels, usage, pool, &m_tex) == 1) return;
  IDirect3DVolumeTexture9* tex;
  if (pool == 0) g_mgr->CreateVolume(a, w, h, d, levels, usage, 2, &tex);
  else tex = m_tex;
  unsigned n = tex->GetLevelCount();
  for (unsigned i = 0; i < n; ++i) {
    D3DVOLUME_DESC desc;
    tex->GetLevelDesc(i, &desc);
    D3DLOCKED_BOX lb;
    tex->LockBox(i, &lb, 0, 0);
    Stream_WriteRecordHeader(s, &desc, &lb);
    tex->UnlockBox(i);
  }
  if (pool == 0) {
    g_mgr->dev->UpdateTexture(tex, m_tex);
    g_mgr->ReleaseVolume(tex);
  }
}
}

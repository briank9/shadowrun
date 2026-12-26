// STATUS: MATCH
// DOES: [Rendering] Writes the levels of all six sides of a cube texture with their descriptions to a stream.
// NAME: DXCubeTexture_Save
// Data_WriteSixSlotRecords: DXCubeTexture: write mip levels [first, last) of all 6 faces of the wrapped
// IDirect3DCubeTexture9 (GetLevelCount 0x34, GetLevelDesc 0x44, LockRect 0x4c READONLY, UnlockRect 0x50).
struct D3DSURFACE_DESC { int Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality; unsigned Width, Height; };
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct RECT;
struct IDirect3DCubeTexture9 {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
  virtual long __stdcall GetDevice(void**);
  virtual long __stdcall SetPrivateData(void*, const void*, unsigned long, unsigned long);
  virtual long __stdcall GetPrivateData(void*, void*, unsigned long*);
  virtual long __stdcall FreePrivateData(void*);
  virtual unsigned long __stdcall SetPriority(unsigned long);
  virtual unsigned long __stdcall GetPriority();
  virtual void __stdcall PreLoad();
  virtual int __stdcall GetType();
  virtual unsigned long __stdcall SetLOD(unsigned long);
  virtual unsigned long __stdcall GetLOD();
  virtual unsigned long __stdcall GetLevelCount();
  virtual long __stdcall SetAutoGenFilterType(int);
  virtual int __stdcall GetAutoGenFilterType();
  virtual void __stdcall GenerateMipSubLevels();
  virtual long __stdcall GetLevelDesc(unsigned Level, D3DSURFACE_DESC* pDesc);
  virtual long __stdcall GetCubeMapSurface(int Face, unsigned Level, void** ppSurface);
  virtual long __stdcall LockRect(int Face, unsigned Level, D3DLOCKED_RECT* pLockedRect, const RECT* pRect, unsigned long Flags);
  virtual long __stdcall UnlockRect(int Face, unsigned Level);
};
struct Stream;
void Class_WriteRecordWithData(Stream* s, const D3DSURFACE_DESC* d, const D3DLOCKED_RECT* t, int extra);  // 0xbccb10

struct DXCubeTexture {
  void* vtbl;
  IDirect3DCubeTexture9* m_tex;
  void Save(Stream* s, int unused, int extra, int first, int last);
};

// FUNCTION: 00bcc4f0
void DXCubeTexture::Save(Stream* s, int unused, int extra, int first, int last) {
  if (last == -1) last = m_tex->GetLevelCount();
  for (int i = first; i < last; ++i) {
    D3DSURFACE_DESC desc;
    m_tex->GetLevelDesc(i, &desc);
    for (int f = 0; f < 6; ++f) {
      D3DLOCKED_RECT lr;
      m_tex->LockRect(f, i, &lr, 0, 0x10);
      Class_WriteRecordWithData(s, &desc, &lr, extra);
      m_tex->UnlockRect(f, i);
    }
  }
}

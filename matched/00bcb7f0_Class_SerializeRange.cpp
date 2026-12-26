// STATUS: MATCH
// DOES: [Rendering] Writes the levels of a texture with their descriptions to a stream.
// NAME: DXTexture_Save
// Class_SerializeRange: DXTexture: write mip levels [first, last) of the wrapped IDirect3DTexture9 to a stream
// (GetLevelCount 0x34, GetLevelDesc 0x44, LockRect 0x4c with D3DLOCK_READONLY, UnlockRect 0x50).
struct D3DSURFACE_DESC { int Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality; unsigned Width, Height; };
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct RECT;
struct IDirect3DTexture9 {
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
  virtual long __stdcall GetSurfaceLevel(unsigned Level, void** ppSurfaceLevel);
  virtual long __stdcall LockRect(unsigned Level, D3DLOCKED_RECT* pLockedRect, const RECT* pRect, unsigned long Flags);
  virtual long __stdcall UnlockRect(unsigned Level);
};
struct Stream;
void Class_WriteRecordWithData(Stream* s, const D3DSURFACE_DESC* d, const D3DLOCKED_RECT* t, int extra);  // 0xbccb10

struct DXTexture {
  void* vtbl;
  IDirect3DTexture9* m_tex;
  void Save(Stream* s, int unused, int extra, int first, int last);
};

// FUNCTION: 00bcb7f0
void DXTexture::Save(Stream* s, int unused, int extra, int first, int last) {
  if (last == -1) last = m_tex->GetLevelCount();
  for (int i = first; i < last; ++i) {
    D3DSURFACE_DESC desc;
    m_tex->GetLevelDesc(i, &desc);
    D3DLOCKED_RECT lr;
    m_tex->LockRect(i, &lr, 0, 0x10);
    Class_WriteRecordWithData(s, &desc, &lr, extra);
    m_tex->UnlockRect(i);
  }
}

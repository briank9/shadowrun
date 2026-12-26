// STATUS: MATCH
// DOES: [Rendering] Destructor of a cube texture object: gives its texture back to the texture manager.
// NAME: DirectX_DXCubeTexture_dtor
// DirectX::DXCubeTexture::~DXCubeTexture: if the D3D texture (+4) is attached, query its info (slot 3) and detach (slot 2),
// then hand it to the global renderer's cube release (slot 57) and clear it; base DeferredDeleteable dtor runs last.
struct Info { int b[8]; };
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
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void ReleaseTexture(void* obj);
  virtual void v37(); virtual void v38();
  virtual void ReleaseCube(void* obj);
};
extern Mgr* g_mgr;                                     // DAT_0127967c

struct DeferredDeleteablebccad0 {
  virtual ~DeferredDeleteablebccad0();                       // 0xbccad0
};

namespace DirectX {
struct DXCubeTexture : DeferredDeleteablebccad0 {
  void* m_tex;                                         // +0x04 IDirect3DCubeTexture9*
  virtual void v1();
  virtual void Detach();
  virtual void Query(int a, Info* out);
  virtual ~DXCubeTexture();
  void ReleaseAndClear() {
    if (m_tex) {
      Info info;
      Query(0, &info);
      Detach();
    }
    g_mgr->ReleaseCube(m_tex);
    m_tex = 0;
  }
};

// FUNCTION: 00bcc7c0
DXCubeTexture::~DXCubeTexture() {
  ReleaseAndClear();
}
}

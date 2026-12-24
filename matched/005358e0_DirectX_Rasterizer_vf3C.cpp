// STATUS: MATCH
// DOES: [Rendering] Takes a texture out of all texture places and lets go of it.
// NAME: DirectX::Rasterizer::ReleaseTexture
// FUNCTION: 005358e0
struct Tex_5358e0 {
  virtual void vf0();
  virtual void vf1();
  virtual unsigned int __stdcall Release();
};
extern Tex_5358e0* g_textures_5358e0[16];
struct Dev_5358e0 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40();
  virtual void __stdcall SetTexture(int stage, Tex_5358e0* tex);
};
struct Rasterizer_5358e0 {
  int pad;
  Dev_5358e0* m_dev;
  unsigned int vf3C(Tex_5358e0* tex);
};
unsigned int Rasterizer_5358e0::vf3C(Tex_5358e0* tex) {
  if (!tex) return 0;
  for (int i = 0; i < 16; ++i) {
    if (g_textures_5358e0[i] == tex) {
      m_dev->SetTexture(i, 0);
    }
  }
  return tex->Release();
}

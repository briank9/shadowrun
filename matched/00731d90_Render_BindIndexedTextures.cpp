// STATUS: MATCH
// DOES: [App] Sets the textures of the current movie picture for drawing.
// NAME: MoviePlayer_BindTextures
struct ITex {
  virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
  virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
  virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v10(); virtual void __stdcall v11();
  virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
  virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
  virtual void __stdcall v20();
  virtual void __stdcall Bind(int a);
};
struct IDev {
  virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
  virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
  virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v10(); virtual void __stdcall v11();
  virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
  virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
  virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
  virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26(); virtual void __stdcall v27();
  virtual void __stdcall v28(); virtual void __stdcall v29(); virtual void __stdcall v30();
  virtual void __stdcall Set(ITex* t, void* s);
};
struct TexW { int pad; ITex* tex; };
struct SampW { int pad; void* s; };
struct DevW { int pad; IDev* dev; };
extern DevW* g_device;

struct Pass {
  TexW* t0; TexW* t1; TexW* t2; TexW* t3;
  int pad[4];
};

struct RenderL {
  char pad_0[0x2c];
  Pass passes[2];
  SampW* s0; SampW* s1; SampW* s2; SampW* s3;
  char pad_7c[0xa0 - 0x7c];
  int index;
  void BindIndexedTextures();
};

// FUNCTION: 00731d90
void RenderL::BindIndexedTextures()
{
  int i = index;
  passes[i].t0->tex->Bind(0);
  passes[i].t1->tex->Bind(0);
  passes[i].t2->tex->Bind(0);
  IDev* d = g_device->dev;
  d->Set(passes[i].t0->tex, s0->s);
  d->Set(passes[i].t1->tex, s1->s);
  d->Set(passes[i].t2->tex, s2->s);
  if (passes[i].t3) {
    passes[i].t3->tex->Bind(0);
    d->Set(passes[i].t3->tex, s3->s);
  }
}

// STATUS: MATCH
// DOES: [Lights] Draws the things that throw shadows, using the mask textures of the lights.
// NAME: Elemental::Snapshot::DrawShadowItems
#include <string.h>
#pragma intrinsic(memcpy)

struct D3DXMATRIX {
  float _11, _12, _13, _14;
  float _21, _22, _23, _24;
  float _31, _32, _33, _34;
  float _41, _42, _43, _44;
  D3DXMATRIX() {}
  D3DXMATRIX(float f11, float f12, float f13, float f14,
             float f21, float f22, float f23, float f24,
             float f31, float f32, float f33, float f34,
             float f41, float f42, float f43, float f44) {
    _11 = f11; _12 = f12; _13 = f13; _14 = f14;
    _21 = f21; _22 = f22; _23 = f23; _24 = f24;
    _31 = f31; _32 = f32; _33 = f33; _34 = f34;
    _41 = f41; _42 = f42; _43 = f43; _44 = f44;
  }
};
struct __declspec(align(16)) D3DXMATRIXA16 : D3DXMATRIX {
  D3DXMATRIXA16() {}
  D3DXMATRIXA16(float f11, float f12, float f13, float f14,
                float f21, float f22, float f23, float f24,
                float f31, float f32, float f33, float f34,
                float f41, float f42, float f43, float f44)
    : D3DXMATRIX(f11, f12, f13, f14, f21, f22, f23, f24, f31, f32, f33, f34, f41, f42, f43, f44) {}
  D3DXMATRIXA16& operator=(const D3DXMATRIX& rhs) { memcpy(&_11, &rhs, sizeof(D3DXMATRIX)); return *this; }
};

D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);
D3DXMATRIX* __stdcall D3DXMatrixTranspose(D3DXMATRIX* out, const D3DXMATRIX* m);

struct IDevice {
  virtual void __stdcall f00(); virtual void __stdcall f01(); virtual void __stdcall f02(); virtual void __stdcall f03();
  virtual void __stdcall f04(); virtual void __stdcall f05(); virtual void __stdcall f06(); virtual void __stdcall f07();
  virtual void __stdcall f08(); virtual void __stdcall f09(); virtual void __stdcall f0a(); virtual void __stdcall f0b();
  virtual void __stdcall f0c(); virtual void __stdcall f0d(); virtual void __stdcall f0e(); virtual void __stdcall f0f();
  virtual void __stdcall f10(); virtual void __stdcall f11(); virtual void __stdcall f12(); virtual void __stdcall f13();
  virtual void __stdcall f14(); virtual void __stdcall f15(); virtual void __stdcall f16(); virtual void __stdcall f17();
  virtual void __stdcall f18(); virtual void __stdcall f19(); virtual void __stdcall f1a(); virtual void __stdcall f1b();
  virtual void __stdcall f1c(); virtual void __stdcall f1d(); virtual void __stdcall f1e(); virtual void __stdcall f1f();
  virtual void __stdcall f20(); virtual void __stdcall f21(); virtual void __stdcall f22(); virtual void __stdcall f23();
  virtual void __stdcall f24(); virtual void __stdcall f25(); virtual void __stdcall f26(); virtual void __stdcall f27();
  virtual void __stdcall f28(); virtual void __stdcall f29(); virtual void __stdcall f2a(); virtual void __stdcall f2b();
  virtual void __stdcall f2c(); virtual void __stdcall f2d(); virtual void __stdcall f2e(); virtual void __stdcall f2f();
  virtual void __stdcall f30(); virtual void __stdcall f31(); virtual void __stdcall f32(); virtual void __stdcall f33();
  virtual void __stdcall f34(); virtual void __stdcall f35(); virtual void __stdcall f36(); virtual void __stdcall f37();
  virtual void __stdcall f38(); virtual void __stdcall f39(); virtual void __stdcall f3a(); virtual void __stdcall f3b();
  virtual void __stdcall f3c(); virtual void __stdcall f3d(); virtual void __stdcall f3e(); virtual void __stdcall f3f();
  virtual void __stdcall f40(); virtual void __stdcall f41(); virtual void __stdcall f42(); virtual void __stdcall f43();
  virtual void __stdcall f44(); virtual void __stdcall f45(); virtual void __stdcall f46(); virtual void __stdcall f47();
  virtual void __stdcall f48(); virtual void __stdcall f49(); virtual void __stdcall f4a(); virtual void __stdcall f4b();
  virtual void __stdcall f4c(); virtual void __stdcall f4d(); virtual void __stdcall f4e(); virtual void __stdcall f4f();
  virtual void __stdcall f50(); virtual void __stdcall f51(); virtual void __stdcall f52(); virtual void __stdcall f53();
  virtual void __stdcall f54(); virtual void __stdcall f55(); virtual void __stdcall f56(); virtual void __stdcall f57();
  virtual void __stdcall f58(); virtual void __stdcall f59(); virtual void __stdcall f5a(); virtual void __stdcall f5b();
  virtual void __stdcall f5c(); virtual void __stdcall f5d();
  virtual long __stdcall SetVertexShaderConstantF(unsigned start, const float* data, unsigned count);   // 0x178
  virtual void __stdcall f5f();
  virtual void __stdcall f60(); virtual void __stdcall f61(); virtual void __stdcall f62(); virtual void __stdcall f63();
  virtual void __stdcall f64(); virtual void __stdcall f65(); virtual void __stdcall f66(); virtual void __stdcall f67();
  virtual void __stdcall f68(); virtual void __stdcall f69(); virtual void __stdcall f6a(); virtual void __stdcall f6b();
  virtual void __stdcall f6c();
  virtual long __stdcall SetPixelShaderConstantF(unsigned start, const float* data, unsigned count);    // 0x1b4
};

struct Renderer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void SetStream(int a, int b);                      // 0x90
  virtual void v25();
  virtual void SetIndices(int a, int b, int c);              // 0x98
  virtual void v27();
  virtual void Draw(int a, int b, int c, int d, int e);      // 0xa0
  IDevice* dev;                                              // +4
};
extern Renderer* g_render;                                   // 0x127967c
extern int g_shadowRes;                                      // 0x110127c

struct Item {
  float c[12];
  float v[16];                                               // +0x30
  int i70, i74, i78, i7c, i80, i84, i88, i8c;
};

struct ShadowMap;
struct Cookie { void Bind(ShadowMap* s); };                  // 0x57eeb0
extern Cookie* g_cookie;                                     // 0x1279be8

struct ShadowMap {
  char pad_0[0x29c];
  int count;                                                 // +0x29c
  char pad_2a0[4];
  Item* items;                                               // +0x2a4
  char pad_2a8[8];
  D3DXMATRIX* mats;                                          // +0x2b0
  char pad_2b4[4];
  float* consts;                                             // +0x2b8
  void Setup(int n);
};

// FUNCTION: 00557120
void ShadowMap::Setup(int n) {
  if (count > 0) {
    g_cookie->Bind(this);
    IDevice* dev = g_render->dev;
    float r = (float)g_shadowRes;
    D3DXMATRIXA16 adj;
    adj = D3DXMATRIXA16(0.5f, 0.0f, 0.0f, 0.0f,
                        0.0f, -0.5f, 0.0f, 0.0f,
                        0.0f, 0.0f, 1.0f, 0.0f,
                        (float)(0.5 / (r * 8.0) + 0.5), (float)(0.5 / r + 0.5), 0.0f, 1.0f);
    for (int i = 0; i < n; i++) {
      D3DXMATRIX* src = mats + i * 8;
      int cnt = count;
      float* c = consts + i * 8;
      D3DXMATRIX out[8];
      for (int k = 0; k < 8; k++) {
        D3DXMatrixMultiply(&out[k], &src[k], &adj);
        D3DXMatrixTranspose(&out[k], &out[k]);
      }
      dev->SetVertexShaderConstantF(7, c, 2);
      dev->SetVertexShaderConstantF(9, (float*)out, 32);
      Item* it = items;
      float v[4];
      v[0] = 0.0001f; v[1] = 4.0f; v[2] = 0.0f; v[3] = 0.0f;
      dev->SetVertexShaderConstantF(0, it->v, 4);
      dev->SetPixelShaderConstantF(0, v, 1);
      while (cnt != 0) {
        --cnt;
        g_render->SetStream(it->i74, it->i7c);
        g_render->SetIndices(0, it->i70, it->i8c);
        dev->SetVertexShaderConstantF(4, it->c, 3);
        g_render->Draw(it->i78, 0, it->i80, it->i84, it->i88);
        it++;
      }
    }
  }
}

// STATUS: 10.7% prologue/frame matches (/Oy-); x87 long-double-vs-double mix around Math_Sqrt compare and the spilled s value still differs, D3DXSH call args not reached
// FLAGS: /O2 /Oy- /Gy /EHsc /arch:SSE2

struct SHLight {
  char pad_0[0x84];
  unsigned int field_84;
  char pad_88[0xa8 - 0x88];
  float field_a8;
  float field_ac;
  float field_b0;
  float field_b4;
  float field_b8;
  float field_bc;
  char pad_c0[0x150 - 0xc0];
  int field_150;
  char pad_154[0x180 - 0x154];
  float field_180;
  float field_184;
  float field_188;
  char pad_18c[0x1d0 - 0x18c];
  float field_1d0;
  char pad_1d4[0x528 - 0x1d4];
  unsigned char* field_528;
  char pad_52c[0x560 - 0x52c];
  unsigned char field_560;
  unsigned char field_561;

  long double Interp_DistanceFraction(const float* p);
  void AddDirectionalLight(float* sh, const float* p, float intensity);
};

long double Math_Sqrt(const float* v);
double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void __stdcall D3DXSHEvalDirectionalLight(unsigned int order, const float* dir, float r, float g, float b,
                                          float* rout, float* gout, float* bout);
void __stdcall D3DXSHAdd(float* out, unsigned int order, const float* in1, const float* in2);

// FUNCTION: 0054d410
void SHLight::AddDirectionalLight(float* sh, const float* p, float intensity) {
  float rgb[3];
  float dir[3];
  float ro[9];
  float go[9];
  float bo[9];

  if (field_561 == 0) {
    long double len = Math_Sqrt(p);
    if (len < 0.0001f) return;
  }
  float s = (float)(Interp_DistanceFraction(p) * (long double)intensity);
  if (s > 0.0f) {
    dir[0] = (float)((double)field_b4 - (double)p[0]);
    dir[1] = (float)((double)field_b8 - (double)p[1]);
    dir[2] = (float)((double)field_bc - (double)p[2]);
    float r = field_180;
    float g = field_184;
    float b = field_188;
    if (field_84 & 0x4000) {
      float f = (float)field_528[field_560] / 255.0f;
      r = f * r;
      g = f * g;
      b = f * b;
    }
    float k = field_1d0;
    rgb[0] = k * r * s;
    rgb[1] = k * g * s;
    rgb[2] = k * b * s;
    int type = field_150;
    if (type > 0 && (type < 4 || type == 6)) {
      if (type == 1) {
        dir[0] = -0.0f - field_a8;
        dir[1] = -0.0f - field_ac;
        dir[2] = -0.0f - field_b0;
      }
      float inv = 1.0f / (float)sqrt((double)(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]));
      dir[0] = inv * dir[0];
      dir[1] = inv * dir[1];
      dir[2] = inv * dir[2];
      D3DXSHEvalDirectionalLight(3, dir, rgb[0], rgb[1], rgb[2], ro, go, bo);
      D3DXSHAdd(sh, 3, sh, ro);
      D3DXSHAdd(sh + 9, 3, sh + 9, dir);
      D3DXSHAdd(sh + 18, 3, sh + 18, bo);
    }
  }
}

// STATUS: 6.9% call structure and frame only; the float interpolation (switch on 4 segments), the text expand and the owner Wrap call are rough
// sr::HUDSinglePlayer::vf0F: early-outs on the base flag and table lookups, a blank-string check, expands the
// text, then computes an interpolated float4 from a time fraction and calls the motion helper.
// FLAGS: /O2 /Gy /EHsc

struct HUDElement {
  char pad_0[0xc];
  bool flag_0c;
  char pad_d[0xb];
  void* owner;
  void vf0F();
};

struct SmartPtr {
  void* p;
  void Assign(void* v);
  void Release();
};

struct Owner {
  char pad_0[0x474];
  float f474;
  float f478;
  char pad_478[0x4];
  void Wrap(void* a, unsigned b, unsigned c, void* d);
};

struct HUDSinglePlayer {
  HUDElement base;
  char pad_20[0xb0 - 0x20];
  char field_b0[8];
  unsigned field_b4;
  char pad_b8[0xc4 - 0xb8];
  char field_c4[4];
  char pad_c8[0xcc - 0xc8];
  char field_0xcc[8];
  unsigned field_d4;
  unsigned field_d8;
  char pad_dc[0xf0 - 0xdc];
  void* field_f0;
  double field_f8;
  double field_100;
  float field_110[4];
  float field_120[4];
  void vf0F();
};

extern unsigned DAT_0126deec;
extern double DAT_00f1cd60;
extern double DAT_00f1bdb8;
extern double DAT_00f0b028;
extern double DAT_00f1d628;

void HUDElement_vf0F(HUDElement* b);
int Table_LookupByHandle_C();
int HandleTable_ResolvePtr();
bool Str_IsBlankWide();
void StrBuf_Release();
unsigned Handle_ResolveSelfPtr();
void* Text_ExpandTimeTokens(void* out, void* a, void* b, unsigned h);
bool Motion_Check();
void Motion_GetScaledVelocity(void* m, float* a, float* b, float c);
void FUN_0078d000(void* m, float* a, float* b, float* c, int d, float e);

// FUNCTION: 00901c90
void HUDSinglePlayer::vf0F() {
  SmartPtr sp;
  HUDElement_vf0F(&base);
  if (!base.flag_0c) return;
  if (Table_LookupByHandle_C() == 0) return;
  if (HandleTable_ResolvePtr() == 0) return;
  if (Str_IsBlankWide()) return;
  unsigned h = Handle_ResolveSelfPtr();
  void* txt = Text_ExpandTimeTokens(0, field_b0, &field_b4, h);
  sp.Assign(txt);
  sp.Release();
  Owner* o = (Owner*)base.owner;
  o->Wrap(field_0xcc, field_d4, field_d8, 0);
  StrBuf_Release();
}

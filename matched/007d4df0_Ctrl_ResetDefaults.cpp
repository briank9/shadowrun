// STATUS: MATCH
// DOES: [Magic] Resets the values of a character for magic: 20 essence, no hardened skin, no sparks.
// NAME: sr::Biped::ResetMagicValues
extern "C" void __stdcall Ordinal_5021(int a, int b, unsigned v);

template <class T> inline unsigned Bits(T v) { return *(unsigned*)&v; }

template <class T>
struct Obf {
  unsigned value;   // +0
  bool locked;      // +4
  int pad8;         // +8
  int a;            // +0xc
  int b;            // +0x10
  unsigned cur;     // +0x14
  void Sync(unsigned key);
  void Set(T v) {
    if (locked) Ordinal_5021(a, b, Bits(v));
    else { unsigned x = value; unsigned k = Bits(v); cur = (~x & k) | (x & ~k); }
  }
};

struct Ctrl {
  int pad_0;
  unsigned short id;            // +4
  char pad_6[0x894 - 6];
  float f894, f898, f89c, f8a0, f8a4, f8a8, f8ac;  // 0x894..0x8ac
  char pad_8b0[0x8c4 - 0x8b0];
  bool b8c4;
  bool b8c5;
  char pad_8c6[0x8cc - 0x8c6];
  int i8cc;
  bool b8d0;
  char pad_8d1[3];
  float f8d4;
  char pad_8d8[0x900 - 0x8d8];
  int i900;
  bool b904, b905, b906;
  char pad_907[0x924 - 0x907];
  bool b924;
  char pad_925[3];
  Obf<float> o928;
  Obf<int> o940;
  Obf<int> o958;
  float f970;
  char pad_974[0x980 - 0x974];
  float f980;
  float f984;
  void ResetDefaults();
};

extern bool g_obfEnabled;

// FUNCTION: 007d4df0
void Ctrl::ResetDefaults() {
  f980 = 10.0f;
  f8d4 = 0.0f;
  f984 = 0.0f;
  if (g_obfEnabled) {
    o928.Sync((id << 16) | id);
    o940.Sync((id << 16) | id);
    o958.Sync((id << 16) | id);
  }
  o928.Set(20.0f);
  o940.Set(0);
  o958.Set(0);
  b8c4 = false;
  b8d0 = false;
  b904 = false;
  b906 = false;
  b905 = false;
  i8cc = 0;
  b8c5 = false;
  b924 = false;
  f970 = 0.0f;
  f894 = 0.0f;
  f898 = 0.0f;
  f8a0 = 0.0f;
  f8a4 = 0.0f;
  f89c = 0.0f;
  f8ac = 0.0f;
  f8a8 = 0.0f;
  i900 = 0x14;
}

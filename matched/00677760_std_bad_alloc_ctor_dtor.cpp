// STATUS: MATCH
// DOES: [Input] Creates the input system with its table of keys.
// NAME: PC::DInput::DInput
// PC::DInput::DInput (0x677760): input manager ctor: fills the DIK -> key index table, then either creates five
// NullControllers (no-input mode) or DirectInput8 + the real controllers, and saves the clip cursor rect.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct GUID_ { unsigned d[4]; };
extern const GUID_ IID_IDirectInput8W_;               // 0xfefb8c
extern "C" long __stdcall DirectInput8Create(void* hinst, unsigned ver, const GUID_& riid, void** out, void* outer);
struct RECT_ { int l, t, r, b; };
extern "C" __declspec(dllimport) int __stdcall GetClipCursor(RECT_* r);

extern int g_keyCount;                                // 0x10fcee8
extern int g_keymap[];                                // 0x193daa0

struct IInput {
  virtual long __stdcall QueryInterface(void*, void**) = 0;
  virtual unsigned __stdcall AddRef() = 0;
  virtual unsigned __stdcall Release() = 0;
};

namespace PC {
struct InputController {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  virtual ~InputController();
  int d[0x70 / 4 - 1];
};
struct NullController : InputController {
  NullController();                                   // 0x6773f0
};
}

namespace DirectX {
struct GenericInput {
  GenericInput(int a);                                // 0xbce570
  virtual ~GenericInput();
  char pad_4[0x48 - 4];
  bool f48;                                           // +0x48
  char pad_49[0x50 - 0x49];
  int f50;                                            // +0x50
  void* hinst;                                        // +0x54
  void Push(PC::InputController* c);                  // 0xbcde70
  void CreateControllers();                           // 0x677590
};
}

namespace PC {
struct DInput : DirectX::GenericInput {
  IInput* input;                                      // +0x58
  bool f5c;                                           // +0x5c
  int f60, f64, f68, f6c;                             // +0x60
  RECT_ savedClip;                                    // +0x70
  RECT_ clip;                                         // +0x80
  bool noInput;                                       // +0x90
  bool f91;                                           // +0x91
  DInput(int a1, void* hinst, bool a3, int a4, bool a5);
  virtual ~DInput();
};
extern DInput* g_input;                               // 0x193de5c

// FUNCTION: 00677760
DInput::DInput(int a1, void* hi, bool a3, int a4, bool a5) : DirectX::GenericInput(a4), input(0)
{
  g_input = this;
  f50 = a1;
  hinst = hi;
  f5c = a3;
  f48 = false;
  noInput = a5;
  f91 = false;
  for (int i = 0; i < g_keyCount; i++) g_keymap[i] = -1;
  g_keymap[1] = 0x1a;
  g_keymap[2] = 0x1b;
  g_keymap[3] = 0x1c;
  g_keymap[4] = 0x1d;
  g_keymap[5] = 0x1e;
  g_keymap[6] = 0x1f;
  g_keymap[7] = 0x20;
  g_keymap[8] = 0x21;
  g_keymap[9] = 0x22;
  g_keymap[10] = 0x23;
  g_keymap[11] = 0x24;
  g_keymap[12] = 0x25;
  g_keymap[13] = 0x26;
  g_keymap[14] = 0x27;
  g_keymap[15] = 0x28;
  g_keymap[16] = 0x29;
  g_keymap[17] = 0x2a;
  g_keymap[18] = 0x2b;
  g_keymap[19] = 0x2c;
  g_keymap[20] = 0x2d;
  g_keymap[21] = 0x2e;
  g_keymap[22] = 0x2f;
  g_keymap[23] = 0x30;
  g_keymap[24] = 0x31;
  g_keymap[25] = 0x32;
  g_keymap[26] = 0x33;
  g_keymap[27] = 0x34;
  g_keymap[28] = 0x35;
  g_keymap[29] = 0x36;
  g_keymap[30] = 0x37;
  g_keymap[31] = 0x38;
  g_keymap[32] = 0x39;
  g_keymap[33] = 0x3a;
  g_keymap[34] = 0x3b;
  g_keymap[35] = 0x3c;
  g_keymap[36] = 0x3d;
  g_keymap[37] = 0x3e;
  g_keymap[38] = 0x3f;
  g_keymap[39] = 0x40;
  g_keymap[40] = 0x41;
  g_keymap[41] = 0x42;
  g_keymap[42] = 0x43;
  g_keymap[43] = 0x44;
  g_keymap[44] = 0x45;
  g_keymap[45] = 0x46;
  g_keymap[46] = 0x47;
  g_keymap[47] = 0x48;
  g_keymap[48] = 0x49;
  g_keymap[49] = 0x4a;
  g_keymap[50] = 0x4b;
  g_keymap[51] = 0x4c;
  g_keymap[52] = 0x4d;
  g_keymap[53] = 0x4e;
  g_keymap[54] = 0x4f;
  g_keymap[55] = 0x50;
  g_keymap[56] = 0x51;
  g_keymap[57] = 0x52;
  g_keymap[58] = 0x53;
  g_keymap[59] = 0x54;
  g_keymap[60] = 0x55;
  g_keymap[61] = 0x56;
  g_keymap[62] = 0x57;
  g_keymap[63] = 0x58;
  g_keymap[64] = 0x59;
  g_keymap[65] = 0x5a;
  g_keymap[66] = 0x5b;
  g_keymap[67] = 0x5c;
  g_keymap[68] = 0x5d;
  g_keymap[69] = 0x5e;
  g_keymap[70] = 0x5f;
  g_keymap[71] = 0x60;
  g_keymap[72] = 0x61;
  g_keymap[73] = 0x62;
  g_keymap[74] = 0x63;
  g_keymap[75] = 0x64;
  g_keymap[76] = 0x65;
  g_keymap[77] = 0x66;
  g_keymap[78] = 0x67;
  g_keymap[79] = 0x68;
  g_keymap[80] = 0x69;
  g_keymap[81] = 0x6a;
  g_keymap[82] = 0x6b;
  g_keymap[83] = 0x6c;
  g_keymap[86] = 0x6d;
  g_keymap[87] = 0x6e;
  g_keymap[88] = 0x6f;
  g_keymap[100] = 0x70;
  g_keymap[101] = 0x71;
  g_keymap[102] = 0x72;
  g_keymap[112] = 0x73;
  g_keymap[115] = 0x74;
  g_keymap[121] = 0x75;
  g_keymap[123] = 0x76;
  g_keymap[125] = 0x77;
  g_keymap[126] = 0x78;
  g_keymap[141] = 0x79;
  g_keymap[144] = 0x7a;
  g_keymap[145] = 0x7b;
  g_keymap[146] = 0x7c;
  g_keymap[147] = 0x7d;
  g_keymap[148] = 0x7e;
  g_keymap[149] = 0x7f;
  g_keymap[150] = 0x80;
  g_keymap[151] = 0x81;
  g_keymap[153] = 0x82;
  g_keymap[156] = 0x83;
  g_keymap[157] = 0x84;
  g_keymap[160] = 0x85;
  g_keymap[161] = 0x86;
  g_keymap[162] = 0x87;
  g_keymap[164] = 0x88;
  g_keymap[174] = 0x89;
  g_keymap[176] = 0x8a;
  g_keymap[178] = 0x8b;
  g_keymap[179] = 0x8c;
  g_keymap[181] = 0x8d;
  g_keymap[183] = 0x8e;
  g_keymap[184] = 0x8f;
  g_keymap[197] = 0x90;
  g_keymap[199] = 0x91;
  g_keymap[200] = 0x92;
  g_keymap[201] = 0x93;
  g_keymap[203] = 0x94;
  g_keymap[205] = 0x95;
  g_keymap[207] = 0x96;
  g_keymap[208] = 0x97;
  g_keymap[209] = 0x98;
  g_keymap[210] = 0x99;
  g_keymap[211] = 0x9a;
  g_keymap[219] = 0x9b;
  g_keymap[220] = 0x9c;
  g_keymap[221] = 0x9d;
  g_keymap[222] = 0x9e;
  g_keymap[223] = 0x9f;
  g_keymap[227] = 0xa0;
  g_keymap[229] = 0xa1;
  g_keymap[230] = 0xa2;
  g_keymap[231] = 0xa3;
  g_keymap[232] = 0xa4;
  g_keymap[233] = 0xa5;
  g_keymap[234] = 0xa6;
  g_keymap[235] = 0xa7;
  g_keymap[236] = 0xa8;
  g_keymap[237] = 0xa9;
  f68 = 0;
  f6c = 0;
  f60 = 0;
  f64 = 0;
  if (noInput) {
    Push(new NullController());
    Push(new NullController());
    Push(new NullController());
    Push(new NullController());
    Push(new NullController());
  } else {
    if (DirectInput8Create(hi, 0x800, IID_IDirectInput8W_, (void**)&input, 0) == 0)
      CreateControllers();
  }
  GetClipCursor(&clip);
  savedClip = clip;
}
}

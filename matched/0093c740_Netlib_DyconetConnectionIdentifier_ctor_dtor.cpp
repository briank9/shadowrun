// STATUS: MATCH
// DOES: [Network] Creates a message about a shot as a copy of another one.
// NAME: NetWeaponCommand_CopyConstruct
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);
extern LogSlot* s_p;   // 0x195a244

namespace Netlib {
struct Bitstream {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void Reset(int a);                     // +0xc
  virtual void BeginWrite();                     // +0x10
  virtual void End();                            // +0x14
  int mode;
  unsigned char* data;
  int pad[9];
  unsigned char b30;
  unsigned char err;
  int pad2[1];
  Bitstream(unsigned int size, int a, int b);   // 0x65e170
  ~Bitstream();                                 // 0x65df80
  void SetPosition(int pos);                    // 0x65dfc0
  void Bits(const void* p, int z, unsigned n);  // 0x65cec0
};
}

struct Transform {
  char d[0x38];
  Transform();                                  // 0x889770
  Transform& operator=(const Transform& o);     // 0x888d40
};

struct ElemBase {
  virtual void f0();
  char f4;
  char pad_5[0x43];
  ElemBase() : f4(0) {}

};
struct Id {
  unsigned a, h;
  Id() : a(0), h(0x80000000) {}
};
struct Elem : Id, ElemBase {
  virtual void f0();
  Elem() {}
};

inline const Id* AsId(const Elem* p) { return p; }

struct NetWeaponCmd {
  int f0;
  unsigned bits;          // +0x4
  char data[0x38];        // +0x8
  Transform xf;           // +0x40
  int f78;
  char pad_7c[0xc];
  char f88;               // +0x88
  char pad_89[7];
  Elem elem;              // +0x90
  char fe0;               // +0xe0
  char fe1;               // +0xe1
};

struct WeaponCmdState {
  int f0;
  unsigned bits;          // +0x4
  Netlib::Bitstream bs;   // +0x8
  Transform xf;           // +0x40
  int f78;
  char pad_7c[0xc];
  char f88;               // +0x88
  char pad_89[7];
  Elem elem;              // +0x90
  char fe0;               // +0xe0
  char fe1;               // +0xe1
  WeaponCmdState(const NetWeaponCmd* src);
  void ResetRunState();   // 0x93c030
};

// FUNCTION: 0093c740
WeaponCmdState::WeaponCmdState(const NetWeaponCmd* src) : bs(300, 0x13c, 0), f78(0) {
  fe1 = src->fe1;
  if (src->fe0) {
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "weaponencodedecode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "copy netweapon command %d", src->bits);
    fe0 = 1;
    bits = src->bits;
    bs.Reset(0);
    bs.SetPosition(0);
    bs.Bits(src->data, 0, src->bits);
    bs.BeginWrite();
    bs.End();
  } else {
    fe0 = 0;
    bits = 0;
    bs.End();
  }
  f88 = src->f88;
  const Id* id = AsId(&src->elem);
  elem.Id::operator=(*id);
  elem.f4 = 0;
  xf = src->xf;
  if (!f88)
    ResetRunState();
}

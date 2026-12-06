// STATUS: 1.2% partial - SEH + /GS cookie prologue family and the first early-out branches only; the ~1.9KB string-building body (dozens of std::string temporaries, 0x1314-byte frame) is not reconstructed
// TnT::UploadManagerBase::vf07: __thiscall (this=edi, param_2=esi), returns bool in al, ret 0x4.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Str {
  char pad_0[0x18];
  __declspec(dllimport) Str();
  __declspec(dllimport) Str(const char* s);
  __declspec(dllimport) ~Str();
  __declspec(dllimport) Str& operator+=(const char* s);
  __declspec(dllimport) Str& operator+=(char c);
};

struct Stream {
  virtual void v0();
  virtual void v1();
  virtual int v2();
  virtual int v3();
  virtual int v4();
  virtual int v5();
  bool IsOpen();
  char pad_0[0x70];
  int field_70;
  int field_74;
  int field_78;
};

struct UploadManagerBase {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual bool vf07(Stream* param_2);
  char pad_0[0x14];
  Str field_18;
  char pad_30[0x4];
  Str field_34;
  char pad_4c[0x4];
  Str field_50;
  char pad_68[0xa4 - 0x68];
  int field_a4;
  char pad_a8[0xb4 - 0xa8];
  unsigned char field_b4;
  unsigned char field_b5;
  unsigned char field_b6;
};

// FUNCTION: 009868a0
bool UploadManagerBase::vf07(Stream* param_2) {
  char buf_a[0x1000];
  char buf_b[0x100];
  Str s_a;
  Str s_b;
  bool result = false;
  if (field_b6 != 0) {
    return false;
  }
  field_b6 = 1;
  if (field_b4 == 0) {
    field_b5 = 1;
    field_a4 = 0;
    return result;
  }
  return result;
}

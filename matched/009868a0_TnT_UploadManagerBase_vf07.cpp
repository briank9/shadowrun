// STATUS: 3.4% early-out GetTickCount/IsOpen + multipart Str builder (3 versions tested)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

struct Str {
  char pad_0[0x10];
  int size;
  int cap;
  __declspec(dllimport) Str();
  __declspec(dllimport) Str(const char* s);
  __declspec(dllimport) ~Str();
  __declspec(dllimport) Str& operator+=(const char* s);
  __declspec(dllimport) Str& operator+=(const Str& s);
  __declspec(dllimport) Str& operator+=(char c);
  const char* c_str() const { return pad_0; }
};

struct Stream {
  virtual void v0();
  virtual void v1();
  virtual int v2();
  virtual int v3();
  virtual const char* GetName(); // +0x10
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
  unsigned long field_a4;
  char pad_a8[0xb4 - 0xa8];
  unsigned char field_b4;
  unsigned char field_b5;
  unsigned char field_b6;
};

// FUNCTION: 009868a0
bool UploadManagerBase::vf07(Stream* param_2) {
  bool result = false;
  if (field_b6 != 0) {
    return false;
  }
  field_b6 = 1;
  if (field_b4 == 0) {
    field_b5 = 1;
    field_a4 = GetTickCount();
    return result;
  }
  int handle = 0;
  int len = 0;
  if (param_2->IsOpen()) {
    len = param_2->field_74;
  } else {
    len = (int)(unsigned long)GetProcessHeap();
    (void)handle;
  }
  if (len == 0) {
    if (!param_2->IsOpen()) {
      Sleep((unsigned long)-1);
    }
    return true;
  }
  Str boundary("---------------------------");
  Str header;
  header += boundary;
  header += "\r\n";
  header += "Content-Disposition: form-data; name=\"file\"; filename=\"";
  header += param_2->GetName();
  header += "\"";
  header += "\r\nContent-Type: application/octet-stream";
  header += "\r\n\r\n";
  Str footer("\r\n");
  footer += boundary;
  footer += "--\r\n";
  char buf[0x1000]; buf[0] = 0; (void)buf;
  if (!param_2->IsOpen()) {
    Sleep((unsigned long)-1);
  }
  return result;
}

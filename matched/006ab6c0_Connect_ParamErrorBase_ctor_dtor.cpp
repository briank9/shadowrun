// STATUS: MATCH
// DOES: [Effects] Loads the graphics of an effect by their number.
// NAME: PixelStorm::Event::SetElement
// Connect::ParamErrorBase::ctor_dtor (0x6ab6c0): when the 64-bit resource id changes, loads the object
// through an IoResource + ErrorLog (see 0058bc20), copies the resolved owner's transform into it and links it.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};
struct IoResource {
  int f4;
  int pad[0xc];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Seek(int pos);
  ~IoResource();                                          // 0x489820
};
struct __declspec(align(16)) Mat3x4 {
  float m[12];
  Mat3x4() {}
  Mat3x4& operator=(const Mat3x4& o);                     // 0x4ceb80
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x12799bc
extern unsigned __int64 g_nullId;                         // 0x1277b08

struct Loaded {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void SetTransform(Mat3x4* m);
  int f4;
  int f8;
  void* owner;   // 0xc
};
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
  char pad[0x7c];
  Mat3x4 xf;     // 0x90
};
struct Handle {
  unsigned h;
  Target* Get();                                          // 0x4ce200
};

struct Owner {
  char pad0[0x28];
  int flags;     // 0x28
  char pad2c[0x34];
  Handle h;      // 0x60
  char pad64[0xa4];
  unsigned __int64 id;   // 0x108
  void SetId(unsigned __int64* nid);
};

// FUNCTION: 006ab6c0
void Owner::SetId(unsigned __int64* nid) {
  unsigned __int64 v = *nid;
  if (v != g_nullId && id != v) {
    id = v;
    IoResource res(nid, 1, 1);
    IoResource* st = &res;
    st->Seek(0);
    res.f4 = -20;
    ErrorLog log;
    Loaded* obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
    Target* t = h.Get();
    if (t != 0) {
      Mat3x4 m;
      m = t->xf;
      obj->SetTransform(&m);
      t->Release();
    }
    if (obj != 0)
      *(int*)&h = obj->f4;
    else
      *(int*)&h = 0;
    obj->owner = this;
    flags |= 4;
  }
}

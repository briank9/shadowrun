// STATUS: MATCH
// DOES: [Data] Makes a copy of a resource: writes it to a stream in memory and reads a new object from that.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
extern int DAT_01959ea8;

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

namespace IO {
struct DynamicStream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Reset(int a);                              // slot 3
  int pos;
  int d[7];
  DynamicStream(int mode);                                // 0x490070
  ~DynamicStream();                                       // 0x490210
};
}

struct Resource {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Write(IO::DynamicStream* s);               // slot 0x10
};
struct ResId;
Resource* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x50cc00
int __cdecl Archive_ReadPolymorphicObject(IO::DynamicStream* s, ErrorLog* log, int a, int b, int c);  // 0x52a950

// FUNCTION: 00985090
int __stdcall Resource_CloneViaStream(ResId* id, int arg)
{
  IO::DynamicStream s(0);
  ErrorLog log;
  Resource_LoadAndPublish(id, &log)->Write(&s);
  IO::DynamicStream* ps = &s;
  ps->Reset(0);
  s.pos = -20;
  return Archive_ReadPolymorphicObject(&s, &log, arg, 0, DAT_01959ea8);
}

// STATUS: MATCH
// DOES: [Loading] Loads the physics body of an object in the background.
// NAME: Havok::Collidable::LoadBodyJob
// Connect::ParamErrorBase::ctor_dtor (0x612130): loads an object of the job's class with an error-log local
// (ErrorLog, see 0053a000), asserts on load errors, hands the result to the target (vf 0x15c) and releases the job.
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
  void Dump();                                            // 0x48e5a0
};

extern int DAT_01279fb4;
int __cdecl Serial_CreateObjectFromClass(int cls, ErrorLog* log, int flags, int g);   // 0x46dfc0
int __cdecl Debug_Assert(const wchar_t* msg);                                         // 0x4811c0

struct Target {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
  virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
  virtual void f0a(); virtual void f0b(); virtual void f0c(); virtual void f0d(); virtual void f0e();
  virtual void f0f(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
  virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18();
  virtual void f19(); virtual void f1a(); virtual void f1b(); virtual void f1c(); virtual void f1d();
  virtual void f1e(); virtual void f1f(); virtual void f20(); virtual void f21(); virtual void f22();
  virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
  virtual void f28(); virtual void f29(); virtual void f2a(); virtual void f2b(); virtual void f2c();
  virtual void f2d(); virtual void f2e(); virtual void f2f(); virtual void f30(); virtual void f31();
  virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36();
  virtual void f37(); virtual void f38(); virtual void f39(); virtual void f3a(); virtual void f3b();
  virtual void f3c(); virtual void f3d(); virtual void f3e(); virtual void f3f(); virtual void f40();
  virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45();
  virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f4a();
  virtual void f4b(); virtual void f4c(); virtual void f4d(); virtual void f4e(); virtual void f4f();
  virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54();
  virtual void f55(); virtual void f56();
  virtual void SetObject(int obj);                        // 0x15c
};
struct JobInfo { int pad0; int pad4; int cls; int padc; Target* target; };
struct Job {
  JobInfo* info;
  void Release();                                         // 0x489100
};

// FUNCTION: 00612130
int __cdecl Job_LoadObject(Job* job) {
  Target* t = job->info->target;
  int cls = job->info->cls;
  ErrorLog log;
  int obj = Serial_CreateObjectFromClass(cls, &log, 4, DAT_01279fb4);
  if (log.count > 0) {
    log.Dump();
    if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
  }
  t->SetObject(obj);
  job->Release();
  return 0;
}

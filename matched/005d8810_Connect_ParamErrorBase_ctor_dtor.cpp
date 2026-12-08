// STATUS: 93.6% only the inlined ErrorLog dtor order differs: original stores the vptr before the EH state -1 (sisters 0053a000 etc. are state-first; only 0x8ef0b0 shares this order)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct ThreadId { int lo; int hi; };
extern ThreadId g_mainThreadId;   // 0x1277b08

struct Ctx {
  char pad_0[0x60];
  ThreadId id;
};
struct Sys {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual Ctx* GetCtx();
};
extern Sys* g_sys;   // 0x127905c

struct StrBuf {
  char* s;
  ~StrBuf();
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Result { void Drain(); };

struct BufArr { StrBuf* p; int cap; ~BufArr() { if (p != 0) delete[] p; } };

struct Job {
  BufArr bufs;
  int count;
  char data[0x6618 - 0x10];
  Job();
  virtual ~Job() throw() {}
};

extern int g_waitTimeout;   // 0x1268cf0
Result* Thread_RunAndWait(ThreadId* id, Job* job, int n, int timeout);

struct ParamErrorBase {
  Result* result;
  void Run();
};

// FUNCTION: 005d8810
void ParamErrorBase::Run() {
  ThreadId id = g_sys->GetCtx()->id;
  if (id.lo != g_mainThreadId.lo || id.hi != g_mainThreadId.hi)
  {
    Job job;
    result = Thread_RunAndWait(&id, &job, 4, g_waitTimeout);
    if (job.count <= 0) result->Drain();
  }
}

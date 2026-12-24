// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Network] Reads the resurrection of a character from a network packet.
// NAME: sr::BipedResurrectionChange::Read
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = capacity; if (n < c) c = n;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Stream {
  void ReadBits16(unsigned short* p, int bits);
  void ReadSigned(int* p, int bits);
};

extern LogSlot* s_resdLog;
extern LogSlot* s_summaryLog;
namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct BipedResurrectionChange : StateOfTheWorldChange {
  Array<unsigned short> ids;
  unsigned short entity;
  int investment;
  int field1c;
  virtual void vf03(Stream* s);
};

// FUNCTION: 0094afd0
void BipedResurrectionChange::vf03(Stream* s)
{
  StateOfTheWorldChange::vf03(s);
  s->ReadBits16(&entity, 16);
  s->ReadSigned(&investment, 32);
  s->ReadSigned(&field1c, 32);
  int count;
  s->ReadSigned(&count, 32);
  ids.Resize(count);
  for (int i = 0; i < count; ++i) {
    unsigned id = 0;
    s->ReadBits16((unsigned short*)&id, 16);
    LogSlot* log = s_resdLog;
    ids.data[i] = (unsigned short)id;
    if (!log) {
      CritSect_EnterAddRef();
      log = s_resdLog;
      if (!log) {
        static LogSlot slot(0, "stateofworlddecode");
        log = &slot;
        s_resdLog = log;
      }
      CritSection_ReleaseRef();
    }
    if (log->Enabled())
      Log_PrintFormatted(log, "BipedResurrectionChange - Decode: ResdID %d", ids.data[i]);
  }
  LogSlot* log = s_summaryLog;
  if (!log) {
    CritSect_EnterAddRef();
    log = s_summaryLog;
    if (!log) {
      static LogSlot slot(0, "stateofworlddecode");
      log = &slot;
      s_summaryLog = log;
    }
    CritSection_ReleaseRef();
  }
  if (log->Enabled())
    Log_PrintFormatted(log, "BipedResurrectionChange - Decode: Entity:%d, Resd %d: Investment ID %d",
                       entity, count, *(volatile int*)&investment);
}
}

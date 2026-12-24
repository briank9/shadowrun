// STATUS: MATCH
// DOES: [Effects] Creates the thread that makes decals, such as bullet holes.
// NAME: Adept::DecalThread::DecalThread
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a, int b, int c, const char* d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void* operator new(unsigned int, void* p) { return p; }
class Thread {
public:
  Thread(int a);
  virtual ~Thread() throw();
  char pad_4[0x1c - 4];
};

class TriggeredThread : public Thread {
public:
  void* hEvent;
  TriggeredThread(int a) : Thread(a) { hEvent = CreateEventA(0, 0, 0, 0); }
  virtual ~TriggeredThread() throw() {}
};

class DecalThread : public TriggeredThread {
public:
  int z0, z1, p;
  DecalThread(int a, int b);
  virtual ~DecalThread() throw() {}
};
// FUNCTION: 004d9b50
DecalThread::DecalThread(int a, int b) : TriggeredThread(a) { p = b; z0 = 0; z1 = 0; }

DecalThread* Make_DecalThread(DecalThread* t, int a, int b) { return new (t) DecalThread(a, b); }
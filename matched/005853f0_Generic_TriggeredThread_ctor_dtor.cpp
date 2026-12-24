// STATUS: MATCH
// DOES: [Physics] Creates the thread for ray tests ("Havok Manager") with room for 256 waiting tests and 512 results.
// NAME: gaia::HavokManager::HavokManager
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

namespace Generic {
struct Thread {
  int f4;
  int f8;
  int f0c;
  unsigned long f10;
  int f14;
  char pad_18[4];
  Thread(const char* name);
  virtual ~Thread();
};
struct TriggeredThread : Thread {
  void* hEvent;
  TriggeredThread(const char* name) : Thread(name) { hEvent = CreateEventA(0, 0, 0, 0); }
  virtual ~TriggeredThread();
};
}

namespace gaia {
struct Slot {
  char pad_0[0x78];
  int id;
  int pad_7c;
};
struct Ent {
  int a;
  int b;
  int c;
  int d;
  Ent() : b(0) {}
};
struct HavokManager : Generic::TriggeredThread {
  int cs[6];
  int pad_38[2];
  Slot slots[0x100];
  Ent ents[0x200];
  int fa040;
  int fa044;
  char fa048;
  int fa04c;
  HavokManager();
  virtual ~HavokManager();
};
}
extern gaia::HavokManager* g_havokManager;

// FUNCTION: 005853f0
gaia::HavokManager::HavokManager() : Generic::TriggeredThread("Havok Manager") {
  fa040 = 0;
  fa044 = 0;
  g_havokManager = this;
  fa048 = 0;
  InitializeCriticalSection(cs);
  for (int i = 0; i < 0x100; i++)
    slots[i].id = -1;
  for (int i = 0; i < 0x200; i++)
    ents[i].d = -1;
  fa04c = 0;
}

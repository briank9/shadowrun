// STATUS: MATCH - wrong parameter count (ret N of the original), event dispatch by event class, returns 0 when errors were logged
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Puts a thing from the map data into the world, in the way that fits its class.
// NAME: Adept::World::CreatePlacedThing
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

struct EventType;
extern EventType* g_evtType_12793f4; extern EventType* g_evtType_1279ac4; extern EventType* g_evtType_1279a78;
struct EventClass { bool IsA(EventType* t); };      // 0x488ca0
struct WorldEvent { int pad_0[2]; EventClass* cls; };
struct EventScript {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40(); virtual void vf44(); virtual void vf48();
  virtual int vf4c(WorldEvent* e, int flag);
  virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c();
  virtual int vf80(WorldEvent* e, int flag);
};
extern EventScript* g_eventScript;                  // 0x12799ac
struct EventWorld {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8c(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9c(); virtual void vfa0(); virtual void vfa4(); virtual void vfa8(); virtual void vfac(); virtual void vfb0(); virtual void vfb4(); virtual void vfb8(); virtual void vfbc(); virtual void vfc0(); virtual void vfc4(); virtual void vfc8(); virtual void vfcc(); virtual void vfd0(); virtual void vfd4(); virtual void vfd8(); virtual void vfdc(); virtual void vfe0(); virtual void vfe4(); virtual void vfe8(); virtual void vfec(); virtual void vff0(); virtual void vff4(); virtual void vff8(); virtual void vffc(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10c(); virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11c(); virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12c(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13c(); virtual void vf140(); virtual void vf144();
  virtual int vf148(WorldEvent* e, struct EventArg* arg);
  int DispatchEvent(WorldEvent* e, struct EventArg* arg);
};
// FUNCTION: 004f1c60
int EventWorld::DispatchEvent(WorldEvent* e, struct EventArg* arg)
{
  ErrorLog log;
  EventScript* script = g_eventScript;
  int r = 0;
  if (e->cls->IsA(g_evtType_12793f4)) r = vf148(e, arg);
  else if (e->cls->IsA(g_evtType_1279ac4)) r = script->vf80(e, 1);
  else if (e->cls->IsA(g_evtType_1279a78)) r = script->vf4c(e, 1);
  if (log.count > 0) r = 0;
  return r;
}

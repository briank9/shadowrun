// STATUS: MATCH
// DOES: [Effects] Destroys the description of beams that an effect shoots.
// NAME: sr::SegmentEvent::~SegmentEvent
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { if (data) delete[] data; }
};

namespace sr {
struct EventBase {
  int pad[0x21];
  virtual ~EventBase();
};

struct SegmentEvent : EventBase {
  Array<WS> strings;   // 0x88
  Array<WS> items;     // 0x90
  virtual ~SegmentEvent();
};

// FUNCTION: 007f8600 ??1SegmentEvent@sr@@UAE@XZ
SegmentEvent::~SegmentEvent() {}
}

// STATUS: MATCH
// DOES: [Physics] Asks for a test with up to five rays from one point and returns its number; the ray thread works on it later.
// NAME: gaia::HavokManager::QueueRays
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

struct Param12 { int a, b, c; };
struct Param16 { int a, b, c, d; };
void Struct_CopyWithZeroTail(Param16* dst, const Param12* src);   // 0x609fd0

struct Event {
  short type;          // 0
  short sub;           // 2
  int pad4[3];
  Param16 arg0;        // 0x10
  Param16 args[5];     // 0x20
  char done;           // 0x70
  int count;           // 0x74
  unsigned id;         // 0x78
  short extra;         // 0x7c
  short pad7e;

  __forceinline void Init(short t, short s, unsigned n, const Param12* a0, const Param12* src, int c) {
    done = 0;
    if (c >= 5)
      c = 5;
    count = c;
    type = t;
    id = n;
    sub = s;
    Struct_CopyWithZeroTail(&arg0, a0);
    for (int i = 0; i < count; i++)
      Struct_CopyWithZeroTail(&args[i], &src[i]);
  }
};

struct RingIdx {
  unsigned v;
  RingIdx& operator++() { v = (v + 1) & 0x3fffffff; return *this; }
  bool operator==(const RingIdx& o) const { return v == o.v; }
};

struct EventQueue {
  int pad0[8];
  CRITICAL_SECTION_ cs;        // 0x20
  int pad38[2];
  Event events[0x140];         // 0x40
  RingIdx head;                // 0xa040
  RingIdx tail;                // 0xa044
  char closed;                 // 0xa048
  int enqueued;                // 0xa04c

  unsigned Enqueue(short type, short sub, const Param12* arg0, const Param12* args, int count, short extra);
};

// FUNCTION: 00584d00
unsigned EventQueue::Enqueue(short type, short sub, const Param12* arg0, const Param12* args, int count, short extra)
{
  if (closed)
    return (unsigned)-1;
  CRITICAL_SECTION_* lock = &cs;
  EnterCriticalSection(lock);
  unsigned id = head.v;
  ++head;
  if (head == tail)
    ++tail;
  Event* e = &events[id & 0xff];
  e->Init(type, sub, id, arg0, args, count);
  e->extra = extra;
  enqueued++;
  LeaveCriticalSection(lock);
  return id;
}

// STATUS: MATCH
// DOES: [Physics] Asks for a test with one ray between two points and returns its number; the ray thread works on it later.
// NAME: gaia::HavokManager::QueueRay
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Slot {
  short a;
  short b;
  char pad_4[0xc];
  Vec4 v0;
  Vec4 v1;
  char pad_30[0x40];
  char done;
  int pending;
  unsigned id;
  short c;
};
inline void Adv(unsigned& x) { x = (x + 1) & 0x3fffffff; }
struct Ent { int a, b, c, d; };
struct HavokManager {
  void* vt;
  char pad_4[0x1c];
  int cs[6];
  int pad_38[2];
  Slot slots[0x100];
  Ent ents[0x200];
  unsigned head;
  unsigned tail;
  char closed;
  int count;
  unsigned PushMessage(short a, short b, const Vec4& v0, const Vec4& v1, short c);
};

// FUNCTION: 00585030
unsigned HavokManager::PushMessage(short a, short b, const Vec4& v0, const Vec4& v1, short c) {
  if (closed) return 0xffffffff;
  EnterCriticalSection(cs);
  unsigned id = head;
  Adv(head);
  if (head == tail)
    Adv(tail);
  Slot* sp = &slots[id & 0xff];
  Slot& s = *sp;
  s.a = a;
  s.b = b;
  s.done = 0;
  s.pending = 1;
  s.id = id;
  s.v0 = v0;
  s.v1 = v1;
  s.c = c;
  count++;
  LeaveCriticalSection(cs);
  return id;
}

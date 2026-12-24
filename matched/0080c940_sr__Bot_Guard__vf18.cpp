// STATUS: MATCH
// DOES: [AI] Notes the time when no way to the goal was found, so that the bot behaviour "guard a place" waits before it tries again.
// NAME: sr::Bot_Guard::OnNoPath
struct Obj { char pad_0[0x30]; double time; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Bot_Guard {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf18(int a);
};

// FUNCTION: 0080c940
void Bot_Guard::vf18(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  *(float*)((char*)this + 0x64) = (float)o->time;
}
}


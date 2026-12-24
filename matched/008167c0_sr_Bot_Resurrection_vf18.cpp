// STATUS: MATCH
// DOES: [AI] Notes the time when a bot found no way to a dead team mate, so that it waits before it tries again.
// NAME: sr::Bot_Resurrection::OnNoPath
namespace sr {
struct Data {
  char pad[0xa68];
  int active;
};
struct State {
  volatile int type;
  char pad[0x70];
  Data* normal;
  Data* special;
  Data* Get() {
    if (type == 6) return special;
    return normal;
  }
};
struct Obj {
  char pad[0x30];
  double time;
  State* sub_5bdcd0();
};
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

struct Bot_Resurrection {
  char pad[0x20];
  unsigned handle;
  char pad24[0x2c];
  double time;
  void vf18(void*);
};

// FUNCTION: 008167c0
void Bot_Resurrection::vf18(void*) {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  State* state = obj->sub_5bdcd0();
  Data* data = state->Get();
  if (data->active)
    time = obj->time;
}
}

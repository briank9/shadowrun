// STATUS: MATCH
// DOES: [Effects] Tells whether an effect runs on and on instead of ending by itself.
// NAME: PixelStorm::Event::IsLooping
struct Obj {
  char pad[0x31];
  bool open;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State {
  bool sub_6c2d20();
};
struct Handle {
  char pad[0x20c];
  unsigned* id;
  State* sub_6a5a70();
  bool IsValidAndOpen();
};

// FUNCTION: 006a8eb0
bool Handle::IsValidAndOpen() {
  State* state = sub_6a5a70();
  if (state && state->sub_6c2d20())
    return true;
  Obj* obj = Resolve(&g_HandleTable[*id & 0xffff], *id);
  if (obj && obj->open)
    return true;
  return false;
}

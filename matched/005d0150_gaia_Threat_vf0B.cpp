// STATUS: MATCH
// DOES: [AI] Looks up the object that the handle at offset 0x18 stands for, but makes no use of it; virtual function 11 of gaia::Threat.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];                        // 0x011e8cf0

struct Threat {
  char pad_0[0x18];
  unsigned handle;
  void vf0B();
};

// FUNCTION: 005d0150
void Threat::vf0B() {
  unsigned h = handle & 0xffff;
  volatile HandleEntry* q = &g_handles[h];
  void* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
}

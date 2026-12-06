// STATUS: 15.6% original has stack spills (sub esp,8) around the table read and the Connect/RefreshHandle164 calls that our build does not reproduce; instruction order and frame size differ
// Obj_RefreshTableEntry: checks the handle table entry for this object's handle, re-resolves it when stale
struct HandleEntry { int a; int b; };                  // 8-byte table entries
extern HandleEntry g_HandleTable[];                    // base 0x11e8cf0
struct HandleRec { int pad0; int value; };
struct Connect { HandleRec* RefreshHandle164(); };
Connect* Connect_EnsureInitAndGet();

struct Obj {
  char pad_0[0x3e0];
  int handle;                                          // +0x3e0, low 16 bits index the table
  char pad_1[0x08];
  int state;                                           // +0x3ec
  void Curve_BlendSegmentUpdate(int* p);
  void RefreshTableEntry();
};

// FUNCTION: 007cc800
void Obj::RefreshTableEntry() {
  int* p = &handle;
  unsigned idx = (unsigned)handle & 0xffff;
  int a = g_HandleTable[idx].a;
  int b = g_HandleTable[idx].b;
  if (b != *p || a == 0) {
    Connect* c = Connect_EnsureInitAndGet();
    HandleRec* r = c->RefreshHandle164();
    if (r == 0) {
      *p = 0;
      return;
    }
    *p = r->value;
    state = 0xe;
  }
  Curve_BlendSegmentUpdate(p);
}

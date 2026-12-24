// STATUS: MATCH
// DOES: [Network] Stops watching for players who sign in or out.
// NAME: Netlib::UserManager::Stop
// Class_ResetPendingState: unregisters four notifications, clears pending fields, frees the buffer at +0x2d8.
struct NotifyCenter {
  void Unregister(int id, void (*cb)(), void* ctx);   // 0x637540
};
extern NotifyCenter* g_notifyCenter;                  // 0x153caac
void OnNotify_0062fd50();                             // 0x62fd50

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                   virtual void Free(void* p, MemTag tag); };
extern Allocator* g_allocator;                        // 0x153caa8

struct PendingOwner {
  char pad_0[0x2d8];
  void* buf_2d8;
  int field_2dc;
  char field_2e0;
  char pad_2e1[3];
  int field_2e4;
  void ResetPendingState();
};

// FUNCTION: 0062ff40
void PendingOwner::ResetPendingState() {
  g_notifyCenter->Unregister(9, OnNotify_0062fd50, this);
  g_notifyCenter->Unregister(10, OnNotify_0062fd50, this);
  g_notifyCenter->Unregister(0x15, OnNotify_0062fd50, this);
  g_notifyCenter->Unregister(0x16, OnNotify_0062fd50, this);
  field_2e0 = 0;
  field_2dc = 0;
  field_2e4 = 0;
  if (buf_2d8 != 0) {
    Allocator* a = g_allocator;
    a->Free(buf_2d8, MemTag(0x7e));
    buf_2d8 = 0;
  }
}

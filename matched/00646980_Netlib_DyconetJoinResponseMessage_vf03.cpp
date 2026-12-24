// STATUS: MATCH
// DOES: [Network] Frees the answer to a request to join a session.
// NAME: Netlib::DyconetJoinResponseMessage::Release
// Netlib::DyconetJoinResponseMessage::vf03
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                          // [0x153caa8]

struct NotifyMember {
  void Notify_SendCode13IfSet();
};

namespace Netlib {
struct DyconetJoinResponseMessage {
  char pad_0[0x114];
  NotifyMember m_114;
  void vf03();
};
}

// FUNCTION: 00646980
void Netlib::DyconetJoinResponseMessage::vf03() {
  if (this != 0) {
    m_114.Notify_SendCode13IfSet();
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x29));
  }
}

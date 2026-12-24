// STATUS: MATCH
// DOES: [Network] Frees a request to join a session.
// NAME: Netlib::DyconetJoinRequestMessage::Release
// Netlib::DyconetJoinRequestMessage::vf03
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
struct DyconetJoinRequestMessage {
  char pad_0[0x11c];
  NotifyMember m_11c;
  void vf03();
};
}

// FUNCTION: 00646840
void Netlib::DyconetJoinRequestMessage::vf03() {
  if (this != 0) {
    m_11c.Notify_SendCode13IfSet();
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x28));
  }
}

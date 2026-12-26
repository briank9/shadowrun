// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Core] Destroys a lock of Havok and takes it out of the common list of locks (0195b8e8).
// NAME: hkCriticalSection_dtor
struct CRIT { char b[24]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRIT*);
struct Lock {
  void Wait();
  void Release(int n);
};
struct Node {
  int f00;
  Node* m_prev;
  Node* m_next;
  CRIT m_cs;
  void RemoveAndSignal();
};
extern Node* g_head;
extern Lock g_lock;
// FUNCTION: 00bd99b0
void Node::RemoveAndSignal() {
  DeleteCriticalSection(&m_cs);
  g_lock.Wait();
  if (m_prev != 0) {
    m_prev->m_next = m_next;
  } else {
    g_head = m_next;
  }
  if (m_next != 0) {
    m_next->m_prev = m_prev;
  }
  g_lock.Release(1);
}

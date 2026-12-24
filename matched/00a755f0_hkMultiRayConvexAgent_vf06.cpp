// STATUS: MATCH
// NAME: hkMultiRayConvexAgent::vf06
// DOES: [Havok] hkMultiRayConvexAgent cleanup: gives every used shape key back through the manager and deletes itself.
// FLAGS: /O2 /Gy
// FUNCTION: 00a755f0
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void release(unsigned short k, void* p); };
struct Agent { virtual ~Agent(); int m_4; Mgr* m_mgr; unsigned short* m_keys; int m_numKeys; void cleanup(void* p); };
void Agent::cleanup(void* p) { const int n = m_numKeys; for (int i = 0; i < n; ++i) if (m_keys[i] != 0xffff) m_mgr->release(m_keys[i], p); delete this; }

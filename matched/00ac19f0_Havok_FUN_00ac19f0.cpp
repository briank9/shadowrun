// STATUS: MATCH
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it uses the search result once so that edi stays saved until the end
// FUNCTION: 00ac19f0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Looks an object up in a list of the world and leaves the critical section that guards it (purpose not certain).
// NAME: hkWorldObject_unlockProperty_00ac19f0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* p);
struct Item { int m_0, m_4, m_8; };
struct hkCriticalSection { CS m_section; __forceinline void leave() { LeaveCriticalSection(&m_section); } };
struct Sub { char pad0[0xc]; hkCriticalSection m_lock; int pad24; int m_28; int m_2c;  };
struct Inner { char pad[0xb0]; Sub* m_b0; Item* m_b4; int m_b8;
  __forceinline int indexOf(int id) const { for (int i = 0; i < m_b8; i++) { if (m_b4[i].m_0 == id) return i; } return -1; } };
struct Obj { char pad[8]; Inner* m_8; void fn(int id); };
void Obj::fn(int id) {
    Inner* p = m_8; if (!p) return; Sub* s = p->m_b0; if (!s) return;
    int k = p->indexOf(id); if ((int)(k) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
    s->m_28 = -1; s->m_2c = -1; s->m_lock.leave();
}

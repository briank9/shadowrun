// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Puts edges of the letter painter back to the free ones and resets the memory blocks.
// NAME: RasterEdge_RemoveToPool
// FUNCTION: 00bb739b
struct Pool;
struct Node { int pad[2]; Node* next; void Release(Pool* p); };
struct Pool { char pad0[0x18]; Node* m_18; Node* m_1c; int m_20; int m_24; int m_28; short m_2c; short m_2e; Node* m_30; char pad1[0x18]; Node m_4c; char pad2[0x10]; Node* m_68; char pad3[0x18]; Node m_84; char pad4[0x10]; Node* m_a0; };
static __declspec(noinline) void Pool_Reset(Pool* p) {
  while (p->m_30 != &p->m_4c) p->m_30->Release(p);
  while (p->m_68 != &p->m_84) p->m_68->Release(p);
  p->m_a0 = &p->m_84;
  while (p->m_18 != 0) { Node* n = p->m_18; p->m_18 = n->next; n->next = p->m_1c; p->m_1c = n; }
  p->m_20 = 0; p->m_24 = 0; p->m_28 = 0; p->m_2c = 1;
}
void Caller(Pool* p) { Pool_Reset(p); p->m_20 = 1; Pool_Reset(p); }
void Caller2(Pool* p, Node* n) { n->Release(p); Pool_Reset(p); n->Release(p); }

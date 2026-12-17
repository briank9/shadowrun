// STATUS: MATCH (gen_clusters: G23)
// lookup + forward: if (Y* p = g_mgr->Find(&key)) p->G(a); (tail jmp, the stack arg passes through).
struct Y { void G(int a); };
struct Mgr { Y* Find(void* key); };
extern Mgr* g_mgr;
struct X { char pad_0[0x68]; int key; void F(int a); };

// FUNCTION: 00651210
void X::F(int a) { Y* p = g_mgr->Find(&key); if (p) p->G(a); }

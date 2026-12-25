// STATUS: MATCH (gen_clusters: G23)
// DOES: [Network] Finds the network connection that belongs to the session identifier at offset 0x68 and passes an argument to a function of it; does nothing when there is none.
// lookup + forward: if (Y* p = g_mgr->Find(&key)) p->G(a); (tail jmp, the stack arg passes through).
struct Y { void G(int a); };
struct Mgr { Y* Find(void* key); };
extern Mgr* g_mgr;
struct X { char pad_0[0x68]; int key; void F(int a); };

// FUNCTION: 0064ddd0
void X::F(int a) { Y* p = g_mgr->Find(&key); if (p) p->G(a); }

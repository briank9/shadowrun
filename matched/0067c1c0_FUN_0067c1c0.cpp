// STATUS: MATCH (gen_clusters: G13)
// DOES: [Network] Creates the class entry for one kind of change of the shared network data and registers it.
// derived ctor with an inline base `B(int a) : f4(0x80000000), f8(a)`, then g_inst = this; g_reg.Add(this).
struct Reg { void Add(void* p); };
extern Reg g_reg;
struct B { int f4; int f8; B(int a) : f4(0x80000000), f8(a) {} virtual void v0(); };
struct D : B { D(int a); virtual void v0(); };
extern D* g_inst;

// FUNCTION: 0067c1c0
D::D(int a) : B(a) { g_inst = this; g_reg.Add(this); }

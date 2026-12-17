// STATUS: MATCH (unlisted_4935)
struct Rec { char p0[4]; int v4; int v8; int vc; int v10; };
struct Mgr { Rec* Find(int a); void Set(int a, int b); };
// FUNCTION: 004f5960
void Mgr::Set(int a, int b) { Rec* r = Find(a); r->v4 = b; r->vc = 0; r->v10 = 0; }

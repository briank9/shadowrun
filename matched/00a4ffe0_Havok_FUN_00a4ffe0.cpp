// STATUS: MATCH
extern char g_vt_f2011c[];
struct X { void* a; char pad_4[4]; void* b; char pad_c[8]; void* c; void Init(); };
// FUNCTION: 00a4ffe0
void X::Init() { a = b = c = (void*)g_vt_f2011c; }

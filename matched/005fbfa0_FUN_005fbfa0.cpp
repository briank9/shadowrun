// STATUS: 22.9% (partial: original keeps a 0x24-byte local at esp and a dead pointer store into the pushed ecx slot; not reproduced)
struct Local { int d[9]; Local(); };
struct Wrap { char pad_0[4]; void Call(int a); void Fn(int arg); };
// FUNCTION: 005fbfa0
void Wrap::Fn(int arg) { Local l; Call(arg); }

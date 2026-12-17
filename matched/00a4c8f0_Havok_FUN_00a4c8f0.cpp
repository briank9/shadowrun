// STATUS: 31.6% original uses test [mem],0x80000000 + sete cl (memory test); bool-store and inline-helper forms gave the same 31.6
// FLAGS: /O2 /Gy /EHsc
struct S { unsigned pad; unsigned flags; bool Pos() const { return (flags & 0x80000000u) == 0; } void Set(bool* out); };
// FUNCTION: 00a4c8f0
void S::Set(bool* out) { *out = Pos(); }

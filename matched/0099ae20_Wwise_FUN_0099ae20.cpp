// STATUS: 46.2% volatile field bool compare: ours keeps field in ecx temp, original uses edx + xor eax (Wwise cl 14 shape, unsolved after 4 tries)
struct W { char pad[12]; volatile int f; bool __thiscall Wwise_FUN_0099ae20() const; };
// FUNCTION: 0099ae20
bool __thiscall W::Wwise_FUN_0099ae20() const { return f == 0; }

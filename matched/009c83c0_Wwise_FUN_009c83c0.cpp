// STATUS: 46.2% same Wwise bool-field shape at +8 (unsolved)
struct W { char pad[8]; volatile int f; bool __thiscall Wwise_FUN_009c83c0() const; };
// FUNCTION: 009c83c0
bool __thiscall W::Wwise_FUN_009c83c0() const { return f == 0; }

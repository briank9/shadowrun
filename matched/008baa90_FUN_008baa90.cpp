// STATUS: MATCH
// DOES: [HUD] Copies 12 bytes from the second argument to the given record; does nothing when the first argument is null.
struct D12 { double d; int i; };
// FUNCTION: 008baa90
void __cdecl FUN_008baa90(D12* dst, D12* src) { if (dst) { dst->d = src->d; dst->i = src->i; } }

// STATUS: 93.3% (original keeps the (result == 0) byte in cl; ours uses dl)
// Thiscall: calls a cdecl helper with this's first word and k, stores (result == 0) through out.
int __cdecl FUN_00a4de70(int a, int b);
struct Obj { int first; void Check(bool* out, int k); };

// FUNCTION: 00a50a60
void Obj::Check(bool* out, int k)
{
    *out = FUN_00a4de70(first, k) == 0;
}

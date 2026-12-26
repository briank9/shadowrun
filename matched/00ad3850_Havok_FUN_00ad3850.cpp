// STATUS: MATCH
// DOES: [Physics] Calls 00ad7d80 with 6 arguments.
// NAME: Havok_Call_00ad7d80
// Havok register-ABI helper (eax/ecx inputs) calling a 6-arg cdecl copy; static noinline gives the convention. Use_ is the in-file caller.
void Callee6(int a, int b, int c, int d, int e, int f);
// FUNCTION: 00ad3850
static void __declspec(noinline) F_00ad3850(int ecxIn, int eaxIn, int a1, int a2, int a3) {
  Callee6(a1, a2, a3 + 0x80, ecxIn, eaxIn, 0xa0);
}
void Use_00ad3850() { F_00ad3850(1, 2, 3, 4, 5); }

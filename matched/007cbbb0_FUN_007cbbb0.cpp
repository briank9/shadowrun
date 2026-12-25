// STATUS: MATCH (thiscall call with 0x16, returns true)
// DOES: [Rendering] Draws the full-screen effects of list 22; always returns 1.
struct S { void FUN_007cb0a0(int a); };

// FUNCTION: 007cbbb0
bool __cdecl FUN_007cbbb0(S* p) {
    p->FUN_007cb0a0(0x16);
    return true;
}

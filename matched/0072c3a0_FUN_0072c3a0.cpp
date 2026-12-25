// STATUS: MATCH (cdecl call FUN_00636b80(this, 0, 0x78))
// DOES: [Core] Clears the 120 bytes of the object.
void __cdecl FUN_00636b80(void* self, int a, int b);
struct S { void FUN_0072c3a0(); };

// FUNCTION: 0072c3a0
void S::FUN_0072c3a0() {
    FUN_00636b80(this, 0, 0x78);
}

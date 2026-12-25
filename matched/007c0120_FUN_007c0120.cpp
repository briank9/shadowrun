// STATUS: MATCH (tail call into sub-object when state != 2)
// DOES: [App] Updates the stored settings of the title at offset 0x10, unless their state is 2.
struct Inner { int state; void FUN_007bfe30(); };
struct S { char pad_0[0x10]; Inner in; void FUN_007c0120(); };

// FUNCTION: 007c0120
void S::FUN_007c0120() {
    if (in.state != 2)
        in.FUN_007bfe30();
}

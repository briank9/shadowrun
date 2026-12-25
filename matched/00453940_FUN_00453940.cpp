// STATUS: MATCH (store int at +0x30, byte flag 1 at +0x44)
// DOES: [Menus] Stores the given value at offset 0x30 of the server list and marks the list for a new build.
struct S { char pad_0[0x30]; int f_30; char pad_34[0x10]; unsigned char f_44; void FUN_00453940(int v); };

// FUNCTION: 00453940
void S::FUN_00453940(int v) {
    f_30 = v;
    f_44 = 1;
}

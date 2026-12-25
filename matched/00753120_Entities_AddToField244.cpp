// STATUS: MATCH
// DOES: [Player] Adds a number to the value at offset 0x244 of all players in the list.
struct Ent {
    char pad_0[0x244];
    int f244;
};
struct Pool {
    int ReleaseInactiveNodes();
    Ent* GetNthValidEntry(int i);
};
// FUNCTION: 00753120
void __stdcall Entities_AddToField244(char* a, int add, int unused) {
    Pool* pool = (Pool*)(a + 0x1c);
    int n = pool->ReleaseInactiveNodes();
    int i = 0;
    if (0 < n) {
        do {
            Ent* e = pool->GetNthValidEntry(i);
            if (e != 0) {
                e->f244 = e->f244 + add;
            }
            i = i + 1;
        } while (i < n);
    }
}

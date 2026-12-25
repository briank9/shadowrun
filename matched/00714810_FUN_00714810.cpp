// STATUS: MATCH (automatch: twin of 00714a80)
// DOES: [Containers] Fills a range of 336-byte entries with one value, with a function for each entry (copies a 336-byte player statistics record into another one).
struct Rec150 {
    char pad_0[0x150];
    void Obj_CopyAssignRecord(int arg);
};

// FUNCTION: 00714810
void __cdecl FUN_00714810(Rec150* first, Rec150* last, int arg) {
    for (; first != last; first = (Rec150*)((char*)first + 0x150)) {
        first->Obj_CopyAssignRecord(arg);
    }
}

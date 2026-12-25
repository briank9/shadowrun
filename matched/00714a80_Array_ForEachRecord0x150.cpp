// STATUS: MATCH
// DOES: [Containers] Fills a range of 336-byte entries with one value, with a function for each entry (copies a 336-byte player statistics record into another one).
struct Rec150 {
    char pad_0[0x150];
    void Obj_CopyAssignRecord(int arg);
};

// FUNCTION: 00714a80
void __cdecl Array_ForEachRecord0x150(Rec150* first, Rec150* last, int arg) {
    for (; first != last; first = (Rec150*)((char*)first + 0x150)) {
        first->Obj_CopyAssignRecord(arg);
    }
}

// STATUS: MATCH (automatch: twin of 00714a80)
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

// STATUS: MATCH
struct Rec30 {
    char pad_0[0x30];
    void Dtor_ReleaseTwoStrings();
};

// FUNCTION: 009258b0
void __stdcall Array_ForEachCallRecord30(Rec30* p1, Rec30* p2) {
    for (; p1 != p2; p1 = (Rec30*)((char*)p1 + 0x30)) {
        p1->Dtor_ReleaseTwoStrings();
    }
}

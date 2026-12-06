// STATUS: MATCH
struct Rec38 {
    char pad_0[0x38];
    void Obj_ReleaseRefPair();
};

// FUNCTION: 009258e0
void __stdcall Array_DestroyRange0x38(Rec38* p1, Rec38* p2) {
    for (; p1 != p2; p1 = (Rec38*)((char*)p1 + 0x38)) {
        p1->Obj_ReleaseRefPair();
    }
}

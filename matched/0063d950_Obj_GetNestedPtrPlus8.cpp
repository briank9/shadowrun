// STATUS: MATCH
struct NestedInner {
    char pad_0[8];
    int field_8;
};

struct NestedOwner {
    char pad_0[0xe28];
    NestedInner* field_e28;
    int GetNestedPtrPlus8();
};

// FUNCTION: 0063d950
int NestedOwner::GetNestedPtrPlus8() {
    return this->field_e28->field_8 + 8;
}

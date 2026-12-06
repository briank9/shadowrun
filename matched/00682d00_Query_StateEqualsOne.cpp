// STATUS: MATCH
struct Query_Holder {
    char pad_0[0x10];
    int field_10;
    bool Query_StateEqualsOne();
};

// FUNCTION: 00682d00
bool Query_Holder::Query_StateEqualsOne() {
    return field_10 == 1;
}

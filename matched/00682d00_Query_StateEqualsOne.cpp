// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0x10 of the object equals 1; used by sr::srGameType::ResetRoundCounters and sr::srGameType::BalanceTeams.
struct Query_Holder {
    char pad_0[0x10];
    int field_10;
    bool Query_StateEqualsOne();
};

// FUNCTION: 00682d00
bool Query_Holder::Query_StateEqualsOne() {
    return field_10 == 1;
}

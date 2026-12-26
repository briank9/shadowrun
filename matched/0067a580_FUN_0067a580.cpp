// STATUS: 0.0 pending
// DOES: [Core] Returns 0 for a value below 128 and 1 for all others.
// NAME: Utf8_IsLongCharacter_0067a580
struct CmpHolder {
    unsigned v;
    int FUN_0067a580() const;
};

// FUNCTION: 0067a580
int CmpHolder::FUN_0067a580() const
{
    if (v < 0x80) return 0;
    return 1;
}

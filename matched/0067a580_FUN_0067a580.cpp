// STATUS: 0.0 pending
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

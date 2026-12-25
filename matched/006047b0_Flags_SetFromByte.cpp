// STATUS: MATCH
// DOES: [AI] Creates a cell key from a number and takes the lowest four mark bits from the second argument.
struct Record {
    volatile unsigned value;
    unsigned flags;
    Record* SetFromByte(unsigned v, const unsigned& f);
};

// FUNCTION: 006047b0
Record* Record::SetFromByte(unsigned v, const unsigned& f)
{
    flags &= ~15u;
    value = v;
    flags ^= (*(volatile unsigned*)&flags ^ f) & 1;
    flags ^= (flags ^ f) & 2;
    flags ^= (flags ^ f) & 4;
    flags ^= (flags ^ f) & 8;
    return this;
}

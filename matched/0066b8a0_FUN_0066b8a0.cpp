// STATUS: MATCH
// DOES: [Network] Returns whether a packet number lies in a range: not before the start at offset 8 and before the 64-bit end at offset 0.
struct Range {
    unsigned __int64 end;
    unsigned int start;
    bool Contains(unsigned __int64 x) const;
};

// FUNCTION: 0066b8a0
bool Range::Contains(unsigned __int64 x) const
{
    return (unsigned)x >= start && x < end;
}

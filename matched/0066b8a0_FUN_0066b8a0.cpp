// STATUS: MATCH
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

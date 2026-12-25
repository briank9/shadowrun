// STATUS: MATCH
// DOES: [AI] Sets a path point: copies the place of the cell and takes the lowest four mark bits from the second argument.
typedef unsigned Flags;
struct Record {
    int fields[8];
    Flags flags;
    void CopyFrom_8Dwords(const int*);
    void SetBitsFromValue(const int*, const Flags&);
};

// FUNCTION: 005e8c50
void Record::SetBitsFromValue(const int* data, const Flags& f)
{
    CopyFrom_8Dwords(data);
    flags ^= (*(volatile unsigned*)&flags ^ f) & 1;
    flags ^= (flags ^ f) & 2;
    flags ^= (flags ^ f) & 4;
    flags ^= (flags ^ f) & 8;
}

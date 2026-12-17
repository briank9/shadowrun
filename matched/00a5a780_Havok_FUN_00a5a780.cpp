// STATUS: MATCH
struct IdxRange {
    int* data;   // +0
    int count;   // +4
    int* Last() const;
};

// FUNCTION: 00a5a780
int* IdxRange::Last() const
{
    return data + count - 1;
}

// STATUS: MATCH
struct IdxRange {
    int* data;   // +0
    int count;   // +4
    int* Last() const;
};

// FUNCTION: 00a58ea0
int* IdxRange::Last() const
{
    return data + count - 1;
}

// STATUS: MATCH
struct Field {
    unsigned int value;
    unsigned int sentinel;
    void InitValueSentinel(unsigned int v);
};
// FUNCTION: 00670730
void Field::InitValueSentinel(unsigned int v)
{
    value = v;
    sentinel = 0x80000000;
}

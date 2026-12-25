// STATUS: MATCH
// DOES: [Network] Stores the given value at offset 0 of the object and sets the 32-bit value at offset 4 of the object to 0x80000000; used by Netlib::OutboundFragmentQueue::WriteFragments and Netlib::InboundFragmentQueue::ReadFragments.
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

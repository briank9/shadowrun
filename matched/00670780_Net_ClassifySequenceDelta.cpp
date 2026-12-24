// STATUS: MATCH
// DOES: [Network] Works out how many bits a message piece needs in a packet.
// NAME: Netlib::FragmentSerializer::GetSize
struct Sequence {
    unsigned number;
    bool valid;
    int extra;
};
struct Window {
    int reserved;
    unsigned previous;
    int classifySequenceDelta(const Sequence& seq);
};

// FUNCTION: 00670780
int Window::classifySequenceDelta(const Sequence& seq) {
    int result = 3;
    unsigned delta = previous == 0x80000000 ? 0x80000000 : (seq.number - previous) & 0xfff;
    if (delta == 0x80000000 || delta > 16)
        result = 15;
    else if (delta > 1)
        result = 7;
    if (seq.valid)
        result += 8 + seq.extra;
    else
        result += 256;
    return result;
}

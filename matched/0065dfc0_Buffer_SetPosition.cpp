// STATUS: MATCH
// DOES: [Network] Goes back to an earlier place in a message and clears what was written after it.
// NAME: Netlib::Bitstream::Rewind
struct Buffer {
    char pad[0x14];
    unsigned position;
    char pad2[0xc];
    unsigned count;
    unsigned* offsets;
    char pad3[5];
    bool pending, reserved, tracking;
    void Clear(unsigned, unsigned);
    void SetPosition(unsigned);
};

// FUNCTION: 0065dfc0
void Buffer::SetPosition(unsigned value) {
    unsigned end = position;
    if (pending) end += 128;
    Clear(value, end - value);
    position = value;
    pending = false;
    if (tracking) {
        for (unsigned i = 1; i < count; ++i) {
            if (offsets[i] > value) {
                count = i - 1;
                break;
            }
        }
    }
}

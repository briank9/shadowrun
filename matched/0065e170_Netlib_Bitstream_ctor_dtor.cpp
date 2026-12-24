// STATUS: MATCH
// DOES: [Network] Creates a message as a row of bits.
// NAME: Netlib::Bitstream::Bitstream
namespace Netlib {
struct Bitstream {
    virtual void Clear();
    unsigned state;
    void* data;
    unsigned bytes, capacity, position, bits;
    unsigned reserved[3];
    void* read;
    void* write;
    bool owned, error, reservedFlag, active, full, dirty;
    void Init(unsigned, void*, unsigned);
    Bitstream(unsigned, void*, unsigned);
};

// FUNCTION: 0065e170
Bitstream::Bitstream(unsigned size, void* buffer, unsigned flags)
    : state(0), bits(bytes * 8) { // Original reads the previous byte count before clearing it.
    error = false;
    owned = false;
    data = 0;
    bytes = 0;
    capacity = 0;
    active = false;
    read = 0;
    write = 0;
    full = false;
    dirty = false;
    position = 0;
    if (size > 0)
        Init(size, buffer, flags);
}
}

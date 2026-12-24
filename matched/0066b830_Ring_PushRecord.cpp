// STATUS: MATCH
// DOES: [Network] Notes the data of a sent packet in a ring with room for 128.
// NAME: Netlib::PacketRing::Push
struct Counter {
    unsigned lo;
    volatile unsigned hi;
};
struct Ring {
    union {
        unsigned __int64 cursor;
        struct { unsigned low, high; } parts;
    };
    char pad[0x90];
    unsigned __int64 records[128];
    unsigned __int64 values[128];
    void pushRecord(const unsigned __int64&, unsigned);
};

// FUNCTION: 0066b830
void Ring::pushRecord(const unsigned __int64& record, unsigned value) {
    Counter pos;
    pos.lo = parts.low;
    pos.hi = parts.high;
    records[pos.lo & 127] = record;
    pos.lo = parts.low;
    pos.hi = parts.high;
    values[pos.lo & 127] = value;
    ++cursor;
    cursor &= 0xffffffff;
}

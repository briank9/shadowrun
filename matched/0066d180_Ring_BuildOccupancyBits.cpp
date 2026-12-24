// STATUS: MATCH
// DOES: [Network] Packs into bits which of the last packets have arrived, for the answer to the other machine.
// NAME: Netlib::AckWindow::GetBits
typedef unsigned __int64 u64;
extern void* w_memset(void*, int, unsigned);
// 32-bit sequence number stored in 64 bits (bit 63 = "not set").
struct Number {
    u64 value;
    Number() {}
    Number(u64 v) : value(v) {}
    unsigned Low() const { return (unsigned)value; }
    Number operator+(__int64 n) const { return Number((value + n) & 0xffffffff); }
    Number operator-(__int64 n) const { return *this + -n; }
    unsigned operator-(const Number& o) const { return (unsigned)(value - o.value); }
};
struct Occupancy {
    unsigned count;
    unsigned char bits[16];
    void Set(unsigned i) { bits[i / 8] |= (unsigned char)(1 << (i % 8)); }
};
struct Ring {
    Number head, start;
    int count;
    bool flags[128];
    bool Get(Number n) const { return flags[n.Low() & 127]; }
    void BuildOccupancyBits(Occupancy* out);
};

// FUNCTION: 0066d180
void Ring::BuildOccupancyBits(Occupancy* out)
{
    out->count = head - start;
    w_memset(out->bits, 0, (out->count + 7) / 8);
    for (unsigned i = 0; i < out->count; ++i) {
        if (Get(head - (__int64)i - (__int64)1))
            out->Set(i);
    }
}

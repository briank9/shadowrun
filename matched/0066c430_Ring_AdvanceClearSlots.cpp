// STATUS: MATCH
// DOES: [Network] Clears the marks of awaited packets up to a given number.
// NAME: Netlib::AckWindow::ClearUpTo
typedef unsigned __int64 u64;
// 32-bit sequence number stored in 64 bits (bit 63 = "not set").
struct Number {
    u64 value;
    unsigned Low() const { return (unsigned)value; }
    Number& operator++() { ++value; value &= 0xffffffff; return *this; }
    bool operator<=(const Number& o) const { return Low() <= o.Low(); }
};
struct Ring {
    Number head, start;
    int count;
    bool done[128];
    void ClearCompletedBits();
    void Clear(Number n) { done[n.Low() & 127] = false; }
    void AdvanceClearSlots(Number limit);
};

// FUNCTION: 0066c430
void Ring::AdvanceClearSlots(Number limit)
{
    while (start <= limit) {
        Clear(start);
        ++start;
    }
    ClearCompletedBits();
}

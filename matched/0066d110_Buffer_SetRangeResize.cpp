// STATUS: MATCH
// DOES: [Network] Takes over the range of the received packet numbers.
// NAME: Netlib::AckWindow::SetRange
typedef unsigned __int64 u64;
// 32-bit sequence number stored in 64 bits (bit 63 = "not set").
struct Number {
    u64 value;
    Number() {}
    Number(u64 v) : value(v) {}
    unsigned Low() const { return (unsigned)value; }
    Number operator+(__int64 n) const { Number r; r.value = (value + n) & 0xffffffff; return r; }
    Number operator-(__int64 n) const { return *this + -n; }
    bool operator>(const Number& o) const { return Low() > o.Low(); }
    bool operator<=(const Number& o) const { return Low() <= o.Low(); }
};
struct Buffer {
    Number end, begin;
    void Advance(Number limit);
    void SetRangeResize(Number value, unsigned count);
};

// FUNCTION: 0066d110
void Buffer::SetRangeResize(Number value, unsigned count)
{
    Number next = value - (__int64)count;
    if (next > begin) {
        if (next <= end) {
            Advance(next - (__int64)1);
        } else {
            if (end > begin)
                Advance(end - (__int64)1);
            begin = next;
        }
    }
    end = value;
}

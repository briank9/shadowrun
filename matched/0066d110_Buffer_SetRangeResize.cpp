// STATUS: 38.1% advance calls reuse zero or push immediate instead of separately clearing EAX and ECX
typedef unsigned __int64 Sequence;
struct Buffer {
    Sequence end, begin;
    void Advance(Sequence);
    void SetRangeResize(Sequence, unsigned);
};

// FUNCTION: 0066d110
void Buffer::SetRangeResize(Sequence value, volatile unsigned count) {
    Sequence next = unsigned(value) - count;
    if (unsigned(next) > unsigned(begin)) {
        if (unsigned(next) <= unsigned(end)) {
            Advance(unsigned(next) - 1);
        } else {
            if (unsigned(end) > unsigned(begin))
                Advance(unsigned(end) - 1);
            begin = next;
        }
    }
    end = value;
}

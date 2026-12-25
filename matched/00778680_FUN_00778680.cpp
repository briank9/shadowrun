// STATUS: MATCH 100.0% (59/59 bytes) agent=g7
// DOES: [Containers] Takes a range of 8-byte entries out of an array and moves the later ones up; returns the place through the first argument.
// FUNCTION: 0x00778680
struct Pair_778680 {
    int a, b;
};
struct Vec_778680 {
    int m_0;
    Pair_778680* m_begin;
    Pair_778680* m_end;
    Pair_778680** erase(Pair_778680** out, Pair_778680* first, Pair_778680* last);
};
Pair_778680** Vec_778680::erase(Pair_778680** out, Pair_778680* first, Pair_778680* last) {
    if (first != last) {
        Pair_778680* end = m_end;
        Pair_778680* dst = first;
        Pair_778680* src = last;
        while (src != end) {
            *dst++ = *src++;
        }
        m_end = dst;
    }
    *out = first;
    return out;
}

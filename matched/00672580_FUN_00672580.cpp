// STATUS: MATCH
// DOES: [Containers] Fills a range of 20-byte entries with copies of one value.
// FUNCTION: 00672580
struct E20_6935 { int v[5]; };

void Fill20_6935(E20_6935* first, E20_6935* last, const E20_6935* val) {
    for (; first != last; ++first) *first = *val;
}

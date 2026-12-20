// STATUS: 9.2% (from twin 00b52800)
// FLAGS: /O2 /Gy
void Grow(void*, int);
struct Entry { int a,b,c; };
struct Vec {
    Entry* data;
    int count, flags;
    void append(const Entry& e) {
        if (count == (flags & 0x3fffffff)) Grow(this, sizeof(Entry));
        data[count] = e;
        ++count;
    }
};
struct Table {
    int pad[3];
    Vec entries;
    void Add(int a, int b, int c);
};
// FUNCTION: 00b49580
void Table::Add(int a, int b, int c) {
    Entry e = {a, b, c};
    entries.append(e);
}

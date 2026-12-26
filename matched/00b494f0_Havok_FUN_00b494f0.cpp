// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Appends an entry of three values to a list.
// NAME: hkArray_PushBackTriple_00b494f0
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
    int pad[9];
    Vec entries;
    void Add(int a, int b, int c);
};
// FUNCTION: 00b494f0
void Table::Add(int a, int b, int c) {
    Entry e = {a, b, c};
    entries.append(e);
}

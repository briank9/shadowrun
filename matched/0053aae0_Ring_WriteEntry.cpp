// STATUS: MATCH
// DOES: [Rendering] Stores the area of a player on the divided screen, for the given number of players and the given place.
struct Entry {
    unsigned a, b, c, d;
    char reserved[64];
};
struct Ring {
    char reserved[0x10];
    Entry* entries;
    void WriteEntry(int, int, unsigned, unsigned, unsigned, unsigned);
};

// FUNCTION: 0053aae0
void Ring::WriteEntry(int size, int pos, unsigned a, unsigned b, unsigned c, unsigned d) {
    int offsets[] = {0, 1, 3, 6};
    if (pos >= size)
        pos = 0;
    int index = offsets[size - 1] + pos;
    entries[index].a = a;
    entries[index].b = b;
    entries[index].d = d;
    entries[index].c = c;
}

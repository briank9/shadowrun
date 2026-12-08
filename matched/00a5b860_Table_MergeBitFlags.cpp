// STATUS: MATCH
// FUNCTION: 00a5b860
struct Owner { char pad_0[0x20]; unsigned char* base; };
struct Table {
    char pad_0[4];
    unsigned* entries;
    int count;
    void MergeBitFlags(Owner* o);
};
void Table::MergeBitFlags(Owner* o) {
    int i = 0;
    if (count > 0) {
        do {
            unsigned* e = entries + i;
            unsigned char* b = (unsigned char*)((*e >> 8) + (unsigned)o->base);
            i = i + 1;
            unsigned char v = *b;
            *(unsigned char*)e = 0;
            *e = *e | (unsigned)v;
            *b = 0;
        } while (i < count);
    }
}

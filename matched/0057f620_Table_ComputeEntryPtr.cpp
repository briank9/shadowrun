// FUNCTION: 0057f620
struct Entry10 { int a, b, c, d; };
struct Table {
    unsigned char pad[0x264];
    Entry10* entries;
};
struct Obj {
    unsigned short idx;
    void Compute(Table* t, Entry10** out);
};
void Obj::Compute(Table* t, Entry10** out) {
    *out = &t->entries[idx];
}

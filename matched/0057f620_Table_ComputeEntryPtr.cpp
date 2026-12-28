// STATUS: MATCH
// DOES: [Rendering] Gives out the address of a 16-byte shader value: the number at the start of the object selects the entry of the table at offset 0x264 of the given record.
// NAME: ShaderParameter_GetAddress_0057f620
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

// STATUS: MATCH
// DOES: [Files] Writes a list of blocks of 128 bytes to a stream: first the count, then every block.
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Reserve(unsigned);
    virtual void v5();
    virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Block { char data[128]; };
struct Array { Block* values; int count; };
extern void WriteBlock(Archive&, Block&);

// FUNCTION: 0054e2e0
Archive& Serialize_WriteBlockArray(Archive& out, Array& array) {
    int count = array.count;
    out.Write(&count, sizeof(count));
    out.Reserve(array.count * sizeof(Block));
    for (int i = 0; i < count; ++i)
        WriteBlock(out, array.values[i]);
    return out;
}

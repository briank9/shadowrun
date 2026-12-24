// STATUS: MATCH
// DOES: [Files] Saves a box that only reports contacts: its size and collision filter.
// NAME: Havok_SaveBoxPhantom
struct Stream {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void Write(const void*, unsigned);
};

struct Block {
    int data[6];
};

struct Record {
    char pad0[0x2c];
    unsigned flags;
    char pad30[0x40];
    Block block;
};

void Struct_Copy24Bytes(Block*, const Block*);

// FUNCTION: 0060f760
void Stream_WriteFixedRecord(Stream* stream, const Record* src)
{
    Block copy;
    Struct_Copy24Bytes(&copy, &src->block);
    stream->Write(&copy, sizeof(copy));
    unsigned value = src->flags & 0x1f;
    stream->Write(&value, sizeof(value));
}

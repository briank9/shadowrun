// STATUS: MATCH
// DOES: [Network] Copies 2 values of a 8-byte record from the given record to the object, sets the byte at offset 0xc of the object to zero, copies 28 bytes from the given record (offset 0x4c) to the object (offset 0x4c) and returns the object.
struct Field10 { unsigned short data[5]; };
struct Field18 { unsigned short data[9]; };
struct Record {
    char state;
    int value;
    int pad_8;
    bool dirty;
    char pad_d[0x4c - 0xd];
    Field10 first;
    Field18 second;
    Record& operator=(const Record& src);
};

// FUNCTION: 0063a050
Record& Record::operator=(const Record& src)
{
    state = src.state;
    value = src.value;
    dirty = false;
    first = src.first;
    second = src.second;
    return *this;
}

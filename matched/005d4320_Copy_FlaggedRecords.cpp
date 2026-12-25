// STATUS: MATCH
// DOES: [Containers] Copies a range of 36-byte entries to another place with a function for each entry (copies 32 bytes from the given record to the object and returns the object).
struct Payload {
    int data[8];
    Payload& operator=(const Payload&);
};
struct Record {
    Payload value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
};

// FUNCTION: 005d4320
Record* Copy_FlaggedRecords(const Record* first, const Record* last, Record* dest) {
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}

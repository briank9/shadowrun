// STATUS: MATCH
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

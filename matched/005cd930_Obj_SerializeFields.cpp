// STATUS: MATCH
// DOES: [Scripts] Writes a timer to a stream: five times of 8 bytes, a number and a mark.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual Stream* transfer(void*, int);
};
struct Record {
    __int64 data[5];
    int value;
    bool flag;
    void serialize(Stream*);
};

// FUNCTION: 005cd930
void Record::serialize(Stream* stream) {
    stream->transfer(&data[0], 8);
    stream->transfer(&data[1], 8);
    stream->transfer(&data[2], 8);
    stream->transfer(&data[3], 8);
    stream->transfer(&data[4], 8);
    stream->transfer(&value, 4);
    stream->transfer(&flag, 1);
}

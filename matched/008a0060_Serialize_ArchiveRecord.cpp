// STATUS: MATCH
// DOES: [Files] Saves one entry of the shopping list of a bot.
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Record {
    int a, b, c;
    unsigned __int64 id;
    int d, e;
    void serialize(Stream*);
};

// FUNCTION: 008a0060
void Record::serialize(Stream* stream) {
    stream->transfer(&a, 4);
    stream->transfer(&id, 8);
    stream->transfer(&b, 4);
    stream->transfer(&c, 4);
    stream->transfer(&d, 4);
    stream->transfer(&e, 4);
}

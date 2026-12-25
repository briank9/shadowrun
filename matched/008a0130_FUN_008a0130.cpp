// STATUS: MATCH
// DOES: [Files] Saves one short entry of the shopping list of a bot.
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Blk {
    int a, b, c, d;
    void Ser(Stream* s);
};

// FUNCTION: 008a0130
void Blk::Ser(Stream* s) {
    s->transfer(&a, 4);
    s->transfer(&d, 4);
    s->transfer(&b, 4);
    s->transfer(&c, 4);
}

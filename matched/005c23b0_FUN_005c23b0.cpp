// STATUS: copy of sister 0050b2e0, not yet MATCH
struct Data { int values[8]; };
struct Message {
    virtual void Dispatch();
    int a, b, c;
    Message(int a, int b, int c) : a(a), b(b), c(c) {}
};
struct Receiver : Message {
    virtual void Dispatch();
    Data data;
    Receiver(int, int, int, const Data&);
};
// FUNCTION: 005c23b0
Receiver::Receiver(int a, int b, int c, const Data& d)
    : Message(a, b, c), data(d) {}

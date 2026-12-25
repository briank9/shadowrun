// STATUS: MATCH
// DOES: [AI] Stores the given values at offsets 4, 0xc and 8 of the object, sets the vtable of the object, copies 32 bytes from the fourth argument to the object (offset 0x10) and returns the object.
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
// FUNCTION: 0050b2e0
Receiver::Receiver(int a, int b, int c, const Data& d)
    : Message(a, b, c), data(d) {}

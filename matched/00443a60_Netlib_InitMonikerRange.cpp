// STATUS: 29.5% (from twin 0049bbb0)
struct Base {
    char pad[0x18];
    ~Base();
};
struct Array {
    char data[0x14];
    ~Array() throw();
};
struct Queue : Array {
    void Drain();
};
struct Obj : Base {
    Array entries;
    Queue pending;
    ~Obj();
};

// FUNCTION: 00443a60
Obj::~Obj() { pending.Drain(); }

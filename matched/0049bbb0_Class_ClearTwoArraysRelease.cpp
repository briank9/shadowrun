// STATUS: MATCH
// NAME: IO::Cachable::~Cachable
// DOES: [Loading] Destructor of the base class of all resources in the cache: gives up all waiting requests and destroys both queues.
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

// FUNCTION: 0049bbb0
Obj::~Obj() { pending.Drain(); }

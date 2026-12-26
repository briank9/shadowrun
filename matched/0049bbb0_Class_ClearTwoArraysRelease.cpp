// STATUS: MATCH
// NAME: IO::Cachable::~Cachable
// DOES: [Loading] Destructor of the base class of all resources in the cache: gives up all waiting requests and destroys both queues.
struct Base {
    char pad[0x18];
    ~Base();
};
struct Array4756d0 {
    char data[0x14];
    ~Array4756d0() throw();
};
struct Queue : Array4756d0 {
    void Drain();
};
struct Obj : Base {
    Array4756d0 entries;
    Queue pending;
    ~Obj();
};

// FUNCTION: 0049bbb0
Obj::~Obj() { pending.Drain(); }

// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d6e90
// STATUS: MATCH
// DOES: [Audio] Destroys a source for sound from a file: closes its stream if there is one.
// NAME: Wwise::SourceStream_dtorA

struct Base {
    virtual void V0();
    ~Base();
};

struct Derived : Base {
    unsigned char pad[0x20];
    int field24;
    void Cleanup();
    ~Derived();
};

Derived::~Derived() {
    if (field24) {
        Cleanup();
    }
}

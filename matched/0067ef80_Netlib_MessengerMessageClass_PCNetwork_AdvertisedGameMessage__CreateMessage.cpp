// STATUS: MATCH
// DOES: [Network] Creates the message that tells about a running game and reads it from the received data; returns null if the data is broken.
struct Reader { char pad[0x31]; bool error; };
struct Factory;
struct Message {
    int data[137];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Read(Reader*);
    Message(Factory*) throw();
    __declspec(dllimport) static void* operator new(unsigned);
    __declspec(dllimport) static void operator delete(void*);
};
struct Factory { Message* Create(Reader*); };
// FUNCTION: 0067ef80
Message* Factory::Create(Reader* r) {
    Message* m = new Message(this);
    m->Read(r);
    if (r->error) {
        delete m;
        return 0;
    }
    return m;
}

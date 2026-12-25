// STATUS: MATCH
// DOES: [Network] Creates an empty pipe for game data.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct Base {
    Base();
    virtual ~Base();
    char pad[12];
};
struct Pipe : Base {
    __declspec(dllimport) static void *operator new(unsigned);
    static void operator delete(void *);
    int state;
    Pipe() { state = 0; }
    virtual ~Pipe();
};
struct Factory { Base *CreateDataPipe(); };

// FUNCTION: 007603e0
Base *Factory::CreateDataPipe() {
    return new Pipe();
}

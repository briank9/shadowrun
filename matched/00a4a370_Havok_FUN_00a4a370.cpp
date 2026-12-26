// STATUS: MATCH
// DOES: [Core] Writes "true" or "false" to an output stream.
// NAME: hkOstream_WriteBool
struct Target {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3(int a, int b);
};
int Probe(const void* p);
extern char k_f1f328;
extern char k_f1f320;
extern char k_fca578;

struct Host {
    char pad[8];
    Target* tgt;
    Host* Run(bool flag);
};

// FUNCTION: 00a4a370
Host* Host::Run(bool flag) {
    const char* c = &k_f1f328;
    if (!flag) c = &k_f1f320;
    Target* t = tgt;
    if (c) {
        t->f3((int)c, Probe(c));
    } else {
        t->f3((int)&k_fca578, 6);
    }
    return this;
}

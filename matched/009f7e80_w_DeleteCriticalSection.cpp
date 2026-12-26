// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the settings of the second reverb effect with their lock and frees the memory.
// NAME: Wwise::LiteReverbParams_Term
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Alloc { virtual void* Malloc(unsigned int); virtual void Free(void*); };
struct Lock { char cs[24]; ~Lock() { DeleteCriticalSection(cs); } };
struct Plugin {
    virtual void v0();
    Lock lock;
    ~Plugin() {}
    int Term(Alloc* alloc);
};
// FUNCTION: 009f7e80
int Plugin::Term(Alloc* alloc) {
    Plugin* p = this;
    if (p) p->Plugin::~Plugin();
    alloc->Free(p);
    return 1;
}

// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a source for PCM sound from a file, closes its stream and frees its memory if asked to.
// NAME: Wwise::SourceStreamPCM_DeletingDestructor
void AkFree(void* p, unsigned int size);
struct Base {
    int pad[20];
    virtual ~Base();
};
struct Derived : Base {
    void ReleaseList();
    virtual ~Derived();
    void operator delete(void* p) { AkFree(p, 0x54); }
};
// FUNCTION: 009d7210
Derived::~Derived() {
    if (((int*)this)[9] != 0) {
        ReleaseList();
    }
}

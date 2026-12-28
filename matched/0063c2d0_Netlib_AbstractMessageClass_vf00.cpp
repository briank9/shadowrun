// STATUS: MATCH
// DOES: [Network] Destroys the description of a kind of message and frees its memory when asked to.
// NAME: Netlib::AbstractMessageClass::DeletingDestructor
// FUNCTION: 0063c2d0
extern void __cdecl FreeMem(void* p);
struct Sub {
    void Cleanup();
};
struct AbstractMessageClass {
    int pad4;
    Sub sub;
    virtual ~AbstractMessageClass();
    void operator delete(void* p) { FreeMem(p); }
};
AbstractMessageClass::~AbstractMessageClass() {
    sub.Cleanup();
}

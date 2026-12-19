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

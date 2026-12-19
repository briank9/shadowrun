// FUNCTION: 0075b080
struct Obj {
    void* Lookup(void* a);
    int DoWork(void* p);
    int Wrap(void* a);
};
int Obj::Wrap(void* a) {
    void* p = Lookup(a);
    if (p) return DoWork(p);
    return 0;
}

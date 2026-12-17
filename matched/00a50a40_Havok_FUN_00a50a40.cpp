// STATUS: MATCH
// FUNCTION: 00a50a40
void Helper_unlisted_4436(void* p, int a);
struct X {
    void* p;
    void Run(int a);
};
void X::Run(int a) {
    Helper_unlisted_4436(p, a);
}

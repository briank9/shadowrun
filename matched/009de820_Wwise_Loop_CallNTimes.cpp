// STATUS: MATCH (ehvec_dtor shape)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Calls a function (usually a destructor) for all entries of an array, last one first.
struct Elem {
    void Destroy();
};
typedef void (Elem::*DtorFn)();
// FUNCTION: 009de820
void __stdcall Loop_CallNTimes(char* ptr, unsigned int stride, int count, DtorFn fn) {
    ptr += stride * count;
    while (--count >= 0) {
        ptr -= stride;
        (((Elem*)ptr)->*fn)();
    }
}

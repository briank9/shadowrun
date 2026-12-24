// STATUS: MATCH
// DOES: [Network] Creates the record of a favorite server from its number and name.
// NAME: FavoriteServer_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct RefBuf {
    char* data;
    RefBuf() : data(0) {}
    void release() {
        if (data && InterlockedDecrement((long*)data - 1) == 0) {
            char* p = data - 4;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
    RefBuf& operator=(const RefBuf& other) {
        release();
        data = other.data;
        if (data)
            InterlockedIncrement((long*)data - 1);
        return *this;
    }
    ~RefBuf() { release(); }
};
struct Record { int a, b; RefBuf buffer; };

// FUNCTION: 0045be70
Record RefBuf_AssignFromPtr(int a, int b, const RefBuf& source) {
    Record result;
    result.a = a;
    result.b = b;
    result.buffer = source;
    return result;
}

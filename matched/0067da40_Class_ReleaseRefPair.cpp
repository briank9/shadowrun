// STATUS: MATCH
// DOES: [Network] Probably: destroys the data for starting or joining a match.
// NAME: PCNetwork::JoinData::~JoinData
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*) throw();
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();

struct SharedPtr {
    char* ptr;
    long* Count() const { return reinterpret_cast<long*>(ptr - 4); }
    ~SharedPtr() {
        if (ptr && InterlockedDecrement(Count()) == 0)
            Free(ptr - 4, g_allocator);
    }
};
struct Member {
    char data[0x30];
    ~Member() throw();
};
struct Pair {
    SharedPtr first;
    int reserved;
    Member detail;
    SharedPtr second;
    ~Pair();
};

// FUNCTION: 0067da40
Pair::~Pair() {}

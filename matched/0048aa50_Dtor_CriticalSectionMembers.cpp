// STATUS: MATCH
// DOES: [Memory] Destroys the critical section and the 16 size classes of a heap.
struct Lock { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(Lock*);
struct Guard {
    Lock lock;
    int pad;
    ~Guard() { DeleteCriticalSection(&lock); }
};
struct Member { int data[7]; ~Member(); };
struct Owner {
    char pad[0x44];
    Guard guard;
    Member items[16];
    ~Owner();
};

// FUNCTION: 0048aa50
Owner::~Owner() {}

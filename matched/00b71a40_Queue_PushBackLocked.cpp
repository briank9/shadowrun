// STATUS: MATCH
// DOES: [Debug] Adds a receiver of debug drawings, guarded for several threads.
// NAME: hkDebugDisplay_addDebugDisplayHandler
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Lock {
    char pad[0x28];
    int owner, count;
    void Enter();
    void Leave() {
        owner = -1;
        count = -1;
        LeaveCriticalSection(pad + 12);
    }
};
struct Array;
void Grow(Array*, unsigned);
struct Array {
    int* data;
    int length;
    int capacity;
    void PushBack(int item) {
        if (length == (capacity & 0x3fffffff)) Grow(this, sizeof item);
        data[length] = item;
        ++length;
    }
};
struct Queue {
    char pad[8];
    Array items;
    Lock* lock;
    void PushBackLocked(int);
};

// FUNCTION: 00b71a40
void Queue::PushBackLocked(int value) {
    lock->Enter();
    items.PushBack(value);
    lock->Leave();
}

// STATUS: MATCH
// DOES: [Debug] Takes a receiver of debug drawings out of the list, guarded for several threads.
// NAME: hkDebugDisplay_removeDebugDisplayHandler
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Mutex {
    char pad[12];
    int section[7];
    int owner, count;
    void acquire();
    void release() {
        owner = -1;
        count = -1;
        LeaveCriticalSection(section);
    }
};
struct Registry {
    int data[2];
    unsigned* handles;
    int size, capacity;
    Mutex* mutex;
    int indexOf(unsigned value) const {
        int n = size;
        for (int i = 0; i < n; ++i)
            if (handles[i] == value) return i;
        return -1;
    }
    void remove(unsigned);
};

// FUNCTION: 00b70990
void Registry::remove(unsigned handle) {
    mutex->acquire();
    int index = indexOf(handle);
    if (index >= 0) {
        volatile Registry* self = this;
        --self->size;
        int last = self->size;
        unsigned* values = self->handles;
        values[index] = values[last];
    }
    mutex->release();
}

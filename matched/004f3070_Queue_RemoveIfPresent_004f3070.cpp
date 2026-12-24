// STATUS: MATCH
// DOES: [Objects] Removes an object from the list of live objects of the world while its lock is held.
// NAME: gaia::gaiaWorld::RemoveLiveObject
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Lock {
    int cs[6];
    long count;
};
struct List {
    int data[4];
    bool Contains(void* item);
    void Remove(void* item);
};
struct Queue {
    char pad_0[0xdc];
    List items;
    Lock lock;
    void RemoveIfPresent(void* item);
};

// FUNCTION: 004f3070
void Queue::RemoveIfPresent(void* item)
{
    Lock* section = &lock;
    EnterCriticalSection(section->cs);
    long* count = &section->count;
    InterlockedIncrement(count);
    if (items.Contains(item))
        items.Remove(item);
    InterlockedDecrement(count);
    LeaveCriticalSection(section->cs);
}

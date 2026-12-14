// STATUS: 5.0% Split block borrows stack frame at 006adb50 so standalone prologue offsets bytes
struct Object;
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* resolve(const unsigned& handle)
{
    HandleEntry* slot = &g_handleTable[handle & 0xffff];
    Object* ptr = slot->object;
    unsigned tag = slot->tag;
    unsigned current = handle;
    volatile HandleEntry snapshot;
    snapshot.object = ptr;
    snapshot.tag = tag;
    unsigned __int64 a = snapshot.tag;
    unsigned __int64 b = current;
    if (a == b)
        return snapshot.object;
    return 0;
}

struct Component {
    char pad0[0x148];
    int count;
    int capacity;
    unsigned* handles;
    char pad154[0xc0];
    unsigned short pending;
    bool isEmpty();
};

// This block follows the early return in 006adb50 and shares its stack reservation.
// FUNCTION: 006adb73
bool Component::isEmpty()
{
    for (int i = 0; i < count; ++i) {
        if (resolve(handles[i]))
            return false;
    }
    return pending == 0;
}

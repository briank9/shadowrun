// STATUS: 81.0% - old hacks removed, natural source form; Entry address calculation uses a separate lea for the tag field before the otherwise matching loop
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

struct Entry {
    void* ptr;
    long tag;

    __forceinline bool Release()
    {
        long value = tag;
        long expected;
        do {
            if (value < 0)
                return false;
            expected = value;
            value = InterlockedCompareExchange(&tag, value | 0x80000000, expected);
        } while (value != expected);
        return true;
    }
};
extern Entry g_table[];

struct Object {
    virtual ~Object();
};
struct Slot {
    int pad;
    unsigned id;
    Object* obj;
};
struct FreeList {
    Slot* slot;
    void ReleaseSlot();
};

// FUNCTION: 00489100
void FreeList::ReleaseSlot()
{
    Slot* s = slot;
    if (g_table[s->id & 0xfff].Release() && s->obj) {
        delete s->obj;
        s->obj = 0;
    }
}

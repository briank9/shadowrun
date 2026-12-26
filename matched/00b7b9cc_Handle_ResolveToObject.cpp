// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates a menu object of a class around an object that exists already and returns its handle.
// NAME: XuiObject_CreateAround_00b7b9cc
struct Entry {
    unsigned short generation;
    unsigned short flags;
    void* object;
    unsigned next;
};
extern Entry* volatile g_pages[];
extern unsigned g_count;
__forceinline void* resolve(unsigned handle)
{
    void* result = 0;
    if (handle) {
        unsigned index = handle & 0xffff;
        if (index < g_count) {
            Entry* page = g_pages[index >> 9];
            Entry& entry = page[index & 0x1ff];
            if ((entry.flags & 1) && entry.generation == (handle >> 16))
                result = entry.object;
        }
    }
    return result;
}
extern long __stdcall lookup(void*, int, int, void*, void***);

// FUNCTION: 00b7b9cc
long __stdcall Handle_ResolveToObject(void* owner, unsigned handle, void** output)
{
    *output = 0;
    void* obj = resolve(handle);
    if (!obj)
        return 0x8030000a;
    void** result;
    long hr = lookup(owner, 0, 0, obj, &result);
    if (result)
        *output = *result;
    return hr;
}

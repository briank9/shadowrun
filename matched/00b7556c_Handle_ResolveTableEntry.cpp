// STATUS: 51.4% MSVC folds the page load into add, pops esi earlier and places the shared error return later
// FLAGS: /O1 /Gy
struct Data { int pad; int* value; };
struct Entry {
    unsigned short generation, flags;
    Data* data;
    int reserved;
};
extern unsigned g_count;
extern Entry* g_pages[];

// FUNCTION: 00b7556c
int __stdcall Handle_ResolveTableEntry(unsigned handle, int* out)
{
    if (!out)
        return 0x80070057;
    *out = 0;
    if (!handle)
        return 0x8030000a;
    unsigned i = (unsigned short)handle;
    if (i >= g_count)
        return 0x8030000a;
    Entry& e = g_pages[i >> 9][i & 511];
    if (!(e.flags & 1) || e.generation != (handle >> 16) || !e.data)
        return 0x8030000a;
    if (e.data->value)
        *out = *e.data->value;
    return 0;
}

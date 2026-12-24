// STATUS: MATCH
// DOES: [Network] Replaces the data of a found match by those of another one.
// NAME: PCNetwork::FoundGame::operator=
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Buffer {
    char pad_0[0x1d4];
    int count;
    int reserved;
    void* data;
    int capacity;

    void CopyAppend(const Buffer& src);
    Buffer& operator=(const Buffer& src);
};

// FUNCTION: 0067e6c0
Buffer& Buffer::operator=(const Buffer& src)
{
    count = 0;
    if (data)
        Mem_FreeOrRelease(data, g_heap);
    capacity = 0;
    data = 0;
    CopyAppend(src);
    return *this;
}

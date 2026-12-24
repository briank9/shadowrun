// STATUS: MATCH
// DOES: [Data] Writes data to a stream in memory.
// NAME: IO::DynamicStream::Write
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct DynamicStream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void reserve(unsigned);
    int pad[2];
    char *base, *current, *end;
    unsigned capacity, size;
    DynamicStream* vf07(const void*, unsigned);
};

// FUNCTION: 004902f0
DynamicStream* DynamicStream::vf07(const void* source, unsigned bytes) {
    reserve(bytes);
    memcpy_s(current, capacity - (current - base), source, bytes);
    current += bytes;
    if (current > end)
        end = current;
    unsigned position = current - base;
    size = size > position ? size : position;
    return this;
}

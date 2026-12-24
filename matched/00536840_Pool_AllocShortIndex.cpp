// STATUS: MATCH
// DOES: [Rendering] Opens a part of a fixed index buffer for writing.
// NAME: DirectX::StaticIB::Lock
struct IndexBuffer {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A();
    virtual long __stdcall Lock(unsigned offset, unsigned size, void** out, unsigned flags);
};
struct Pool {
    int field_0;
    IndexBuffer* buffer;
    char pad_8[0x14 - 8];
    unsigned short current;
    void* AllocShortIndex(unsigned short* start, unsigned short count);
};

// FUNCTION: 00536840
void* Pool::AllocShortIndex(unsigned short* start, unsigned short count)
{
    *start = 0;
    void* data = 0;
    buffer->Lock(current * 2, count * 2, &data, 0x800);
    *start = current;
    current += count;
    return data;
}

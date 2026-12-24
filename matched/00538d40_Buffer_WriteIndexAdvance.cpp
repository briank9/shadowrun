// STATUS: MATCH
// DOES: [Rendering] Opens a part of a fixed vertex buffer for writing.
// NAME: DirectX::StaticVB::Lock
struct IndexBuffer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual long __stdcall Lock(unsigned, unsigned, void**, unsigned);
};
struct Buffer {
    int pad;
    IndexBuffer* buffer;
    char pad8[6];
    unsigned short next;
    unsigned char stride;
    void* Buffer_WriteIndexAdvance(unsigned short*, unsigned short, unsigned);
};

// FUNCTION: 00538d40
void* Buffer::Buffer_WriteIndexAdvance(unsigned short* start, unsigned short count, unsigned flags)
{
    void* data = 0;
    buffer->Lock(next * stride, count * stride, &data, flags);
    if (!data)
        return 0;
    *start = next;
    next += count;
    return data;
}

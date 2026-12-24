// STATUS: MATCH
// DOES: [Rendering] Saves a part of a fixed index buffer.
// NAME: DirectX::StaticIB::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};

struct IndexBuffer {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual long __stdcall lock(unsigned, unsigned, void**, unsigned);
    virtual long __stdcall unlock();
};
struct Archive {
    int reserved;
    IndexBuffer* buffer;
    void writeShortPair(Stream&, unsigned short, unsigned short);
};

// FUNCTION: 00536ae0
void Archive::writeShortPair(Stream& stream, unsigned short start, unsigned short count) {
    void* data;
    unsigned bytes = count * 2;
    buffer->lock(start * 2, bytes, &data, 0x10);
    stream.transfer(&count, 2);
    stream.transfer(data, bytes);
    buffer->unlock();
}

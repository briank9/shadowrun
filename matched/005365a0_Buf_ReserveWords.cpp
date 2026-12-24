// STATUS: MATCH
// DOES: [Rendering] Makes room for a number of indices in a buffer that is filled anew while drawing; starts from the front when it is full.
// NAME: DirectX::DynamicIB::Lock
struct IndexBuffer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int __stdcall Lock(unsigned, unsigned, void**, unsigned);
};
struct Buffer {
    IndexBuffer* buffer;
    int unknown;
    unsigned short capacity, used;
    bool discard;
    void* ReserveWords(unsigned short, unsigned short*);
};

// FUNCTION: 005365a0
void* Buffer::ReserveWords(unsigned short count, unsigned short* start) {
    unsigned flags = 0x1800;
    if (discard || count + used >= capacity) {
        discard = false;
        used = 0;
        flags = 0x2800;
    }
    void* data;
    buffer->Lock(used * 2, count * 2, &data, flags);
    *start = used;
    used += count;
    return data;
}

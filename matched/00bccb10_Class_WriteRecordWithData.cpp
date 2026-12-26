// STATUS: MATCH
// DOES: [Rendering] Writes a texture level to a stream: description, size and pixels.
// NAME: Texture_WriteLevel
struct TexDesc {
    int format;
    int f[6];
    unsigned int height;
};
struct TexData {
    unsigned int pitch;
    void* data;
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, unsigned int n);
};

// Callee 0x00bcca60 (DXT-aware size; the real body is a switch on DXT1-5 using height>>2).
// Simplified stand-in: the caller relies on the callee NOT clobbering edx (the compiler
// knows a same-file callee's register use), and the address-taken pointer below keeps
// the stack (cdecl) argument convention instead of a register convention.
static __declspec(noinline) unsigned int Tex_DataSize(const TexDesc* d, const TexData* t) {
    return t->pitch * d->height;
}

unsigned int (* g_texDataSize)(const TexDesc*, const TexData*) = Tex_DataSize;

// FUNCTION: 00bccb10
void Class_WriteRecordWithData(Stream* s, const TexDesc* d, const TexData* t) {
    TexDesc desc = *d;
    unsigned int size = Tex_DataSize(d, t);
    void* data = t->data;
    s->Write(&desc, 0x20);
    s->Write(&size, 4);
    if (size > 0) s->Write(data, size);
}

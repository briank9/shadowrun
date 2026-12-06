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

static __declspec(noinline) unsigned int Tex_DataSize(const TexDesc* d, const TexData* volatile t) {
    switch (d->format) {
    case 0x31545844: case 0x32545844: case 0x33545844: case 0x34545844: case 0x35545844: {
        unsigned int rows = d->height >> 2;
        if (rows == 0) rows = 1;
        return t->pitch * rows;
    }
    }
    return t->pitch * d->height;
}

// FUNCTION: 00bccb10
void Class_WriteRecordWithData(Stream* s, const TexDesc* d, const TexData* t) {
    TexDesc desc = *d;
    unsigned int size = Tex_DataSize(d, t);
    void* data = t->data;
    s->Write(&desc, 0x20);
    s->Write(&size, 4);
    if (size > 0) s->Write(data, size);
}

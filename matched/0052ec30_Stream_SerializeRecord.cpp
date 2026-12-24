// STATUS: MATCH current offset named first (`int cur = pos - base; int len = cur - start - 8;`)
// DOES: [Objects] Creates a part of an object from its settings.
// NAME: Component_CreateFromModel
struct DynamicStream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Seek(int pos);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Write(const void* p, int n);
    int mode;
    int f8;
    int base;
    unsigned int pos;
    unsigned int size;
    int f18, f1c, f20;
    DynamicStream(int cap);
    ~DynamicStream();
    void Skip(int n) { pos += n; if (pos > size) size = pos; }
};

struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Serialize(DynamicStream* s);
};

Resource* Resource_LoadAndPublish(int a, int b);
int Serial_CreateObjectFromClass(DynamicStream* s, int b, int c, int d);
extern int g_serialClassCtx;

// FUNCTION: 0052ec30
int Stream_SerializeRecord(DynamicStream* s, int a, int b, int c)
{
    DynamicStream local(0x100);
    if (s == 0)
        s = &local;
    int start = s->pos - s->base;
    Resource_LoadAndPublish(a, b)->Serialize(s);
    int cur = s->pos - s->base;
    int len = cur - start - 8;
    s->Seek(start + 4);
    s->Write(&len, 4);
    s->Skip(8);
    int r = 0;
    if (s == &local) {
        s->Seek(0);
        s->mode = -0x14;
        r = Serial_CreateObjectFromClass(s, b, c, g_serialClassCtx);
    }
    return r;
}

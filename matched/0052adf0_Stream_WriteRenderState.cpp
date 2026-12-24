// STATUS: MATCH
// DOES: [Objects] Creates an unfinished object from its settings at a given place.
// NAME: Entity_CreateUnfinishedFromModel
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
};

struct Mat43 {
    float m[12];
    Mat43(const Mat43& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
        m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
        m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    }
};

int Stream_SerializeRecord(DynamicStream* s, int a, int b, int c, int d);
struct Res { char pad[0x54]; unsigned f54; };
Res* Resource_LoadAndPublish(int a, int b);
int Archive_ReadClassObject(DynamicStream* s, int b, int c, int d, int e);
extern int g_01279658;
extern int g_01279618;

// FUNCTION: 0052adf0
int Stream_WriteRenderState(int a, const Mat43* xf, unsigned mask, unsigned flags, int b, int c, int d, DynamicStream* s)
{
    DynamicStream local(0x100);
    if (s == 0)
        s = &local;
    Stream_SerializeRecord(s, a, b, 4, g_01279658);
    flags |= Resource_LoadAndPublish(a, b)->f54 & mask;
    s->Write(&flags, 4);
    __declspec(align(16)) Mat43 m(*xf);
    s->Write(&m, 0x30);
    int r = 0;
    if (s == &local) {
        s->Seek(0);
        s->mode = -0x14;
        r = Archive_ReadClassObject(s, b, c, d, g_01279618);
    }
    return r;
}

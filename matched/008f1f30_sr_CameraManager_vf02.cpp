// STATUS: MATCH
// DOES: [Camera] Saves the settings of the camera control.
// NAME: sr::CameraManager::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);   // +0x1c
};
struct SerCtx {
    int pad_0[3];
    int depth;   // +0xc
};
struct Shape {
    void Serialize(Stream* s, SerCtx* c);   // 0x6abf30
};
namespace sr {
struct Base {
    void Serialize(Stream* s, SerCtx* c);   // 0x46df80
};
struct CameraManager : Base {
    char pad_0[0x6c];
    int f6c, f70, f74, f78;              // +0x6c
    char pad_7c[0xb8 - 0x7c];
    char fb8[0xc];                       // +0xb8
    char fc4[0xc];                       // +0xc4
    char pad_d0[0xd8 - 0xd0];
    Shape* fd8;                          // +0xd8
    char pad_dc[0x120 - 0xdc];
    int f120;                            // +0x120
    char pad_124[0x198 - 0x124];
    int f198, f19c, f1a0, f1a4, f1a8, f1ac, f1b0, f1b4, f1b8;
    void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 008f1f30
void CameraManager::vf02(Stream* s, SerCtx* c)
{
    Base::Serialize(s, c);
    if (c->depth <= 0) {
        s->Write(&f70, 4);
        s->Write(&f6c, 4);
        s->Write(&f78, 4);
        s->Write(&f74, 4);
        s->Write(fc4, 0xc);
        s->Write(fb8, 0xc);
        s->Write(&f120, 4);
        bool has = fd8 != 0;
        s->Write(&has, 1);
        if (has)
            fd8->Serialize(s, c);
        s->Write(&f198, 4);
        s->Write(&f19c, 4);
        s->Write(&f1a0, 4);
        s->Write(&f1a4, 4);
        s->Write(&f1a8, 4);
        s->Write(&f1ac, 4);
        s->Write(&f1b0, 4);
        s->Write(&f1b4, 4);
        s->Write(&f1b8, 4);
    }
}
}

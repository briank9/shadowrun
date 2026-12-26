// STATUS: MATCH
// DOES: [Rendering] Writes the levels of a volume texture with their descriptions to a stream.
// NAME: DXVolumeTexture_Save
struct RecA { int v[3]; };
struct RecB { int v[7]; };

struct Source {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c();
    virtual int __stdcall Count();                                  // 0x34
    virtual void s0e(); virtual void s0f(); virtual void s10();
    virtual void __stdcall GetInfo(int i, RecB* out);               // 0x44
    virtual void s12();
    virtual void __stdcall Lock(int i, RecA* out, int a, int b);    // 0x4c
    virtual void __stdcall Unlock(int i);                           // 0x50
};

void Stream_WriteChunkHeader(void* stream, RecB* b, RecA* a);

struct Writer {
    int pad_0;
    Source* src;
    void WriteRecords(void* stream, int u1, int u2, int start, int end);
};

// FUNCTION: 00bcd220
void Writer::WriteRecords(void* stream, int u1, int u2, int start, int end)
{
    if (end == -1)
        end = src->Count();
    for (int i = start; i < end; i++) {
        RecA a;
        RecB b;
        src->GetInfo(i, &b);
        src->Lock(i, &a, 0, 0x10);
        Stream_WriteChunkHeader(stream, &b, &a);
        src->Unlock(i);
    }
}

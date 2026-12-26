// STATUS: MATCH
// Wwise_FUN_009d63b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops reading the file of a sound; with the value 1 the stream is first put back to the place that has not been played yet.
// NAME: Wwise::SourceStream_Stop

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf18();
    virtual void v7(); virtual void v8();
    virtual void Seek(int pos, int a2, int a3, __int64* outPos);
};

struct Obj {
    int pad0[9];
    Stream* stream;
    int pad1[5];
    bool flag3c;
    char pad2[3];
    int pos40;
    int pad3[3];
    int diff50;

    int DoSeek(int mode);
};

// FUNCTION: 009d63b0
int Obj::DoSeek(int mode) {
    if (mode == 1 && !flag3c) {
        __int64 newPos;
        stream->Seek(pos40, 0, 0, &newPos);
        diff50 = pos40 - (int)newPos;
        pos40 = (int)newPos;
    }
    stream->vf18();
    return 1;
}

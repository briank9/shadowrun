// STATUS: MATCH
// Wwise_FUN_009db970
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Stream {
    int pad0[4];
    __int64 size;
    int pad1[18];
    __int64 pos;

    __int64 GetPosition(bool* outEof);
};

// FUNCTION: 009db970
__int64 Stream::GetPosition(bool* outEof) {
    if (outEof) {
        *outEof = (pos >= size);
    }
    return pos;
}

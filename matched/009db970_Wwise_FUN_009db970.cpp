// STATUS: MATCH
// Wwise_FUN_009db970
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the position in the file and, if wanted, whether the end is reached.
// NAME: Wwise::AutoStream_GetPosition_009db970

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

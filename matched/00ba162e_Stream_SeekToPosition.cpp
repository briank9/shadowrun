// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Moves the read position of a stream in memory: from the start (1), from the present place (2) or from the end (4).
// NAME: XuiMemoryStream_Seek
struct Strm {
    int pad[2];
    int size;
    int pos;
    int SeekToPosition(unsigned char mode, int off);
};

// FUNCTION: 00ba162e
int __stdcall Stream_SeekToPosition(Strm* s, unsigned char mode, int off) {
    int p;
    if (mode & 1) {
        p = off;
    } else if (mode & 2) {
        p = s->pos + off;
    } else if (mode & 4) {
        p = s->size - off - 1;
    } else {
        return 0x80070057;
    }
    if (p < 0 || p >= s->size) return 0x80070057;
    s->pos = p;
    return 0;
}
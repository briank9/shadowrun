// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Moves the read position of a file on the disk: from the start (1), from the present place (2) or from the end (4).
// NAME: XuiFileStream_Seek
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long dist, long* high, unsigned long method);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);

#define HRESULT_FROM_WIN32(x) ((long)(x) <= 0 ? ((long)(x)) : ((long) (((x) & 0x0000FFFF) | (7 << 16) | 0x80000000)))

struct FileStream {
    int pad_0[2];
    void* hFile;
    int size;
    int remaining;
    int pos;
};

// FUNCTION: 00ba109c
long __stdcall File_SeekChecked(FileStream* f, unsigned int origin, int offset)
{
    unsigned long method;
    if (origin & 1) {
        if (offset == f->pos)
            return 0;
        method = 0;
    } else if (origin & 2) {
        if (offset == 0)
            return 0;
        method = 1;
    } else if (origin & 4) {
        if (f->size + offset - 1 == f->pos)
            return 0;
        method = 2;
    } else {
        return 0x80070057;
    }
    unsigned long r = SetFilePointer(f->hFile, offset, 0, method);
    if (r == 0xffffffff)
        return HRESULT_FROM_WIN32(GetLastError());
    f->pos = r;
    f->remaining = f->size - r;
    return 0;
}

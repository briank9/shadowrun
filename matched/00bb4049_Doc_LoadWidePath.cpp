// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Opens a font file or packed file for the font engine and notes its size.
// NAME: FontStream_Open
#include <string.h>
#pragma intrinsic(memset)
struct Buffer {
    void* data;
    unsigned handle;
    unsigned size;
};
extern void beginLoad(int);
extern void endLoad();
extern long __stdcall openPath(const wchar_t*, unsigned*, void**);
extern unsigned __stdcall getSize(unsigned);

// FUNCTION: 00bb4049
long __stdcall Doc_LoadWidePath(const wchar_t* path, Buffer* buf)
{
    if (!path || !*path || !buf)
        return 0x80000006;
    memset(buf, 0, sizeof(*buf));
    beginLoad(0);
    long hr = openPath(path, &buf->handle, &buf->data);
    endLoad();
    if (hr == 0x80300013)
        hr = openPath(path, &buf->handle, &buf->data);
    if (hr >= 0) {
        buf->size = getSize(buf->handle);
        return 0;
    }
    return -2;
}

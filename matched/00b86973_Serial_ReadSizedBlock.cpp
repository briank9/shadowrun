// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Reads the whole contents of a file object into new memory; frees it again on an error.
// NAME: XuiStream_ReadAll
struct Serial;
extern int __stdcall Seek(Serial *, int, int);
extern int __stdcall Read(Serial *, void *, unsigned, unsigned *);
extern void *__stdcall Allocate(unsigned);
extern void __stdcall Free(void *);

// FUNCTION: 00b86973
int __stdcall ReadBlock(Serial *stream, void **data, unsigned *read) {
    int result;
    void *p = 0;
    unsigned size = 0;
    *data = 0;
    *read = 0;
    result = Seek(stream, 1, 0);
    if (result < 0) goto done;
    result = Read(stream, 0, 0, &size);
    if (result < 0) goto done;
    p = Allocate(size);
    if (!p) {
        result = 0x8007000e;
        goto done;
    }
    result = Read(stream, p, size, read);
    if (result < 0) goto done;
    *data = p;
    goto done;
done:
    if (result < 0 && p) Free(p);
    return result;
}

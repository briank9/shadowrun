// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies the contents of a text buffer to another one and marks it as the only copy; used to keep the text while an input method composes.
// NAME: XuiTextBuffer_CopyTo
extern void* __stdcall allocate(unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct Buffer {
    void* data;
    int reserved, stride, pad, count, extra;
    unsigned size, type;
    void reset();
    int clone(Buffer* out);
};

// FUNCTION: 00b9c483
int Buffer::clone(Buffer* out) {
    out->reset();
    if (size) {
        out->data = allocate(size);
        if (!out->data)
            return 0x8007000E;
        memcpy(out->data, data, size);
    }
    out->stride = 1;
    out->count = 1;
    out->size = size;
    out->type = type;
    return 0;
}

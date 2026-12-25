// STATUS: MATCH
// DOES: [Menus] Gives out the picture or text buffer of an entry: kind 0 from buffers of 0x418 bytes, kind 1 from buffers of 0x208 bytes; else returns 1.
struct BufferA { char data[0x418]; };
struct BufferB { char data[0x208]; };
extern BufferA g_buffersA[];
extern BufferB g_buffersB[];
struct Request { int index, kind, flags; void* buffer; };

// FUNCTION: 0042ea00
int __stdcall SelectBufferForKind_0042ea00(Request* request, int* found) {
    if (request->kind == 0) {
        request->buffer = &g_buffersA[request->index];
        *found = 1;
        return 0;
    }
    if (request->kind == 1) {
        request->buffer = &g_buffersB[request->index];
        *found = 1;
        return 0;
    }
    *found = 0;
    return 1;
}

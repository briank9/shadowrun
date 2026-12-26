// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a brush with a colour gradient along a line.
// NAME: XuiCreateLinearGradientBrush
extern void* g_context;
struct Stream {
    virtual ~Stream();
    char data[0x50];
    static void* __stdcall operator new(unsigned);
    Stream();
    int init(void*, int, int);
};

// FUNCTION: 00ba67be
int __stdcall Factory_CreateInitStream(int a, int b, Stream** out) {
    *out = 0;
    Stream* stream = new Stream;
    if (!stream)
        return 0x8007000e;
    int result = stream->init(g_context, a, b);
    if (result < 0) {
        delete stream;
        return result;
    }
    *out = stream;
    return 0;
}

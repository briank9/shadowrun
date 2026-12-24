// STATUS: MATCH
// DOES: [Files] Opens a package entry by its id and returns the text kept with it.
// NAME: ResourceKey_GetText_0050c5e0
// Returns a ref-counted buffer (hidden return pointer, NRVO with flag): opens an IO::Stream local over the
// member at +0x10 (flags 0,1) and assigns the stream's field +0x28 to the result.
struct RefBuf {
    void* p;
    RefBuf() : p(0) {}
    ~RefBuf();
    RefBuf& operator=(void* x);
};

namespace IO {
struct Stream {
    Stream(void* src, int a, int b);
    ~Stream();
    int pad[0x28 / 4];
    void* data;
    int pad2[3];
};
}

struct IoStreamWrapper {
    int pad[4];
    int src;
    RefBuf Open();
};

// FUNCTION: 0050c5e0
RefBuf IoStreamWrapper::Open()
{
    RefBuf r;
    IO::Stream s(&src, 0, 1);
    r = s.data;
    return r;
}

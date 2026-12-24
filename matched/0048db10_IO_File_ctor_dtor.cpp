// STATUS: MATCH
// DOES: [Files] Creates a file object and opens the file.
// NAME: IO::File::File_Open
namespace IO {
struct Stream {
    virtual ~Stream();
    int f4;
    char f8;
    int f0c, f10, f14, f18;
    Stream(unsigned int a, int b, int c);
};

struct StrBuf {
    wchar_t* p;
    StrBuf() : p(0) {}
    ~StrBuf();
    StrBuf& Assign(const wchar_t* s);
};

struct File : public Stream {
    StrBuf name;
    int f20, f24, f28;
    char f2c;
    File(int a, int b, int c, int d, int e, int f);
    virtual ~File();
    void Open(int a, int b, int c, int d, int e, int f);
};
}

// FUNCTION: 0048db10 ??0File@IO@@QAE@HHHHHH@Z
IO::File::File(int a, int b, int c, int d, int e, int f) : Stream(0, 0, 0)
{
    name.Assign(0);
    f2c = 0;
    Open(a, b, c, d, e, f);
}

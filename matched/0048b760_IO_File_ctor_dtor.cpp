// STATUS: MATCH
// DOES: [Files] Creates a file object that has no open file yet.
// NAME: IO::File::File
namespace IO {
struct WString {
    wchar_t* value;
    WString() : value(0) {}
    ~WString();
    WString& operator=(const wchar_t*);
};
struct Stream {
    virtual ~Stream();
    char data[0x18];
    Stream(int, int, int);
};
struct File : Stream {
    virtual ~File();
    WString name;
    int handle, reserved, size;
    bool open;
    File();
};

// FUNCTION: 0048b760
File::File() : Stream(0, 0, 0) {
    name = 0;
    open = false;
    handle = 0;
    size = 0;
}
}

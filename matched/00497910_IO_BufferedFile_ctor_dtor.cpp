// STATUS: MATCH
namespace IO {
struct File {
    File(int, int, int, int, int, int);
    virtual ~File();
};
struct BufferedFile : File {
    BufferedFile(int, int, int, int, int, int, int);
    virtual ~BufferedFile();
    void InitBuffer(int);
};

// FUNCTION: 00497910
BufferedFile::BufferedFile(int a, int b, int c, int d, int e, int f, int bufferSize)
    : File(a, b, c, d, e, f) {
    InitBuffer(bufferSize);
}
}

// STATUS: MATCH
// NAME: IO::BufferedFile::BufferedFile
// DOES: [Files] Creates a file object that reads through a buffer.
struct File {
    virtual void Dummy();
    int pad_4[11];
    int f30;
    File();
};
namespace IO {
struct BufferedFile : public File {
    char f34;
    void* buffer;
    int buffer_size;
    int f40;
    BufferedFile();
};
}
// FUNCTION: 004973d0
IO::BufferedFile::BufferedFile() : File() {
    f34 = 0;
    buffer = 0;
    f40 = 0;
    buffer_size = 0;
    f30 = -1;
}

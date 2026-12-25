// STATUS: MATCH
// NAME: ConfigFile::ConfigFile_FromFile
// DOES: [Data] Creates a settings file object and reads its contents from a file.
struct Entry {
    int value;
    Entry() : value(0) {}
    ~Entry();
};
struct Obj {
    int unk;
    int first, second;
    int a, b, c, d, e;
    Entry f, g, h;
    void Start(int, int, int);
    Obj(int, int, int);
};

// FUNCTION: 0047a980
Obj::Obj(int x, int y, int z)
    : first(0), second(y), a(0), b(0), c(0), d(0), e(0) {
    Start(x, y, z);
}

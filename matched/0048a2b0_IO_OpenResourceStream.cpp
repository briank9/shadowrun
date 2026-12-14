// STATUS: MATCH
namespace IO {
struct Key { unsigned lo, hi; };
struct Resource {
    int header[8];
    Key key;
    const char* name;
    int tail[3];
    Resource(const Key&, int, int);
    ~Resource();
};
}
struct String {
    char* value;
    String(const char*);
    ~String();
};

// FUNCTION: 0048a2b0
String IO_OpenResourceStream(const IO::Key& key) {
    IO::Resource resource(key, 0, 1);
    return String(resource.name);
}

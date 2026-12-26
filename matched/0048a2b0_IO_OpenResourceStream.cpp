// STATUS: MATCH
// DOES: [Files] Returns the name of a resource that is given by its key.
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
struct String467360 {
    char* value;
    String467360(const char*);
    ~String467360();
};

// FUNCTION: 0048a2b0
String467360 IO_OpenResourceStream(const IO::Key& key) {
    IO::Resource resource(key, 0, 1);
    return String467360(resource.name);
}

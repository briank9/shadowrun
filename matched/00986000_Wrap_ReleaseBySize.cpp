// STATUS: MATCH
// FUNCTION: 00986000
// FLAGS: /O2 /Gy
// DOES: [Text] Passes the characters and the length of a text on to a function that is imported by number; used when a queued item is uploaded.
// NAME: Text_PassToExports_00986000
struct StdStr {
    void* pad0;
    union { char buf[16]; char* ptr; } u;
    unsigned size;
    unsigned cap;
    const char* c_str() const { return cap >= 16 ? u.ptr : u.buf; }
};
struct Obj {
    void Helper_985830(const char* s, unsigned len); // 0x985830
    void Wrap(const StdStr& s);
};
void Obj::Wrap(const StdStr& s) {
    Helper_985830(s.c_str(), s.size);
}

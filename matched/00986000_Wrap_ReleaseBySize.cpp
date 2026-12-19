// FUNCTION: 00986000
// FLAGS: /O2 /Gy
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

// STATUS: MATCH
// NAME: Netlib::Moniker::Moniker
// DOES: [Network] Creates a network identifier as a copy of another one.
// FUNCTION: 004297e0
struct Arr16 { int v[16]; };
struct Blob { int hdr; Arr16 arr; };
struct Dst {
    virtual ~Dst() throw() {}
    Arr16 arr;
    Dst(const Blob& b);
};
Dst::Dst(const Blob& b) {
    arr = b.arr;
}

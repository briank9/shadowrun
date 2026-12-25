// STATUS: MATCH
// DOES: [Core] Copies 11 bytes from the given record (offset 4) to the object (offset 4) and returns the object.
// FUNCTION: 0097cc10 ??4T@@QAEAAU0@ABU0@@Z
struct T {
    int a;
    int b;
    unsigned char c;
    unsigned char d;
    unsigned char e;
    T& operator=(const T& o) {
        b = o.b;
        c = o.c;
        a = o.a;
        d = o.d;
        e = o.e;
        return *this;
    }
};
typedef T& (T::*TAssign)(const T&);
TAssign UseAssign() { return &T::operator=; }

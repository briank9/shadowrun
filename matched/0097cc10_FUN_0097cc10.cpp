// STATUS: MATCH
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

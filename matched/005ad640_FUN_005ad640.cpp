// STATUS: MATCH
// FUNCTION: 005ad640
struct In12 { int a, b, c; };
struct Vec4Fields {
    In12 a; int d;
    Vec4Fields& Copy(const Vec4Fields* src);
};

Vec4Fields& Vec4Fields::Copy(const Vec4Fields* src) {
    a = src->a; d = src->d;
    return *this;
}

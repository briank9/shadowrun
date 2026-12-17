// STATUS: 48.3% partial; see log
// FUNCTION: 005ad640
struct Vec4Fields {
    unsigned __int64 lo;
    int c, d;
    Vec4Fields& Copy(const Vec4Fields* src);
};

Vec4Fields& Vec4Fields::Copy(const Vec4Fields* src) {
    *this = *src;
    return *this;
}

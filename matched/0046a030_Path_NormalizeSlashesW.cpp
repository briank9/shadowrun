// STATUS: MATCH
// DOES: [Files] Turns every backslash of a path into a slash; makes an own copy first when others use the text too.
// NAME: SharedWString_BackslashesToSlashes
// FUNCTION: 0046a030
struct Str {
    unsigned short* p;
    void Cow(unsigned short* s);
    Str* NormalizeSlashesW();
};
Str* Str::NormalizeSlashesW() {
    if (((int*)p)[-1] > 1) {
        Cow(p);
    }
    unsigned short* s = p;
    if (s) {
        while (*s) {
            if (*s == '\\') *s = '/';
            ++s;
        }
    }
    return this;
}

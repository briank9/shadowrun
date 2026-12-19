// FUNCTION: 00469fb0
struct Str {
    unsigned short* p;
    void Cow(unsigned short* s);
    Str* NormalizeSlashes();
};
Str* Str::NormalizeSlashes() {
    if (((int*)p)[-1] > 1) {
        Cow(p);
    }
    unsigned short* s = p;
    if (s) {
        while (*s) {
            if (*s == '/') *s = '\\';
            ++s;
        }
    }
    return this;
}

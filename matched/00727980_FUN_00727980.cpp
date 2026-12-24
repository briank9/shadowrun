// STATUS: MATCH
// DOES: [Rendering] Sets a drawing area that is a given border smaller than the picture and switches it on when enough space is left.
// NAME: Viewport_SetInsetArea
struct Ctx {
    char p0[0x18c];
    int m18c;
    int m190;
    int m194;
    int m198;
    char p19c[0x1f0 - 0x19c];
    int m1f0;
    int m1f4;
    int m1f8;
    int m1fc;
    char p200[0x44c - 0x200];
    char flag44c;
    void Set(int n);
};

// FUNCTION: 00727980
void Ctx::Set(int n) {
    if (n > 0) {
        if (m194 >= n * 2) {
            if (m198 >= n * 2) {
                m1f0 = m18c + n;
                m1f8 = m18c - n * 2 + m194;
                m1f4 = m190 + n;
                m1fc = m190 - n * 2 + m198;
                flag44c = 1;
                return;
            }
        }
    }
    flag44c = 0;
}

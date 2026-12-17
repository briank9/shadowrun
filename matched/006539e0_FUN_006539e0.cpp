// STATUS: MATCH (unlisted_4693: div remainder + flag byte; ECX = this)
struct S {
    unsigned int d0;
    unsigned char b4;
    unsigned int d8;
    unsigned int dc;
    void F();
};

// FUNCTION: 006539e0
void S::F()
{
    unsigned int rem = (dc + 1) % d0;
    bool eq = (d8 == rem);
    dc = rem;
    b4 = eq;
}

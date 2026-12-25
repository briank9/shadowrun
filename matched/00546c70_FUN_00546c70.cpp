// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object.
// Copies an 8-byte pair from *src into *this (store, load, store).
struct P8 {
    int a;
    int b;
    void Copy(const P8* src);
};

// FUNCTION: 00546c70
void P8::Copy(const P8* src)
{
    a = src->a;
    b = src->b;
}

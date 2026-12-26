// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Copies a member of an object to a member of another one, both given by name.
// NAME: hkVersionUtil_copyMember
extern "C" void *memcpy(void *, const void *, unsigned);
struct Member { unsigned Size(); };
struct Accessor {
    void *fields[2];
    Accessor(void *, const char *);
    bool *Valid(bool *);
    Member *Get();
    void *Data();
};

// FUNCTION: 00b4d3a0
void CopyMember(void *src, const char *from, void *dst, const char *to) {
    Accessor a(src, from);
    Accessor b(dst, to);
    bool valid;
    if (*a.Valid(&valid) && *b.Valid(&valid))
        memcpy(b.Data(), a.Data(), b.Get()->Size());
}

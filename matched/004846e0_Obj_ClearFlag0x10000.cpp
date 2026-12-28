// STATUS: MATCH
// DOES: [Loading] Gives back the use of a resource record and clears the mark that says so (bit 16).
// NAME: Resource_ReleaseRecord_004846e0
// FUNCTION: 004846e0
struct Inner {
    void Remove(void* p);
};
struct Param {
    unsigned char pad[0x2c];
    Inner* inner;
    unsigned int flags;
};
struct Obj {
    void ClearFlag(Param* p);
};
void Obj::ClearFlag(Param* p) {
    p->inner->Remove(this);
    p->flags &= ~0x10000u;
}

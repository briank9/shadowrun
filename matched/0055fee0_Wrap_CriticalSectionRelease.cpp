// STATUS: MATCH
// DOES: [Core] Releases the lock at offset 0xc of the object that the first value points to.
struct CriticalSection {
    void ReleaseSignal();
};

struct Wrap_Holder {
    char *inner;
    void Wrap_CriticalSectionRelease();
};

// FUNCTION: 0055fee0
void Wrap_Holder::Wrap_CriticalSectionRelease() {
    ((CriticalSection *)(inner + 0xc))->ReleaseSignal();
}

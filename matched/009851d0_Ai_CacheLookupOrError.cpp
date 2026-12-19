// FUNCTION: 009851d0
struct Cache {
    void* Lookup(void* a, void* b);
    void* Fallback(void* a, void* b);
    void* LookupOrError(void* a, void* b);
};
void* Cache::LookupOrError(void* a, void* b) {
    void* r = Lookup(a, b);
    if (!r) {
        r = Fallback(a, b);
    }
    return r;
}

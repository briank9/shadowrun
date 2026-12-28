// STATUS: MATCH
// DOES: [Shared] Looks an entry up; when it is not there, calls a second function with the same two arguments (the label says it reports an error).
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

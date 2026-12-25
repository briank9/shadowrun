// STATUS: MATCH
// DOES: [Text] Copies a record of a number and a shared text and counts one more user of the text.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
struct FloatPtrPair {
    float f;
    void* p;
    FloatPtrPair* Copy(const FloatPtrPair* src);
};
// FUNCTION: 005b8d00
FloatPtrPair* FloatPtrPair::Copy(const FloatPtrPair* src) {
    f = src->f;
    void* v = src->p;
    p = v;
    if (v != 0) InterlockedIncrement((long*)((char*)v - 4));
    return this;
}

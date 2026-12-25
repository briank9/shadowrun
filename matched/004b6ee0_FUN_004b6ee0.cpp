// STATUS: MATCH
// DOES: [Text] Copies a pointer to shared data, counts one more user of the data (thread safe) and copies a second 32-bit value from the second argument.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
struct Holder {
    void* p;
    int q;
    Holder* FUN_004b6ee0(void** src, int* other);
};
// FUNCTION: 004b6ee0
Holder* Holder::FUN_004b6ee0(void** src, int* other) {
    void* v = *src;
    p = v;
    if (v != 0) InterlockedIncrement((long*)((char*)v - 4));
    q = *other;
    return this;
}

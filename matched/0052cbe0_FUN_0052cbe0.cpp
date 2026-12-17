// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
struct Holder {
    void* p;
    int q;
    Holder* FUN_0052cbe0(void** src, int* other);
};
// FUNCTION: 0052cbe0
Holder* Holder::FUN_0052cbe0(void** src, int* other) {
    void* v = *src;
    p = v;
    if (v != 0) InterlockedIncrement((long*)((char*)v - 4));
    q = *other;
    return this;
}

// STATUS: MATCH
// DOES: [Text] Copies a pointer to shared data and counts one more user of the data (thread safe).
// FUNCTION: 0042ec20
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
struct Holder {
    void* p;
    Holder* w_InterlockedIncrement(void** src);
};
Holder* Holder::w_InterlockedIncrement(void** src) {
    void* v = *src;
    p = v;
    if (v != 0) InterlockedIncrement((long*)((char*)v - 4));
    return this;
}

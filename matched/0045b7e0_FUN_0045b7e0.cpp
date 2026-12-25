// STATUS: MATCH
// DOES: [Core] Creates a copy of a record of two values and a shared text and counts one more user of the text.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
struct Triple3 {
    void* a;
    void* b;
    void* c;
    Triple3* Copy(Triple3* src);
};
// FUNCTION: 0045b7e0
Triple3* Triple3::Copy(Triple3* src) {
    a = src->a;
    b = src->b;
    void* v = src->c;
    c = v;
    if (v != 0) InterlockedIncrement((long*)((char*)v - 4));
    return this;
}

// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// DOES: [Magic] Finds the entry for a key or creates it, stores a record of 16 bytes in it and returns its address.
// FUNCTION: 0x00884a20
// FLAGS: /O2 /Gy
struct Entry_884a20 {
    int a;
    int b;
    unsigned char c;
    char pad[3];
    float d;
};
extern "C" Entry_884a20* __stdcall hk_00884930(int key);
struct S_884a20 {
    void foo(int key, const Entry_884a20* src);
};
void S_884a20::foo(int key, const Entry_884a20* src) {
    Entry_884a20* dst = hk_00884930(key);
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
}

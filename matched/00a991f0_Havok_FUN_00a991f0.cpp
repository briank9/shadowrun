// FLAGS: /O2 /Gy /EHsc
// STATUS: 32.7% Havok pool temps (3 Init/Get calls); float compare order and temp slots differ
#define K7894 ((const char*)0xfd6bec)
struct Pool1 {
    void Init(int a, const char* s);
    int* Get(int a);
};
// FUNCTION: 00a991f0
void Havok_FUN_00a991f0(int a1, int a2) {
    Pool1 t1;
    t1.Init(a2, K7894);
    Pool1 t2;
    t2.Init(a1, K7894);
    float* p = (float*)t2.Get(0);
    unsigned char b;
    if (0.0f == *p) {
        b = 1;
    } else {
        b = 0;
    }
    Pool1 t4;
    unsigned char* r = (unsigned char*)t4.Get(0);
    *r = b;
}

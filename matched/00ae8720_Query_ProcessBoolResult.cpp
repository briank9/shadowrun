// STATUS: MATCH
// DOES: [Physics] Sends a ray through a Mopp tree and tells whether something was hit.
// NAME: hkMoppLongRay_queryRay
// FUNCTION: 00ae8720
struct __declspec(align(16)) Query {
    int d[20];
    unsigned char* Process(unsigned char* out, int a, int b, int c, int d);
};
int __cdecl QueryProcessBool(int a, int b, int c, int d) {
    unsigned char out;
    Query q;
    return *q.Process(&out, a, b, c, d) != 0;
}

// STATUS: 10.3% original loads p3 into edx before saving esi/edi; the Init(p1,p2,p3,this,p3,flag) shape is not reproduced
void Array_InitMonikers(int a0, int a1, int a2, void* a3, int a4, int a5);

struct Arr {
    int IndexStride(int p1, int p2, int p3);
};

// FUNCTION: 007154b0
int Arr::IndexStride(int p1, int p2, int p3) {
    union { char c; int i; } u;
    u.c = 0;
    int k = p3;
    Array_InitMonikers(p1, p2, k, this, p3, u.i);
    return p2 * 0x150 + p1;
}

// STATUS: 3.6% float endian swap: the original copies the arg to a stack slot and shuffles bytes via al/cl/dl; not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
// FUNCTION: 00a61410
float Fn_a61410(float x) {
    union { float f; unsigned char b[4]; } u;
    u.f = x;
    unsigned char t0 = u.b[0], t1 = u.b[1], t2 = u.b[2], t3 = u.b[3];
    u.b[0] = t3;
    u.b[1] = t2;
    u.b[2] = t1;
    u.b[3] = t0;
    return u.f;
}

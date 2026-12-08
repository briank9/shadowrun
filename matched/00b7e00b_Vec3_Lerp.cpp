// STATUS: 20.6% x87 lerp body is right; register choice differs (original keeps p2 in ecx, p3 in edx, p1 in eax; ours p2 in eax)
// FLAGS: /O2 /Oy- /Gy
// FUNCTION: 00b7e00b
void __stdcall Vec3_Lerp(float* p1, float* p2, float* p3, float p4) {
    float* b = p2;
    float* c = p3;
    float* a = p1;
    a[0] = (c[0] - b[0]) * p4 + b[0];
    a[1] = (c[1] - b[1]) * p4 + b[1];
    a[2] = (c[2] - b[2]) * p4 + b[2];
}

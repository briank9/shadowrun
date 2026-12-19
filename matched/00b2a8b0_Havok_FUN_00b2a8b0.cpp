// STATUS: 10.4% custom register ABI (eax=out, edx=a, ecx=b)
// FLAGS: /O2 /Gy
// FUNCTION: 00b2a8b0
void __stdcall Vec4Add(float* out, const float* a, const float* b) {
    out[0] = a[0] + b[0];
    out[1] = a[1] + b[1];
    out[2] = a[2] + b[2];
    out[3] = a[3] + b[3];
}

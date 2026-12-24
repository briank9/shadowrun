// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Replaces every value of a float array by the running sum up to it.
typedef unsigned int TY;
// FUNCTION: 00aa3740
void __cdecl prefixSum_00aa3740(float* arr, unsigned int count) {
    float sum = *arr++; for (TY i = 1; i < count; i++) { *arr += sum; sum = *arr; arr++; }
}

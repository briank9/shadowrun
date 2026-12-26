// STATUS: MATCH
// Thiscall (index, float* out), ret 8: out[0] = arr[i], out[1] = arr[i+4], out[2] = arr[i+8], out[3] = 0.0
// (x87 float copies, so no /arch:SSE2).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Reads one row of a matrix.
// NAME: hkMatrix_getRow_00af9f60
// FUNCTION: 00af9f60 ?Get@Arr9f60@@QAEXHPAM@Z
struct Arr9f60 {
    float v[0x40];
    void Get(int i, float* out);
};
void Arr9f60::Get(int i, float* out)
{
    float t1 = v[i + 4];
    float t2 = v[i + 8];
    out[0] = v[i];
    out[1] = t1;
    out[2] = t2;
    out[3] = 0.0f;
}

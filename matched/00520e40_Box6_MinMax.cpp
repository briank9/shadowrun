// STATUS: MATCH (190/190 bytes, VS2005)
// DOES: [Math] Sets a box to the smallest box that contains two other boxes.
// FUNCTION: 0x00520e40
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Box6 {
    float mn[3];
    float mx[3];
    Box6* SetMinMax(const float* a, const float* b);
};
Box6* Box6::SetMinMax(const float* a, const float* b) {
    mn[0] = ((double)a[0] < (double)b[0]) ? a[0] : b[0];
    mn[1] = ((double)a[1] < (double)b[1]) ? a[1] : b[1];
    mn[2] = ((double)a[2] < (double)b[2]) ? a[2] : b[2];
    mx[0] = ((double)a[3] > (double)b[3]) ? a[3] : b[3];
    mx[1] = ((double)a[4] > (double)b[4]) ? a[4] : b[4];
    mx[2] = ((double)a[5] > (double)b[5]) ? a[5] : b[5];
    return this;
}

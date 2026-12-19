// STATUS: 1.9% x87 vs SSE2
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 005f9ae0
float Score_ComputeSlotRank(int a, int b, float c, float d, int flag) {
    if (flag == 1) {
        double r = 1000.0;
        return (float)r;
    }
    double r = (double)(float)(3 - a) * 50.0 + 500.0 + (double)(float)(3 - b) * 20.0 - (double)d - (double)c * 0.5;
    return (float)r;
}

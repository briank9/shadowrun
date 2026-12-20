// STATUS: 25.8%
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00aa3740
void prefixSum_00aa3740(float* arr, int count) {
    float sum = arr[0];
    int i = 1;
    for (; i < count; ++i) {
        sum += arr[i];
        arr[i] = sum;
    }
}

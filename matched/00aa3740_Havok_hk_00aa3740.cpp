// STATUS: 18.5%
// FLAGS: /O2 /Gy
// BATCH: fresh_0434
// FUNCTION: 00aa3740
void prefixSum_00aa3740(float* arr, int count) {
    float sum = arr[0];
    int i = 1;
    for (; i < count - 3; i += 4) {
        sum += arr[i];
        arr[i] = sum;
        sum += arr[i + 1];
        arr[i + 1] = sum;
        sum += arr[i + 2];
        arr[i + 2] = sum;
        sum += arr[i + 3];
        arr[i + 3] = sum;
    }
    for (; i < count; i++) {
        sum += arr[i];
        arr[i] = sum;
    }
}

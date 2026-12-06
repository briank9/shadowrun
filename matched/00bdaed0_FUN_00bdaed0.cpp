// STATUS: MATCH
struct Arr {
    int* data;
    int pad_4;
    int n;
    int FUN_00bdaed0(int i);
};
// FUNCTION: 00bdaed0
int Arr::FUN_00bdaed0(int i) {
    return data[i + 2 + n * 2];
}

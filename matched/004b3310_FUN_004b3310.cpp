// FUNCTION: 004b3310
struct S3310 {
    char pad0[0x18];
    float arr[2];
    int count;
    char pad1[8];
    float val;
    void Fill(bool b);
};
void S3310::Fill(bool b) {
    val = 0.0f;
    if (b) {
        for (int i = 0; i < count; i++) {
            arr[i] = val;
        }
    }
}

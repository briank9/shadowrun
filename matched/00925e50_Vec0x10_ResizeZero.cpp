// STATUS: MATCH
// DOES: [Containers] Changes the length of an array of 16-byte records and fills new ones with zeros.
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec4 {
    float x, y, z, w;
    Vec4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
};
struct Vec0x10 {
    void Resize(int n, Vec4 val);
    void ResizeZero(int n);
};
// FUNCTION: 00925e50
void Vec0x10::ResizeZero(int n) {
    Resize(n, Vec4());
}

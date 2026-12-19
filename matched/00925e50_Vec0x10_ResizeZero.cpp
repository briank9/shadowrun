// STATUS: 9.7%
// FUNCTION: 0x00925e50
// 00925e50  Vec0x10_ResizeZero
// FLAGS: /O2 /Gy /EHsc /MD

struct Vec4 {
    float x, y, z, w;
};

struct Vec0x10 {
    void resize(int n, Vec4 val);
    void resizeZero(int n);
};

void Vec0x10::resizeZero(int n)
{
    Vec4 z = { 0.0f, 0.0f, 0.0f, 0.0f };
    resize(n, z);
}

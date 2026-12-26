// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Draws the outline of a prepared figure with the given line width.
// NAME: XuiRenderContext_StrokeShape
struct Matrix {
    float m[16];
    __forceinline void Identity() {
        m[1] = m[2] = m[3] = m[4] = m[6] = m[7] = m[8] =
            m[9] = m[11] = m[12] = m[13] = m[14] = 0.0f;
        m[0] = m[5] = m[10] = m[15] = 1.0f;
    }
};
struct Device {
    struct Methods {
        void *pad[0x24 / 4];
        int (__stdcall *Set)(Device *, int, const Matrix *, int);
    } *methods;
};
struct Context;
struct Item {
    int Draw(Context *, float, int);
};
struct Context {
    Device *device;
    int SetMode(int);
    int Draw(Item *, float, int);
};

// FUNCTION: 00ba52c7
int Context::Draw(Item *item, float scale, int flags) {
    if (!item) return 0x80070057;
    int result = SetMode(1);
    if (result < 0) return result;
    Matrix matrix;
    matrix.Identity();
    device->methods->Set(device, 10, &matrix, 2);
    return item->Draw(this, scale, flags);
}

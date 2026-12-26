// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the vertex format and vertex shader: 1 for plain points, 2 for points with texture coordinates, 0 forgets the setting.
// NAME: XuiRenderContext_SetVertexMode
struct Device {
    struct Methods {
        void *pad[0x38 / 4];
        int (__stdcall *SetA)(Device *, int);
        int (__stdcall *SetB)(Device *, int);
    } *methods;
};
struct Context {
    Device *device;
    char pad[0x84 - 4];
    int a1, b1, a2, b2;
    char gap[0xb4 - 0x94];
    int mode;
    int SetMode(int);
};

// FUNCTION: 00ba38bf
int Context::SetMode(int value) {
    int a, b;
    if (!value) {
        mode = 0;
        return 0;
    }
    switch (value) {
    case 1:
        if (mode == 1) return 0;
        a = a1;
        b = b1;
        break;
    case 2:
        if (mode == 2) return 0;
        a = a2;
        b = b2;
        break;
    default:
        return 0x8000ffff;
    }
    if (a) {
        int result = device->methods->SetA(device, a);
        if (result < 0) return result;
        result = device->methods->SetB(device, b);
        if (result < 0) return result;
        mode = value;
    }
    return 0;
}

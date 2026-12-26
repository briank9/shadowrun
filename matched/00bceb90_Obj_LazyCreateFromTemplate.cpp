// STATUS: MATCH
// DOES: [Rendering] Creates once a fixed vertex buffer with four corner points of 20 bytes, for drawing over the whole screen.
// NAME: Rasterizer_CreateQuadBuffer
struct Instance {
    virtual void vf00();
    virtual void Init();
};

Instance* Create(void** out, void** auxiliary, int a, int b, int c, int d);
extern const char g_template[0x50];
void Copy(void* dest, const void* src, unsigned bytes);

struct Object {
    char pad[0x20];
    Instance* instance;
    void LazyCreateFromTemplate();
};

// FUNCTION: 00bceb90
void Object::LazyCreateFromTemplate() {
    if (!instance) {
        void* outputs[2];
        instance = Create(&outputs[1], &outputs[0], 4, 0x14, 8, 1);
        Copy(outputs[1], g_template, sizeof(g_template));
        instance->Init();
    }
}

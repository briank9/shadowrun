// STATUS: MATCH
// DOES: [Rendering] Returns the picture that will be shown on the screen, to draw into it.
// NAME: DirectX::Rasterizer::GetBackBuffer
// FUNCTION: 005356e0
struct Dev {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void __stdcall v18(int zero, int a, int b, int c);
};
struct Rasterizer {
    char pad_0[4];
    Dev* dev;
    void vf0F(int a1, int a2, int a3);
};
void Rasterizer::vf0F(int a1, int a2, int a3) {
    dev->v18(0, a1, a2, a3);
}

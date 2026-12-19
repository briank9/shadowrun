// FUNCTION: 006d5260
struct Base {
    Base(void* arg);
};
struct Renderer : public Base {
    unsigned char pad[0x90];
    int f90;
    int f94;
    int f98;
    int f9c;
    Renderer(void* arg);
};
Renderer::Renderer(void* arg) : Base(arg) {
    f90 = 0;
    f94 = 0;
    f98 = 0;
    f9c = 0;
}

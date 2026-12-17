// STATUS: 18.5% Wwise pool Init: a/b arrive in eax/edx (register ABI) and the static-helper form does not reproduce it
void* __cdecl WP_Malloc(int size, unsigned tag);
struct WP_Pool {
    int f0;
    int f4;
    void* f8;
    int fc;
    int f10;
    int f14;
    void* f18;
    int f1c;
    int Init(int a, int b, int c);
};
// FUNCTION: 00996720
static int WP_InitS(WP_Pool* self, int a, int b, int c) {
    self->f1c = c;
    self->fc = 0;
    self->f14 = a;
    self->f10 = b;
    if (a > 0) {
        void* mem = WP_Malloc(a * 8, c);
        self->f18 = mem;
        if (mem == 0) {
            self->f14 = 0;
            self->f10 = 0;
            self->f0 = 0;
            self->f4 = 0;
            return 2;
        }
        self->f8 = mem;
        char* q = (char*)mem;
        int k = 0;
        if (self->f14 > 0) {
            do {
                char* nx = q + 8;
                *(char**)q = nx;
                q = nx;
            } while (++k < self->f14);
        }
        *(void**)(q - 8) = 0;
        self->f0 = 0;
        self->f4 = 0;
        return 1;
    }
    self->f18 = 0;
    self->f8 = 0;
    self->f0 = 0;
    self->f4 = 0;
    return 1;
}

int WP_CallInit(WP_Pool* p, int a, int b, int c) { return WP_InitS(p, a, b, c); }

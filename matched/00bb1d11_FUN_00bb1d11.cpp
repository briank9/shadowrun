// STATUS: 45.9% original is `this` in ecx and the int arg in eax; static (int,T*) and (T*,int) helpers both put self in eax; tried param order, refs, dead temps

void __stdcall FUN_00bb3e7b(void* p);

struct T {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int d14[3];
    int f20;
    int f24;
    int f28;
};

// FUNCTION: 00bb1d11
static void FUN_00bb1d11(int a, T* self)
{
    self->fc = a;
    self->f10 = 0;
    self->f8 = 1;
    self->f20 = 0;
    self->f28 = 0;
    self->d14[0] = 0;
    self->d14[1] = 0;
    self->d14[2] = 0;
    FUN_00bb3e7b(self);
}

void caller_00bb1d11(T* t, int a)
{
    FUN_00bb1d11(a, t);
}

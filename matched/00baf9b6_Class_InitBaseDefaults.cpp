// STATUS: 11.8% the zero comes from xor eax (this stays in ecx); the original keeps this in eax and zero in ecx, vptr is a literal
// FLAGS: /O1 /Gy
extern char PTR_Obj_StartOnce_00ff38e4;

struct BaseDefaults {
    void* vptr;
    unsigned char flag;
    float f8;
    int c;
    int d;
    int e;
    int f;
    int g;
    void InitBaseDefaults();
};

// FUNCTION: 00baf9b6
void BaseDefaults::InitBaseDefaults() {
    BaseDefaults* self = this;
    self->f8 = 0.0f;
    self->vptr = &PTR_Obj_StartOnce_00ff38e4;
    self->flag = 0;
    self->e = 0;
    self->f = 0;
    self->g = 0;
    self->c = 0;
    self->d = 0;
}

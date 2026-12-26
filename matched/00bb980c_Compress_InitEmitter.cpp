// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Sets up the output of the letter painter for a bitmap: the functions for a row and its end.
// NAME: RasterOutput_Init
extern "C" void Lab_bb9703(void);
extern "C" void Lab_bb973e(void);
extern "C" void Lab_bb9741(void);
void Compress_EmitRunLength(void);

struct Emitter {
    void* f0;
    void* f4;
    void* f8;
    void* fc;
    void* f10;
    char pad_14[8];
    int f1c;
};

// FUNCTION: 00bb980c
int __stdcall Compress_InitEmitter(Emitter* e, void* p) {
    e->f1c = 0;
    e->f0 = (void*)&Lab_bb9703;
    e->f8 = (void*)&Lab_bb973e;
    e->fc = (void*)&Lab_bb9741;
    e->f10 = p;
    e->f4 = (void*)&Compress_EmitRunLength;
    return 0;
}

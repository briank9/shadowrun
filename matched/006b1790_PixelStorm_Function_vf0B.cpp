// STATUS: MATCH
// DOES: [Particles] Works out a value from up to four curves that are added or multiplied.
// NAME: PixelStorm::Function::Evaluate
namespace PixelStorm {
struct Child {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A();
    virtual float vf0B(float x);
};
struct Function {
    virtual void vf00();
    int pad_4;
    unsigned char ops[4];      // +0x8
    Child* children[4];        // +0xc
    float vf0B(float* args);
};

// FUNCTION: 006b1790
float Function::vf0B(float* args) {
    Child** pc = children;
    Child* c = *pc;
    float acc = 0.0f;
    unsigned char* op = ops;
    int n = 4;
    do {
        unsigned char o = *op++;
        float a = args[o & 0x1f];
        float r = c->vf0B(a);
        pc++;
        switch ((o >> 5) & 3) {
        case 0: acc = (double)r + acc; break;
        case 1: acc = (double)r * acc; break;
        }
        if (--n) c = *pc;
    } while (c && n);
    return acc;
}
}

// STATUS: 22.2% register/argument order differs: the original loads the stack arg (target field) into ecx before loading the byte arg into eax; ours loads the field into eax
// FLAGS: /O2 /Gy
struct Target {
    char pad_0[0x15d0];
    int f_15d0;
};
extern Target* g_target;
extern volatile int g_sink_helper;

// callee at 0x408d80 takes a byte in eax and one stack int (cdecl): helper written in the same file
static __declspec(noinline) void Wrap_InitStoreDwordInvoke(unsigned char a, int b) {
    g_sink_helper = a + b;
}

struct Class {
    char pad_0[0x68];
    Target* f_68;
    void NotifyIfActiveTarget(unsigned char a);
};

// FUNCTION: 004101e0
void Class::NotifyIfActiveTarget(unsigned char a) {
    Target* t = g_target;
    if (t != 0 && f_68 == t) {
        int v = t->f_15d0;
        Wrap_InitStoreDwordInvoke(a, v);
    }
}

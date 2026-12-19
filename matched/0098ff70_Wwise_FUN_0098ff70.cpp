// STATUS: 75%
// FUNCTION: 0x0098ff70
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    void target();
};
struct Sub {
    void Wwise_FUN_0098ff70() { ((Base*)((char*)this - 4))->target(); }
};
void (Sub::*p_keep)() = &Sub::Wwise_FUN_0098ff70;

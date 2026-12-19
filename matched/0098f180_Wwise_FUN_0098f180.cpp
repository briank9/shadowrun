// STATUS: 75%
// FUNCTION: 0x0098f180
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    void target();
};
struct Sub {
    void Wwise_FUN_0098f180() { ((Base*)((char*)this - 4))->target(); }
};
void (Sub::*p_keep)() = &Sub::Wwise_FUN_0098f180;

// FUNCTION: 0x0099f9d0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Timer {
    char pad[0x34];
    int state;
    unsigned char f38;
    unsigned char f39;
    unsigned char f3a;
};
void __stdcall DecrementAndExpire(Timer* t) {
    if (t->f3a) t->f3a--;
    if (!t->f3a && !t->f39) t->state = 6;
}

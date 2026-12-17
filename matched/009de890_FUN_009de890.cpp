// FUNCTION: 0x009de890
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct Obj {
    int f0, f4;
    int f8;
    int fc;
    int f10;
    void* buf;
    int Clear();
};
int Obj::Clear() {
    if (buf) {
        memset(buf, 0, (unsigned int)(f10 * f8 * 4));
    }
    return 1;
}

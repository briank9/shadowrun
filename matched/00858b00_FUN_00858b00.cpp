// FUNCTION: 0x00858b00
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 {
    float x, y, z;
};

struct Obj_00858b00 {
    char m_pad[0x40];
    int m_f40;

    void callA(int p1, int p2, void* p40, int p7, int p8);
    void callB(int p1, int p2, void* p40, Vec3 v, int p7, int p8);
    void fun(int p1, int p2, unsigned char flag, Vec3 v, int p7, int p8);
};

void Obj_00858b00::fun(int p1, int p2, unsigned char flag, Vec3 v, int p7, int p8) {
    if (flag) {
        callA(p1, p2, &m_f40, p7, p8);
    } else {
        callB(p1, p2, &m_f40, v, p7, p8);
    }
}

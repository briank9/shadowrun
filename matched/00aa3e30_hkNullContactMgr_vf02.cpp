// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkNullContactMgr {
    unsigned short vf02(int a, int b, int c, int d, int e, int f);
};

// FUNCTION: 00aa3e30
unsigned short hkNullContactMgr::vf02(int a, int b, int c, int d, int e, int f) {
    return 0;
}

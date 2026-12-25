// STATUS: MATCH
// DOES: [Camera] Starts to move the camera of a shot to a new place, from the present place, and stores the mark for it.
// FLAGS: /O2 /Gy /arch:SSE2
struct Sub {
    unsigned char flag; unsigned char pad01[0x0b]; int data;
    void Reset();                                       // 0x00bc8190
    void Apply(void* p, int a, float f, int mode);      // 0x00978f70
    void Start(int a, float f, int mode) { if (flag) Reset(); Apply(&data, a, f, mode); Reset(); }
};
struct Owner97 {
    unsigned char pad00[0xdc]; Sub m_sub; unsigned char pad_rest[0x32a - 0xdc - 0x10]; unsigned char m_flag;
    void Set(int a, float f, unsigned char flag, int kind);
};
__forceinline int ModeOf(int kind) { switch (kind) { case 4: return 1; case 1: return 0xd; case 2: return 2; case 3: return 5; default: return 0; } }
// FUNCTION: 009798a0
void Owner97::Set(int a, float f, unsigned char flag, int kind) {
    int mode; switch (kind) { case 4: mode = 1; break; case 1: mode = 0xd; break; case 2: mode = 2; break; case 3: mode = 5; break; default: mode = 0; break; }
    m_sub.Start(a, f, mode);
    m_flag = flag;
}

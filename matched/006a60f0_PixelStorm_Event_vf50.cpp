// FUNCTION: 006a60f0
// NAME: PixelStorm::Event::vf50
// SIZE: 1209
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct HandleEntry {
    int m_obj;
    unsigned int m_check;
};

static HandleEntry g_HandleTable[65536];

struct Event {
    float transform[12];
    void vf50(int* out, char* src);
};

void Event::vf50(int* out, char* src) {
    unsigned int h = *(unsigned int*)(src + 0x60);
    HandleEntry e = g_HandleTable[h & 0xffff];
    int obj = (e.m_check == h) ? e.m_obj : 0;
    (void)obj;
    (void)out;
    float t0 = transform[0], t1 = transform[1], t2 = transform[2];
    (void)t0; (void)t1; (void)t2;
}

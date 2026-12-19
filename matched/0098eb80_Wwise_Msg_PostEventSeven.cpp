// STATUS: 51.5% partial (clone of 0098eca0, msg code 0x10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Alloc {
    int* ptr;
    int tok;
    void Poll(int sz);
};
struct Queue {
    char pad0[0x0c];
    void* m_hEvent;
    char pad10[0x54];
    void Advance(int* ptr, int tok);
};
extern int g_seq;
extern Queue* g_queue;

// FUNCTION: 0098eb80
void __cdecl Msg_PostEventSeven(int p1, unsigned int p2, int p3, int p4, int p5, int p6, int p7) {
    if ((p2 & 0x40000000u) == 0) {
        Alloc a;
        a.Poll(0xf8);
        if (a.ptr) {
            int* m = a.ptr;
            m[0] = 0x10;
            m[1] = g_seq;
            m[2] = p1;
            m[3] = p2;
            m[4] = p3;
            m[6] = p4;
            m[7] = p5;
            m[8] = p6;
            m[9] = p7;
            Queue* q = g_queue;
            q->Advance(a.ptr, a.tok);
            SetEvent(q->m_hEvent);
        }
    }
}

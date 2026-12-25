// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Puts an order with the given values into the queue of the sound thread.
// FUNCTION: 0x0098b4b0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Msg {
    short size;
    short tag;
    int a;
    int b;
    char c;
    char pad[0x2f];
};

struct Queue {
    void Send(Msg* m, unsigned int sz);
};

extern Queue* g_queue;

void __cdecl Msg_BuildTagAndSend(int a, int b, char c) {
    Msg m;
    m.tag = 3;
    m.a = a;
    m.b = b;
    m.c = c;
    g_queue->Send(&m, 0x10);
}

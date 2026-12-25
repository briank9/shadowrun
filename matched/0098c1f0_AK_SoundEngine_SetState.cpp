// STATUS: MATCH
// DOES: [Audio] Sets a state of the game that changes sounds; the order goes into the queue of the sound thread.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Queue {
    int Push(void* item, unsigned long size);
};
extern Queue* g_queue;
struct Msg {
    short f0;
    short type;
    unsigned long a;
    unsigned long b;
    unsigned char c;
    char pad[0x3c - 13];
};
namespace AK { namespace SoundEngine {
    int SetState(unsigned long a, unsigned long b);
}}
// FUNCTION: 0098c1f0
int AK::SoundEngine::SetState(unsigned long a, unsigned long b) {
    Msg m;
    m.type = 3;
    m.a = a;
    m.b = b;
    m.c = 0;
    return g_queue->Push(&m, 0x10);
}

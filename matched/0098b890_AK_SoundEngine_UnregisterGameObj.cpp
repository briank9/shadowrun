// STATUS: MATCH
// DOES: [Audio] Takes back the registration of a sound object; the order goes into the queue of the sound thread. Returns an error for the number zero.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Queue {
    int Push(void* item, unsigned long size);
};
extern Queue* g_queue;
struct Msg {
    short f0;
    short type;
    unsigned long id;
    char pad[0x3c - 8];
};
namespace AK { namespace SoundEngine {
    int UnregisterGameObj(unsigned long id);
}}
// FUNCTION: 0098b890
int AK::SoundEngine::UnregisterGameObj(unsigned long id) {
    if (id == 0) return 2;
    Msg m;
    m.type = 6;
    m.id = id;
    return g_queue->Push(&m, 8);
}

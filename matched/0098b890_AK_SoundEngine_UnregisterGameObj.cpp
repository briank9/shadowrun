// STATUS: MATCH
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

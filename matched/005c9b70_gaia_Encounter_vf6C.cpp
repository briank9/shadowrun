// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Takes a behaviour away from an AI.
// NAME: gaia::AI::RemoveState
#define _SECURE_SCL 0
#include <vector>
struct Entry {
    struct Dispatch {
        void* pad[0xd4 / 4];
        void (__thiscall *Set)(Entry*, int);
    } *vt;
};
namespace gaia {
struct Encounter {
    char pad[0xfc];
    std::vector<Entry*> entries;
    void vf6C(Entry*);
};

// FUNCTION: 005c9b70
void Encounter::vf6C(Entry* item) {
    for (std::vector<Entry*>::iterator it = entries.begin(); it != entries.end(); ++it) {
        if (*it == item) {
            entries.erase(it);
            break;
        }
    }
    item->vt->Set(item, 0);
}
}

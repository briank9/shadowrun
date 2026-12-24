// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [HUD] Notes the time of a report for a whole team.
// NAME: sr::sitAware::NoteTeamCallOut
#include <iso646.h>
#define _SECURE_SCL 0
#include <vector>
struct Clock_008b9f90 {
    char pad[0x30];
    double time;
};
extern Clock_008b9f90* g_clock;

struct SubEntry_008b9f90 {
    double time;
    int flags;
    int pad;
};
typedef std::vector<SubEntry_008b9f90> VecElem_008b9f90;
struct Obj_008b9f90 {
    char pad_0[0x8c];
    double* times;
    char pad_90[8];
    std::vector<VecElem_008b9f90> vec;
    void Update(int idx, const unsigned int& slot);
};

// FUNCTION: 008b9f90
void Obj_008b9f90::Update(int idx, const unsigned int& slot) {
    if (idx == 4 or idx == 5) idx = 2;
    unsigned int s = slot; if (s < vec.size()) {
        vec[slot][idx].time = g_clock->time;
        vec[slot][idx].flags = 0; times[slot] = g_clock->time;
    }
}

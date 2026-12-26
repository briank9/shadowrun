// STATUS: MATCH
// FUNCTION: 0x009b3ef0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reports to the monitor that a mixer bus is no longer lowered, unless another bus still lowers it by more than 0.01.
// NAME: Wwise::Bus_CheckDuckingEnd

namespace Wwise {

void __cdecl PostNotify(int id, int a2, int a3);

struct VolNode {
    VolNode* next;
    int pad[4];
    float vol;
};

struct VolListObj {
    int pad0[3];
    int id;
    int pad1[34];
    VolNode* head;

    void List_FindNegativeVolumeOrPost();
};

void VolListObj::List_FindNegativeVolumeOrPost() {
    for (VolNode* p = head; p != 0; p = p->next) {
        if (p->vol < -0.01f) {
            return;
        }
    }
    PostNotify(id, 2, 0);
}

}

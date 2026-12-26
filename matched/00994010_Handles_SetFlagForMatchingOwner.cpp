// STATUS: MATCH
// FUNCTION: 0x00994010
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches the effect of a sound environment off or on and reports it.
// NAME: Wwise::EnvironmentMgr_SetBypass

namespace Wwise {

void __cdecl NotifyFlag(int ownerId, bool flag);

struct HandleNode {
    HandleNode* next;
    int ownerId;
    int f08;
    int f0c;
    bool flag;
};

struct HandleList {
    int pad;
    HandleNode* head;

    int Handles_SetFlagForMatchingOwner(int ownerId, bool flag);
};

int HandleList::Handles_SetFlagForMatchingOwner(int ownerId, bool flag) {
    for (HandleNode* p = head; p != 0; p = p->next) {
        if (p->ownerId == ownerId) {
            p->flag = flag;
            NotifyFlag(ownerId, flag);
            return 1;
        }
    }
    return 2;
}

}

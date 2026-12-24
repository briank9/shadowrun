// STATUS: MATCH
// DOES: [AI] Destroys the note of an AI about an opponent and gives back its line of sight tests.
// NAME: gaia::Threat::~Threat
struct SlotMgr { void ClearIfMatchId(int id); };
extern SlotMgr* g_slotMgr;

struct RefTarget { char pad[0x4b4]; int refs; };
struct RefHolder {
    RefTarget* p;
    ~RefHolder() { if (p) p->refs--; }
};

namespace gaia {
struct Threat {
    virtual ~Threat();
    char pad_4[0x448];
    int slot_44c;
    int slot_450;
    int slot_454;
    char pad_458[0x70];
    RefHolder ref_4c8;
};

// FUNCTION: 005ce5a0
Threat::~Threat()
{
    if (slot_454 != -1) { g_slotMgr->ClearIfMatchId(slot_454); slot_454 = -1; }
    if (slot_450 != -1) { g_slotMgr->ClearIfMatchId(slot_450); slot_450 = -1; }
    if (slot_44c != -1) { g_slotMgr->ClearIfMatchId(slot_44c); slot_44c = -1; }
}
}

// STATUS: MATCH
// DOES: [AI] Hears that a state of a character ended; the end of the hologram state clears a note of the AI.
// NAME: sr::srAI::OnStateEnded
extern int g_1959564;

struct TreeNodeX {
    char IsAncestorOf(int g);
};

struct ParamHolder {
    char pad_0[8];
    TreeNodeX* f8;
};

namespace gaia {
struct Encounter {
    void vf6C(ParamHolder* p);
};
}

namespace sr {
struct srAI : gaia::Encounter {
    char pad_0[0x324];
    int f324;
    void vf6C(ParamHolder* param_2);
};
}

// FUNCTION: 00771350
void sr::srAI::vf6C(ParamHolder* param_2) {
    int g = g_1959564;
    char c = param_2->f8->IsAncestorOf(g);
    if (c != 0) f324 = 0;
    gaia::Encounter::vf6C(param_2);
}

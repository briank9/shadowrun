// STATUS: MATCH
// DOES: [AI] Copies the global 32-bit value at 0x1279ea0 to offset 0 of the given record; virtual function 132 of gaia::MoverAI.
extern int DAT_01279ea0;
namespace gaia {
struct MoverAI {
    void vf84(int *out);
};
}

// FUNCTION: 005c45f0
void gaia::MoverAI::vf84(int *out) {
    *out = DAT_01279ea0;
}

// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x492 of the given record to 1; virtual function 10 of gaia::AIStimulus.
namespace gaia {
struct AIStimulus {
    char pad_0[0x492];
    char flag_492;
};
}
// FUNCTION: 005f5f50
void __stdcall w_AIStimulus_vf0A(gaia::AIStimulus* p) {
    p->flag_492 = 1;
}

// STATUS: MATCH
// DOES: [Network] Probably: marks an update to be sent again to the clients whose last version with it was lost.
// NAME: sr::NetUpdate::OnVersionLost
namespace sr {
class NetUpdate {
public:
    char pad_0[0x70];
    unsigned char flags70[0x20];
    char pad_90[0x1e8 - 0x90];
    int ids1e8[0x20];
    void vf0A(int id);
};
}

// FUNCTION: 0085b460
void sr::NetUpdate::vf0A(int param_2)
{
    unsigned int i = 0;
    int* p = ids1e8;
    do {
        if (*p == param_2) {
            flags70[i] = 0;
        }
        i = i + 1;
        p = p + 1;
    } while (i < 0x20);
}

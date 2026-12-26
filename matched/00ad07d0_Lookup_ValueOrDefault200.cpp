// STATUS: MATCH
// DOES: [Physics] Returns the used bytes of a 0x200-byte block of agents: all of it, except for the last one.
// NAME: hkAgentTrack_GetSectorSize
struct Lookup {
    int value;
    int pad_4;
    int key;
    int Get(int index);
};

// FUNCTION: 00ad07d0
int Lookup::Get(int index) {
    if (index + 1 == key) return value;
    return 0x200;
}

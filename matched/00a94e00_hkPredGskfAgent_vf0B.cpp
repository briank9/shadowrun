// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Marks the first contact point without a number with the given one (for a point that is to be taken away).
// NAME: hkGskfAgent_createZombie
struct Entry8 { unsigned short a, b, c, d; };
struct Agent { char pad[0x32]; unsigned char count; char p2[3]; Entry8 e[1]; void vf0B(unsigned short val); };
// FUNCTION: 00a94e00
void Agent::vf0B(unsigned short val) {
    for (int i = 0; i < count; i++) { if (e[i].a == 0xffff) { e[i].a = val; return; } }
}

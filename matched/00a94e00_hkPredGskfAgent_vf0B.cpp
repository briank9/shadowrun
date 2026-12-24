// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
struct Entry8 { unsigned short a, b, c, d; };
struct Agent { char pad[0x32]; unsigned char count; char p2[3]; Entry8 e[1]; void vf0B(unsigned short val); };
// FUNCTION: 00a94e00
void Agent::vf0B(unsigned short val) {
    for (int i = 0; i < count; i++) { if (e[i].a == 0xffff) { e[i].a = val; return; } }
}

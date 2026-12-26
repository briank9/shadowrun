// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds up by how much other mixer buses lower the volume of this one.
// NAME: Wwise::Bus_GetDuckedVolume
extern const float g_f0b114;
struct Node_009b3f30 {
    Node_009b3f30* next;
    char pad_4[0x10];
    float val;
};
struct List_009b3f30 {
    char pad_0[0x98];
    Node_009b3f30* head;
    float FUN_009b3f30();
};
// FUNCTION: 009b3f30
float List_009b3f30::FUN_009b3f30() {
    float s = g_f0b114;
    Node_009b3f30* p = head;
    if (p) {
        do {
            s += p->val;
            p = p->next;
        } while (p);
    }
    return s;
}

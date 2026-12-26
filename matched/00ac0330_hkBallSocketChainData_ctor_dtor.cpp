// STATUS: MATCH
// FUNCTION: 0x00ac0330
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Creates an empty hkBallSocketChainData on the stack and returns its vtable, for the class table.
// NAME: hkBallSocketChainData_GetVtable
extern void* g_vt_fe97bc;
struct Sub {
    int f0;
    int f4;
    int f8;
    void Call(int a);       // 0xad3210
    void Call(int* out);    // 0xad3210
};
struct __declspec(align(16)) HkObj {
    void* vt;               // +0x00
    unsigned short memSize; // +0x04
    unsigned short refCnt;  // +0x06
    int f08;                // +0x08
    Sub sub;                // +0x0c
    char pad[0x28];
};
int __cdecl Havok_00ac0330() {
    HkObj o;
    o.refCnt = 1;
    o.vt = &g_vt_fe97bc;
    o.sub.Call(o.sub.f8);
    o.sub.Call((int*)&o);
    return *(int*)&o;
}

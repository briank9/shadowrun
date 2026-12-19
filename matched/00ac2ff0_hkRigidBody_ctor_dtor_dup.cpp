// STATUS: 51.6% trying /O1 /GS- /Gy for xor eax, eax; push eax
// FLAGS: /O1 /GS- /Gy
struct __declspec(align(16)) hkThinBoxMotion {
    void* vftable;
    unsigned char m_pad[0x1fc];
    hkThinBoxMotion(int flag);
};
// FUNCTION: 00ac2ff0
void* hkRigidBody_GetVtable() {
    hkThinBoxMotion tmp(0);
    return tmp.vftable;
}

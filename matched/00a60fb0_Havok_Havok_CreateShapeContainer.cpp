// STATUS: 51.6% trying /O1 /GS- /Gy for xor eax, eax; push eax
// FLAGS: /O1 /GS- /Gy
struct __declspec(align(16)) hkShapeContainer {
    void* vftable;
    unsigned char m_pad[0x7c];
    hkShapeContainer(int flag);
};
// FUNCTION: 00a60fb0
void* Havok_CreateShapeContainer() {
    hkShapeContainer tmp(0);
    return tmp.vftable;
}

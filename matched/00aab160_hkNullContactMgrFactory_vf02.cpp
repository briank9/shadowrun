// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the address of +0x08 in the object; virtual function 02 of hkNullContactMgrFactory.
// NAME: hkNullContactMgrFactory_GetAddress_08

struct hkNullContactMgrFactory {
    unsigned char pad[0x8];
    int m_mgr;

    void* vf02(int a, int b, int c);
};

// FUNCTION: 00aab160
void* hkNullContactMgrFactory::vf02(int a, int b, int c) {
    return &m_mgr;
}

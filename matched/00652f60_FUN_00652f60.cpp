// STATUS: MATCH
// NAME: Netlib::QosLookup::Begin
// DOES: [Network] Starts a connection test to one host with the LIVE library (XNetQosLookup) with up to 64000 bits per second and returns whether that worked.
int __stdcall Unl6894_Ext12(int a1, void* a2, void* a3, void* a4, int a5, int a6, int a7, void* a8, int a9, int a10, int a11, void* a12);

struct Unl6894_X12 {
    char pad_0[0x28];
    bool Chk(void* o);
};

// FUNCTION: 00652f60
bool Unl6894_X12::Chk(void* o) {
    char* b = (char*)this;
    return (Unl6894_Ext12(1, b + 0x28, b + 0x34, b + 0x48, 0, 0, 0, o, 0xfa00, 0, 0, b + 0x4c) == 0) ? true : false;
}

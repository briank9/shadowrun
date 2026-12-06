// STATUS: 6.2% memset(28 bytes) gives movq stores but our base is ecx, original keeps lea eax,[ecx+4] as base register
extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)
#pragma pack(push, 4)
struct Body {
    unsigned __int64 a;
    unsigned __int64 b;
    unsigned __int64 c;
    unsigned int d;
};
struct Desc {
    unsigned char flag;
    Body body;
    void ClearDescriptorFields();
};
#pragma pack(pop)
// FUNCTION: 00668ec0
void Desc::ClearDescriptorFields()
{
    Body* p = &body;
    memset(p, 0, sizeof(Body));
    flag = 1;
}

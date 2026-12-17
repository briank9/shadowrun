// STATUS: MATCH (returns memset's result (pointer to the cleared body))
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
    Body* ClearDescriptorFields();
};
#pragma pack(pop)
// FUNCTION: 00668ec0
Body* Desc::ClearDescriptorFields()
{
    Body* p = &body;
    p = (Body*)memset(p, 0, sizeof(Body));
    flag = 1;
    return p;
}

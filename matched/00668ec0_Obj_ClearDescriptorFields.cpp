// STATUS: MATCH (returns memset's result (pointer to the cleared body))
// DOES: [Network] Sets the values at offsets 4, 0xc, 0x14 and 0x1c of the object to zero, sets the byte at offset 0 of the object to 1 and returns the address of the part at offset 4 of the object.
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

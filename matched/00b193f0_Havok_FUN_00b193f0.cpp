// STATUS: MATCH
struct HkIndexed {
    char pad_0[0x1a];
    unsigned char idx;
};

struct HkIndexOwner {
    char pad_0[0x28];
    HkIndexed* inner;
    int GetIndexed();
};

// FUNCTION: 00b193f0
int HkIndexOwner::GetIndexed()
{
    HkIndexed* p = inner;
    unsigned char i = p->idx;
    return ((int*)p)[i + 1];
}

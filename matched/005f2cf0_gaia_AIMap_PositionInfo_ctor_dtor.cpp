// STATUS: MATCH
// DOES: [AI] Creates an entry of an area of the path search and a value.
struct Inner {
    Inner(int x);
};

struct AIMap_PositionInfo {
    virtual void vf0();
    void* f4;
    char pad_8[0x18];
    Inner in;
    float f24;
    void BaseInit(int a);
    AIMap_PositionInfo(int a, float b);
};

// FUNCTION: 005f2cf0
AIMap_PositionInfo::AIMap_PositionInfo(int a, float b) : in(0xff)
{
    f4 = 0;
    BaseInit(a);
    f24 = b;
}

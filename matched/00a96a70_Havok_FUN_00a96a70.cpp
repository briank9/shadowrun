// STATUS: MATCH
// FUNCTION: 00a96a70
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkbBlenderGenerator: puts two former yes/no values into bits of one flags value.
// NAME: hkVersion_BlenderGenerator_Flags

struct TypeInfo;
extern TypeInfo g_tiOut, g_tiIn1, g_tiIn2;

struct Accessor {
    int a, b;
    Accessor(void* p, const TypeInfo* ti);
    unsigned char* GetByte(int idx);
    unsigned short* GetWord(int idx);
};

void ConvertFlags(void* inObj, void* outObj) {
    Accessor outAcc(outObj, &g_tiOut);
    Accessor inAcc1(inObj, &g_tiIn1);
    Accessor inAcc2(inObj, &g_tiIn2);
    if (*inAcc1.GetByte(0) != 0) {
        *outAcc.GetWord(0) |= 1;
    }
    if (*inAcc2.GetByte(0) != 0) {
        *outAcc.GetWord(0) |= 2;
    }
}

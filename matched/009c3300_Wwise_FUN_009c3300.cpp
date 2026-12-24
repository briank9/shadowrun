// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads one record (an integer and three floats) from sound bank data.
struct V3 { float x, y, z; __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Rec { char pad[0x40]; V3 v; int f4c; int Read(unsigned char*& pos, unsigned long& remaining); };
template<class T> static __forceinline T ReadBankData(unsigned char*& p, unsigned long& n) { T v = *(T*)p; p += sizeof(T); n -= sizeof(T); return v; }
// FUNCTION: 009c3300
int Rec::Read(unsigned char*& pos, unsigned long& remaining) {
    int a = ReadBankData<int>(pos, remaining);
    float x = ReadBankData<float>(pos, remaining);
    float y = ReadBankData<float>(pos, remaining);
    float z = ReadBankData<float>(pos, remaining);
    v.Set(x, y, z);
    f4c = a;
    return 1;
}

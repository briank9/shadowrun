// FUNCTION: 0x006eb800
// DOES: [Effects] Returns the curve of one part of a colour that changes over time: red, green, blue or opacity.
// NAME: PixelStorm::ColorFunction::GetChannel
// STATUS: MATCH
// FLAGS: /O2 /Gy
extern "C" int __cdecl AssertCheck(const char* msg);
extern const char g_assertMsg[];
struct Obj {
    char pad[0x24];
    int f24;
    int f28;
    int f2c;
    int f30;
    int getField(int idx);
};
int Obj::getField(int idx) {
    switch (idx) {
    case 0: return f24;
    case 1: return f28;
    case 2: return f2c;
    case 3: return f30;
    default:
        if (AssertCheck(g_assertMsg)) {
            __debugbreak();
        }
        return 0;
    }
}

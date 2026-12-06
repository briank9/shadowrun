// STATUS: pending
extern unsigned g_HandleTable_check[];
extern unsigned g_HandleTable[];

namespace PixelStorm {
struct Component {
    char pad_0[0x148];
    int f148;
    char pad_14c[4];
    unsigned* f150;
    char pad_154[0x3c];
    unsigned char flags190;
    char pad_191[0x77];
    float f208;
    char pad_20c[4];
    int f210;
    int f214;
    bool vf1D();
};
}

// FUNCTION: 006adb50
bool PixelStorm::Component::vf1D() {
    if ((flags190 & 1) != 0 && f208 > 1.0f) return false;
    int i = 0;
    if (0 < f148) {
        do {
            unsigned h = f150[i] & 0xffff;
            unsigned v = f150[i];
            if (g_HandleTable_check[h * 2] == v && g_HandleTable[h * 2] != 0) return false;
            i = i + 1;
        } while (i < f148);
    }
    return f214 == 0;
}

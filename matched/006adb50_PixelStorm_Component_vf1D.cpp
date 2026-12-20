// STATUS: 23.8%
struct HandleEntry {
    unsigned obj;
    unsigned tag;
};
extern HandleEntry g_HandleEntries[];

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
    char pad_20c[8];
    unsigned short f214;
    char vf1D();
};
}

// FUNCTION: 006adb50
char PixelStorm::Component::vf1D() {
    volatile HandleEntry e;
    if ((flags190 & 1) != 0 && f208 < 1.0f) return false;
    int i = 0;
    if (0 < f148) {
        do {
            unsigned* p = &f150[i];
            unsigned w = *p;
            unsigned h = w & 0xffff;
            e.obj = g_HandleEntries[h].obj;
            e.tag = g_HandleEntries[h].tag;
            unsigned v = *p;
            unsigned __int64 a = e.tag;
            unsigned __int64 b = v;
            if (a == b && e.obj != 0) return false;
            i = i + 1;
        } while (i < f148);
    }
    return f214 == 0;
}

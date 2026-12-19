// FUNCTION: 0x00aa2b40
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

extern "C" unsigned int g_keyList[];       // 0xfe6cd0..0xfe6cf0 (8 entries)
extern "C" unsigned int g_hashSalt;        // 0xf2f128
extern "C" const char g_keyStr[];          // 0xf2f074
extern "C" unsigned char g_keyValid;       // 0x1985024
extern "C" int __cdecl hk_00aa37f0();      // 0xaa37f0
extern "C" void __cdecl hkErrStream_ctor(const char* msg); // 0xa4abb0

void hk_00aa2b40() {
    unsigned int salt = g_hashSalt;
    bool isEval = ((salt >> 31) & 1) != 0;
    for (int i = 0; i < 8; i++) {
        unsigned int key = g_keyList[i];
        const char* p = g_keyStr;
        while (*p != '.') {
            if (*p == '\0') goto invalid;
            p++;
        }
        p++;
        while (*p != '.') {
            if (*p == '\0') goto invalid;
            p++;
        }
        p++;
        if (isEval) {
            int diff = (int)((salt & 0x7fffffffu) ^ key);
            int cur = hk_00aa37f0();
            if (diff > cur && diff - cur < 0x209a5ad) {
                g_keyValid = 1;
            }
        } else {
            unsigned int h = 0;
            while (*p != '\0') {
                p++;
                h = h * 0x17 + (int)(*p);
            }
            if (((h ^ key) & 0x7fffffffu) == salt) {
                g_keyValid = 1;
            }
        }
    }
    if (!g_keyValid) {
    invalid:
        hkErrStream_ctor(
            "Havok Animation evaluation key has expired or is invalid.\n"
            "Please contact Havok.com for an extension.\n"
            "No simulation possible.");
    }
}

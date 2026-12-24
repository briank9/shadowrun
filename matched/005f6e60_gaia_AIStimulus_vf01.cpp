// STATUS: MATCH
// DOES: [AI] Forgets all damage, times, attackers and danger zones of an AI.
// NAME: gaia::AIStimulus::Reset
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

struct Vec2 { float x, y; };
struct Shorts5 { short s[5]; };

namespace gaia {
struct AIStimulus {
    virtual void vf00();
    virtual void vf01();
    char pad_8[4];
    float field_0c;   // 0x0c
    float field_10;   // 0x10
    char pad_14[4];
    double field_18;  // 0x18
    double field_20;
    double field_28;
    double field_30;
    char pad_38[8];
    char field_40[10]; // 0x40
    char pad_4a[2];
    int alloc_4c;
    void** vec_first; // 0x50
    void** vec_last;  // 0x54
    void** vec_end;   // 0x58
};

// FUNCTION: 005f6e60
void AIStimulus::vf01()
{
    field_18 = 0.0;
    field_0c = 0.0f;
    field_20 = 0.0;
    field_28 = 0.0;
    field_30 = 0.0;
    field_10 = 0.0f;
    void** p = vec_first;
    while (p != vec_last) {
        Mem_FreeOrRelease(*p, DAT_011e86d8);
        void** next = p + 1;
        int n = vec_last - next;
        if (n > 0)
            memmove_s(p, n * sizeof(void*), next, n * sizeof(void*));
        --vec_last;
    }
    memset(field_40, 0, sizeof(field_40));
}
}

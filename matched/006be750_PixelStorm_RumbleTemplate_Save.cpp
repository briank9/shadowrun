// STATUS: 73.1% tail of the if-body order: original keeps this in esi and the value in edi; ours swaps them (int-typed variant did not help)
void __stdcall Serialize_WriteSizeWord(void*, void*);

struct StreamSub {
    void Stream_WriteLengthPrefixed(void* a, void* b);
};

namespace PixelStorm {
struct RumbleTemplate {
    char pad_0[0x40];
    StreamSub* f40;
    StreamSub* f44;
    void Save(void* a, void* b);
};
}

// FUNCTION: 006be750
void PixelStorm::RumbleTemplate::Save(void* a, void* b)
{
    Serialize_WriteSizeWord(a, b);
    if (*(int*)((char*)b + 0xc) < 1) {
        f40->Stream_WriteLengthPrefixed(a, b);
        f44->Stream_WriteLengthPrefixed(a, b);
    }
}

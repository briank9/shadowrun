// STATUS: MATCH
// DOES: [Effects] Saves settings for the vibration of the controller.
// NAME: PixelStorm::RumbleTemplate::Save
// ported from sister vf02 serializers (00832740, 0058b550): size-word writer is a base-class thiscall member
struct SzBase { void WriteSizeWord(void*, void*); };

struct StreamSub {
    void Stream_WriteLengthPrefixed(void* a, void* b);
};

namespace PixelStorm {
struct RumbleTemplate : SzBase {
    char pad_0[0x40];
    StreamSub* f40;
    StreamSub* f44;
    void Save(void* a, void* b);
};
}

// FUNCTION: 006be750
void PixelStorm::RumbleTemplate::Save(void* a, void* b)
{
    SzBase::WriteSizeWord(a, b);
    if (*(int*)((char*)b + 0xc) <= 0) {
        f40->Stream_WriteLengthPrefixed(a, b);
        f44->Stream_WriteLengthPrefixed(a, b);
    }
}

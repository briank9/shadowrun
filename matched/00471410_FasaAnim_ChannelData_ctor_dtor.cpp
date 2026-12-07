// STATUS: MATCH
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;

struct ChannelBase {
    virtual ~ChannelBase();
};

struct ChannelData : ChannelBase {
    char pad_4[0x20];
    void* field_24;
    virtual ~ChannelData();
};

// FUNCTION: 00471410 ??1ChannelData@@UAE@XZ
ChannelData::~ChannelData()
{
    if (field_24 != 0) {
        Mem_FreeOrRelease(field_24, DAT_011e86d8);
    }
}

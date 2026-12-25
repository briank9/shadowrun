// STATUS: MATCH
// NAME: FasaAnim::ChannelData::~ChannelData
// DOES: [Core] Destroys an object of the class FasaAnim::ChannelData: sets the vtable and frees the memory that the pointer at offset 0x24 refers to, then runs the destructor of the base class.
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

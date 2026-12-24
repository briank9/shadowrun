// STATUS: MATCH
// DOES: [Animation] Copies a pose from other channel data.
// NAME: FasaAnim::ChannelData::CopyPose
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct Record {
    char pad[0xc];
    int a[5];
    int field20;
    void* data;
    unsigned size;
    int b[5];
    Record& operator=(const Record&);
};

// FUNCTION: 00471220
Record& Record::operator=(const Record& src) {
    size = src.size;
    a[0] = src.a[0];
    a[1] = src.a[1];
    a[2] = src.a[2];
    a[3] = src.a[3];
    a[4] = src.a[4];
    b[0] = src.b[0];
    b[1] = src.b[1];
    b[2] = src.b[2];
    b[3] = src.b[3];
    b[4] = src.b[4];
    field20 = src.field20;
    memcpy_s(data, size, src.data, size);
    return *this;
}

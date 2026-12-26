// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Updates an old Havok file: packs the separate lists of a delta compressed animation into one data block and works out the size of the last part.
// NAME: hkVersion_PackDeltaCompressedAnimation
// Havok versioning: delta-compressed animation arrays packed into one data buffer.
struct hkClass;
struct hkClassEnum {
    int getValueOfName(const char* name, int* value) const;       // 0xa511c0
};
struct hkClassMember {
    const hkClassEnum& getEnumType() const;                       // 0xa50050
};
struct hkVariant { void* object; const hkClass* type; };
struct SimpleArray { void* data; int size; };
struct hkClassAccessor;
struct hkClassMemberAccessor {
    void* address;
    const hkClassMember* member;
    hkClassMemberAccessor(void* object, const hkClass* type, const char* name); // 0xbd90c0
    const hkClassMember& getClassMember() const;                  // 0xbd9210
    int& asInt32(int index = 0);                                  // 0xbd9160
    unsigned char& asUint8(int index = 0);                        // 0xbd91a0
    SimpleArray& asSimpleArray(int index = 0);                    // 0xbd91f0
    const void* getAddress() const;                               // 0xbd9100
    void* getAddress();                                           // 0xbd9110
    hkClassAccessor object();                                     // 0xbd92a0
};
struct hkClassAccessor {
    hkVariant v;
    hkClassAccessor(const hkVariant& obj);                         // 0xbd9280
    hkClassMemberAccessor operator[](const char* name) const {
        return hkClassMemberAccessor(v.object, v.type, name);
    }
};
struct hkObjectUpdateTracker {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void addChunk(void* data, int size, int cls);
    virtual void objectPointedBy(void* object, void* address);
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateChunk(int size, int cls);
    void deallocateChunk(void* data, int size, int cls);
};
inline void* hkAllocateChunk(int size, int cls) {
    return hkThreadMemory::getInstance().allocateChunk(size, cls);
}
template<class T> inline void hkDeallocateChunk(T* const& p, int size, int cls) {
    hkThreadMemory::getInstance().deallocateChunk(p, size * sizeof(T), cls);
}
struct ByteBuffer {
    unsigned char* data;
    int size;
    int capacityAndFlags;
    ByteBuffer() : data(0), size(0), capacityAndFlags(0x80000000) {}
    ~ByteBuffer() {
        if ((capacityAndFlags & 0x80000000) == 0)
            hkDeallocateChunk(data, capacityAndFlags & 0x3fffffff, 0x15);
    }
};

typedef const hkClassMemberAccessor& Member;
int Buffer_AppendBytes(Member src, int size, ByteBuffer& buffer, int offset, Member dst);
int Buffer_CopyDwordsAtOffset(Member src, ByteBuffer& buffer, int offset, Member dst);
int Stream_CopyBytes(Member src, ByteBuffer& buffer, int offset, Member dst);
int Buffer_CopyWordsAtOffset(Member src, ByteBuffer& buffer, int offset, Member dst);
int Buffer_AppendFillOrCopy(Member src, int size, unsigned char fill, ByteBuffer& buffer, int offset, Member dst);
int Buf_AppendRawBytes(Member src, ByteBuffer& buffer, int offset, Member dst);
void hkString_memCpy(void* dst, const void* src, int n);         // 0xa4e0f0

inline int getAnimationType(hkVariant& obj, const char* name) {
    hkClassAccessor anim(obj);
    int value;
    anim["type"].getClassMember().getEnumType().getValueOfName(name, &value);
    return value;
}

// FUNCTION: 00a97c00
void Anim_ParseDeltaCompressedHeader(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    hkClassAccessor src(oldObj);
    hkClassAccessor dst(newObj);
    dst["type"].asInt32() = getAnimationType(newObj, "HK_DELTA_COMPRESSED_ANIMATION");
    hkClassAccessor oldFormat = src["qFormat"].object();
    hkClassAccessor newFormat = dst["qFormat"].object();
    Member offsets = oldFormat["offset"];
    const int numD = ((const SimpleArray*)offsets.getAddress())->size;
    newFormat["numD"].asInt32() = numD;

    ByteBuffer buffer;
    int offset = 0;
    offset += Buffer_AppendBytes(oldFormat["offset"], numD * sizeof(float), buffer, offset, newFormat["offsetIdx"]);
    offset += Buffer_AppendBytes(oldFormat["scale"], numD * sizeof(float), buffer, offset, newFormat["scaleIdx"]);
    offset += Buffer_CopyDwordsAtOffset(src["staticDOFs"], buffer, offset, dst["staticDOFsIdx"]);
    offset += Buffer_CopyWordsAtOffset(src["staticMask"], buffer, offset, dst["staticMaskIdx"]);
    offset += Buffer_AppendFillOrCopy(oldFormat["bitWidth"], numD, newFormat["maxBitWidth"].asUint8(),
                                      buffer, offset, newFormat["bitWidthIdx"]);
    offset += Buf_AppendRawBytes(src["quantizedData"], buffer, offset, dst["quantizedDataIdx"]);

    int total = 0;
    int lastBlockSize = dst["numberOfPoses"].asInt32() % dst["blockSize"].asInt32();
    // 12-byte local whose byte 1 holds "preserved" (orig packs it into the accessor temp slot, byte offset 1)
    struct { unsigned char maxBitWidth; unsigned char preserved; short pad; int numD; int offsetIdx; } fmt;
    fmt.preserved = newFormat["preserved"].asUint8();
    unsigned char* data = buffer.data;
    const unsigned char* bitWidths = data + newFormat["bitWidthIdx"].asInt32();
    for (unsigned i = 0; i < (unsigned)numD; i++)
        total += (bitWidths[i] * (lastBlockSize - fmt.preserved) + 7) / 8 + fmt.preserved * sizeof(float);
    dst["lastBlockSize"].asInt32() = total;

    SimpleArray& out = dst["dataBuffer"].asSimpleArray();
    out.size = buffer.size;
    out.data = hkAllocateChunk(out.size, 0x36);
    hkString_memCpy(out.data, buffer.data, out.size);
    tracker.objectPointedBy(out.data, dst["dataBuffer"].getAddress());
    tracker.addChunk(out.data, out.size, 0x36);
}

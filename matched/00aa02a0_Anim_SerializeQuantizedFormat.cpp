// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkDeltaCompressedSkeletalAnimation: fills the new description of the packed values and the block size.
// NAME: hkVersion_DeltaAnimation_Format
typedef signed char hkInt8;
typedef int hkInt32;

class hkBool {
public:
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

class hkClass;
class hkClassMember {
public:
    const hkClass& getStructClass() const;   // 0xa50040
};
struct hkVariant { void* m_object; const hkClass* m_class; };

class __declspec(align(8)) hkClassMemberAccessor {
public:
    struct SimpleArray { void* data; int size; };
    hkClassMemberAccessor(hkVariant& v, const char* name);                      // 0xbd9080
    hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);   // 0xbd90c0
    hkBool isOk() const;                              // 0xbd90f0
    void* getAddress() const;                         // 0xbd9100
    hkInt32& asInt32(int index = 0) const;            // 0xbd9160
    hkInt8& asInt8(int index = 0) const;              // 0xbd9190
    const hkClassMember& getClassMember() const;      // 0xbd9210
    void* m_address;
    const hkClassMember* m_member;
};

class hkObjectUpdateTracker;

// FUNCTION: 00aa02a0
void Update_hkaQuantizedAnimation(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker&)
{
    hkClassMemberAccessor newQFormat(newObj, "qFormat");
    hkClassMemberAccessor oldQFormat(oldObj, "qFormat");
    hkClassMemberAccessor newTotalBlockSize(newObj, "totalBlockSize");
    if (newQFormat.isOk() && oldQFormat.isOk() && newTotalBlockSize.isOk())
    {
        const hkClass& oldQFormatClass = oldQFormat.getClassMember().getStructClass();
        hkClassMemberAccessor oldBitWidth(oldQFormat.getAddress(), &oldQFormatClass, "bitWidth");
        const hkClass& newQFormatClass = newQFormat.getClassMember().getStructClass();
        hkClassMemberAccessor newMaxBitWidth(newQFormat.getAddress(), &newQFormatClass, "maxBitWidth");
        if (oldBitWidth.isOk() && newMaxBitWidth.isOk())
        {
            newMaxBitWidth.asInt8() = oldBitWidth.asInt8();
        }
        hkClassMemberAccessor newBlockSize(newObj, "blockSize");
        hkClassMemberAccessor newPreserved(newQFormat.getAddress(), &newQFormatClass, "preserved");
        int preservedBytes = newPreserved.asInt8() * 4;
        int preserved = newPreserved.asInt8();
        int numQuantized = newBlockSize.asInt32() - preserved;
        int bytes = (newMaxBitWidth.asInt8() * numQuantized + 7) / 8 + preservedBytes;
        hkClassMemberAccessor newOffsets(newQFormat.getAddress(), &newQFormatClass, "offset");
        int numBlocks = ((hkClassMemberAccessor::SimpleArray*)newOffsets.getAddress())->size;
        hkInt32& total = newTotalBlockSize.asInt32();
        total = numBlocks * bytes;
    }
}

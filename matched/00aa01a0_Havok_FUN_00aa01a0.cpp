// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkWaveletSkeletalAnimation: copies the number of bits of the packed values in its new size.
// NAME: hkVersion_WaveletAnimation_BitWidth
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

class hkClassMemberAccessor {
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

// FUNCTION: 00aa01a0
void Update_QFormatBitWidth(hkVariant& oldObj, hkVariant& newObj)
{
    hkClassMemberAccessor newQFormat(newObj, "qFormat");
    hkClassMemberAccessor oldQFormat(oldObj, "qFormat");
    if (newQFormat.isOk() && oldQFormat.isOk())
    {
        const hkClass& oldQFormatClass = oldQFormat.getClassMember().getStructClass();
        hkClassMemberAccessor oldBitWidth(oldQFormat.getAddress(), &oldQFormatClass, "bitWidth");
        const hkClass& newQFormatClass = newQFormat.getClassMember().getStructClass();
        hkClassMemberAccessor newMaxBitWidth(newQFormat.getAddress(), &newQFormatClass, "maxBitWidth");
        if (oldBitWidth.isOk() && newMaxBitWidth.isOk())
        {
            newMaxBitWidth.asInt8() = oldBitWidth.asInt8();
        }
    }
}

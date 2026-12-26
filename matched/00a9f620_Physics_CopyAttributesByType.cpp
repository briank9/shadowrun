// STATUS: MATCH (getMemberByName(J_(toMem.m_name)) identity join)
// DOES: [Reflection] Copies all members of an object that have the same name and type in another version of its class, also inside of structures.
// NAME: hkVersion_CopyMatchingMembers
// Havok hkVersionUtil-style recursive object copy: copies every member of one hkVariant into the matching member
// (same name, type, subtype and size) of another.
#include <string.h>

class hkClassMember {
public:
    const char* m_name;
    const void* m_class;
    const void* m_enum;
    enum Type { TYPE_VOID, TYPE_MAX = 30 };
    template<class E, class S> struct hkEnum { S m_storage; operator E() const { return (E)m_storage; } };
    hkEnum<Type, unsigned char> m_type;
    hkEnum<Type, unsigned char> m_subtype;
    Type getType() const { return m_type; }
    Type getSubType() const { return m_subtype; }
    short m_cArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
    int getSizeInBytes() const;                 // 0xa50080
};

class hkClass {
public:
    int getNumMembers() const;                  // 0xa4c480
    const hkClassMember& getMember(int i) const;    // 0xa4c4a0
    const hkClassMember* getMemberByName(const char* name) const;   // 0xa4c520
};

struct __declspec(align(8)) hkVariant {
    void* m_object;
    const hkClass* m_class;
};

class hkClassMemberAccessor {
public:
    hkClassMemberAccessor(void* object, const hkClassMember* member);   // 0xbd9060
    void* asRaw() const;                        // 0xbd9110
    hkVariant asVariant() const;                // 0xbd92a0
    void* m_address;
    const hkClassMember* m_member;
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00a9f620
void Physics_CopyAttributesByType(const hkVariant& to, const hkVariant& from)
{
    const hkClass& toClass = *to.m_class;
    const hkClass& fromClass = *from.m_class;
    for (int i = 0; i < toClass.getNumMembers(); ++i) {
        const hkClassMember& toMem = toClass.getMember(i);
        if (const hkClassMember* fromMemPtr = fromClass.getMemberByName(J_(toMem.m_name))) {
            const hkClassMember& fromMem = *fromMemPtr;
            if (toMem.getType() == fromMem.getType() && toMem.getSubType() == fromMem.getSubType()
                && toMem.getSizeInBytes() == fromMem.getSizeInBytes()) {
                {
                    hkClassMemberAccessor toAcc(to.m_object, &toMem);
                    hkClassMemberAccessor fromAcc(from.m_object, &fromMem);
                    switch (toMem.getType()) {
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
                    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
                    case 24:
                        memcpy(toAcc.asRaw(), fromAcc.asRaw(), toMem.getSizeInBytes());
                        break;
                    case 25:
                        Physics_CopyAttributesByType(toAcc.asVariant(), fromAcc.asVariant());
                        break;
                    }
                }
            }
        }
    }
}

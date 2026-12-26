// STATUS: MATCH
// DOES: [Reflection] Returns how many bytes a field of a class takes, according to its type and number of entries.
// NAME: hkClassMember::getSizeInBytes
// hkClassMember::getSizeInBytes (Havok 4.x)
struct hkClass {
    int getObjectSize() const;          // 0xa4c5a0
};

struct TypeProperties {
    short m_size;
    short m_align;
    const char* m_name;
    int pad;
};
extern const TypeProperties s_typeProperties[];

enum Type {
    TYPE_VOID, TYPE_BOOL, TYPE_CHAR, TYPE_INT8, TYPE_UINT8, TYPE_INT16, TYPE_UINT16, TYPE_INT32,
    TYPE_UINT32, TYPE_INT64, TYPE_UINT64, TYPE_REAL, TYPE_VECTOR4, TYPE_QUATERNION, TYPE_MATRIX3,
    TYPE_ROTATION, TYPE_QSTRANSFORM, TYPE_MATRIX4, TYPE_TRANSFORM, TYPE_ZERO, TYPE_POINTER,
    TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_ENUM, TYPE_STRUCT, TYPE_SIMPLEARRAY,
    TYPE_HOMOGENEOUSARRAY, TYPE_VARIANT, TYPE_CSTRING, TYPE_ULONG
};

struct hkClassMember {
    const char* m_name;
    const hkClass* m_class;
    const void* m_enum;
    unsigned char m_type;
    unsigned char m_subtype;
    short m_cArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
    int getSizeInBytes() const;
};

// FUNCTION: 00a50080
int hkClassMember::getSizeInBytes() const
{
    int type = m_type;
    if (m_type == TYPE_ZERO) type = m_subtype;
    int size = -1;
    switch (type) {
    case TYPE_BOOL: case TYPE_CHAR: case TYPE_INT8: case TYPE_UINT8: case TYPE_INT16:
    case TYPE_UINT16: case TYPE_INT32: case TYPE_UINT32: case TYPE_INT64: case TYPE_UINT64:
    case TYPE_REAL: case TYPE_VECTOR4: case TYPE_QUATERNION: case TYPE_MATRIX3: case TYPE_ROTATION:
    case TYPE_QSTRANSFORM: case TYPE_MATRIX4: case TYPE_TRANSFORM: case TYPE_POINTER:
    case TYPE_FUNCTIONPOINTER: case TYPE_ARRAY: case TYPE_SIMPLEARRAY: case TYPE_HOMOGENEOUSARRAY:
    case TYPE_VARIANT: case TYPE_CSTRING: case TYPE_ULONG:
    {
        int nelem = m_cArraySize ? m_cArraySize : 1;
        return s_typeProperties[type].m_size * nelem;
    }
    case TYPE_ENUM:
    {
        int bits = m_flags & 0x38;
        int nelem = m_cArraySize ? m_cArraySize : 1;
        return nelem * bits / 8;
    }
    case TYPE_STRUCT:
    {
        int nelem = m_cArraySize ? m_cArraySize : 1;
        size = m_class->getObjectSize() * nelem;
        break;
    }
    }
    return size;
}

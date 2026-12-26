// STATUS: MATCH
// DOES: [Reflection] Returns to which multiple of bytes the address of a field must be rounded, according to its type and marks.
// NAME: hkClassMember::getAlignment
// COMPILER: RTM
// Type_ComputeSizeRecursive: hkClassMember::getAlignment (struct alignment = max over the class's members,
// plus the ALIGN_8/ALIGN_16 flags).
struct TypeProps { short size; short align; int a; int b; };
extern TypeProps g_typeProps[];                         // align field at 0xfcad6a
struct hkClassMember;
struct hkClass {
  int getNumMembers() const;
  const hkClassMember& getMember(int i) const;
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
  int getAlignment() const;
  enum Type { T0 };
  const hkClass& getStructClass() const { return *m_class; }
  __forceinline int getStructAlignment() const {
    int a = 1;
    for (int i = 0; i < getStructClass().getNumMembers(); i++) {
      if (getStructClass().getMember(i).getAlignment() > a)
        a = getStructClass().getMember(i).getAlignment();
    }
    return a;
  }
  Type getType() const { return (Type)m_type; }
  Type getSubType() const { return (Type)m_subtype; }
};

// FUNCTION: 00a50140 ?getAlignment@hkClassMember@@QBEHXZ
int hkClassMember::getAlignment() const
{
  int align;
  Type type = (m_type != 0x13) ? getType() : getSubType();
  if (type == 0x18) {
    align = (m_flags >> 3) & 7;
  } else if (type == 0x19) {
    align = getStructAlignment();
  } else {
    align = g_typeProps[type].align;
  }
  if (m_flags & 0x180) {
    int a = (m_flags & 0x100) ? 16 : 8;
    if (a > align) align = a;
  }
  return align;
}

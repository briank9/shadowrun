// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Writes the description of a class with its fields to a stream, so that a check number can be made from it.
// NAME: hkClass::writeBinary
struct hkStreamWriter;
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = b; }
  hkBool(const hkBool& o) : m_bool(o.m_bool) {}
};
struct hkOArchive {
  int d[4];
  hkOArchive(hkStreamWriter* s, hkBool byteswap);   // 0xa50d20
  ~hkOArchive();                                    // 0xa50d90
  void writeRaw(const void* buf, int n);            // 0xa50c80
  void write16u(unsigned short v);                  // 0xa50dd0
  void write32(int v);                              // 0xa50e10
};
struct hkString { static int __cdecl strLen(const char* s); };   // 0xa4e000

struct hkClassEnum {                                // 0xc bytes
  int d[3];
  void writeBinary(hkStreamWriter* s);              // 0xa51210
};
struct hkClass;
struct hkClassMember {                              // 0x14 bytes
  const char* m_name;
  const hkClass* m_class;
  const hkClassEnum* m_enum;
  unsigned char m_type;
  unsigned char m_subtype;
  unsigned short m_cArraySize;
  unsigned short m_flags;
  unsigned short m_offset;
  const hkClass* getStructClass() const;            // 0xa50040
  const hkClassEnum* getEnumClass() const;          // 0xa50050
};
struct hkClass {
  const char* m_name;
  const hkClass* m_parent;
  int m_objectSize;
  int m_numImplementedInterfaces;
  hkClassEnum* m_declaredEnums;
  int m_numDeclaredEnums;
  hkClassMember* m_declaredMembers;
  int m_numDeclaredMembers;
  const hkClass* getParent() const { return m_parent; }
  void writeBinary(hkStreamWriter* s) const;
};

// FUNCTION: 00a4c660
void hkClass::writeBinary(hkStreamWriter* s) const
{
  hkOArchive ar(s, hkBool(false));
  ar.write32(m_numImplementedInterfaces);
  for (int i = 0; i < m_numDeclaredEnums; i++) {
    m_declaredEnums[i].writeBinary(s);
  }
  ar.write32(m_numDeclaredEnums);
  for (int j = 0; j < m_numDeclaredMembers; j++) {
    const hkClassMember& m = m_declaredMembers[j];
    if (m.m_class != 0 && m.m_type != 0x14 && m.m_subtype != 0x14) {
      for (const hkClass* c = m.getStructClass(); c != 0; c = c->getParent()) {
        c->writeBinary(s);
      }
    }
    if (m.m_type == 0x18) {
      const_cast<hkClassEnum*>(m.getEnumClass())->writeBinary(s);
    }
    ar.writeRaw(m.m_name, hkString::strLen(m.m_name));
    ar.write16u(m.m_type);
    ar.write16u(m.m_subtype);
    ar.write16u(m.m_cArraySize);
    ar.write16u(m.m_flags);
  }
  ar.write32(m_numDeclaredMembers);
}

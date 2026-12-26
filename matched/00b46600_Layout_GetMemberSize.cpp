// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Reflection] Works out how many bytes a class member needs under given rules (pointer size and so on).
// NAME: hkStructureLayout_getMemberSize
// Havok hkStructureLayout.cpp: size of a class member under given layout rules.
struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  int m_pad8;
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

struct hkClass {
  int getObjectSize() const;                       // 0xa4c5a0
};
enum MType { T_VOID };
struct hkClassMember {
  const char* m_name;
  const hkClass* m_class;
  const void* m_enum;
  unsigned char m_type;
  unsigned char m_subtype; MType getSubType() const { return (MType)m_subtype; }
  short m_cArraySize;
  int getSizeInBytes() const;                      // 0xa50080
  int getCstyleArraySize() const;                  // 0xa50060
  const hkClass& getStructClass() const;           // 0xa50040
};
struct LayoutRules {
  unsigned char m_bytesInPointer;
  unsigned char m_littleEndian;
  unsigned char m_reusePaddingOptimization;
  unsigned char m_emptyBaseClassOptimization;
};

// FUNCTION: 00b46600
int getMemberSize(const hkClassMember& member, const LayoutRules& rules, MType type)
{
  int size = 0;
  switch (type) {
  case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
  case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
  case 24:
    size = member.getSizeInBytes();
    break;
  case 20: case 21: case 29: case 30:
  {
    int elem = rules.m_bytesInPointer;
    size = elem * (member.getCstyleArraySize() ? member.getCstyleArraySize() : 1);
    break;
  }
  case 28:
    size = 2 * rules.m_bytesInPointer;
    break;

  case 22:
    size = 4;
  case 26:
    size += 4 + rules.m_bytesInPointer;
    break;
  case 25:
  {
    int elem = member.getStructClass().getObjectSize();
    size = elem * (member.getCstyleArraySize() ? member.getCstyleArraySize() : 1);
    break;
  }
  case 19:
    size = getMemberSize(member, rules, member.getSubType());
    break;
  case 27:
    size = 2 * rules.m_bytesInPointer + 4;
    break;
  case 23:
    break;
  default:
  {
    char buf[512];
    hkErrStream ostr(buf, sizeof(buf));
    ostr << "Unknown class member type in structureLayout::getMemberSize().";
    g_hkErrorInstance->message(3, 0x50a18b58, buf, ".\\util\\hkStructureLayout.cpp", 0xbc);
  }
  }
  return size;
}

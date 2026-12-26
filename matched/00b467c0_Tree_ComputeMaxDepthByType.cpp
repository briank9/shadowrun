// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Works out on which step of bytes a class member must begin under given rules.
// NAME: hkStructureLayout_getMemberAlignment
// Havok: recursive alignment/size query over an hkClassMember type (struct -> max over members).
struct hkClass;
struct hkClassMember {
  char pad_0[0xc];
  unsigned char m_type;     // +0xc
  unsigned char m_subtype;  // +0xd
  int getType() const { return m_type; }
  int getBasicSize() const;              // 0xa50140
  const hkClass& getStructClass() const; // 0xa50040
};
struct hkClass {
  int getNumMembers() const;                     // 0xa4c480
  const hkClassMember& getMember(int i) const;   // 0xa4c4a0
};

// Identical twin (folded by /OPT:ICF onto this address): the type-0x13 tail call lands here.
int computeAlignmentTwin(const hkClassMember* member, int type, int ptrSize);

// FUNCTION: 00b467c0
int computeAlignment(const hkClassMember* member, int type, int ptrSize) {
  int result = -1;
  switch (type) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 0x18:
      return member->getBasicSize();
    case 0x14: case 0x15: case 0x16: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e:
      return ptrSize;
    case 0x13:
      return computeAlignmentTwin(member, member->m_subtype, ptrSize);
    case 0x19: {
      int best = 1;
      const hkClass& k = member->getStructClass();
      for (int i = 0; i < k.getNumMembers(); i++) {
        const hkClassMember* m = &k.getMember(i);
        int a = computeAlignment(m, m->getType(), ptrSize);
        if (a > best) best = a;
      }
      result = best;
      break;
    }
  }
  return result;
}

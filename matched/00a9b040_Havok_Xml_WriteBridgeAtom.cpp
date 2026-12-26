// STATUS: MATCH (from twin 00a9afd0)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkBreakableConstraintData: fills the bridge atom of the new layout.
// NAME: hkVersion_BreakableConstraint_ToAtoms
struct hkClassMember;
struct hkClass {
  int getNumMembers() const;                                                       // 0xa4c480
  const hkClassMember& getMember(int i) const;                                     // 0xa4c4a0
  int getObjectSize() const;                                                       // 0xa4c5a0
};
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct PtrArg { void* p; };
struct hkVariant { PtrArg obj; const hkClass* klass; hkVariant() {} };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
};
extern short g_atomsSize;

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

struct hkObjectUpdateTracker {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void objectPointedBy(void* newObject, void* fromWhere);
};

void* SetBridgeTypeAndData(void* object, const hkClass* klass, void* data);
static __declspec(noinline) void HkConstraint_WriteBridgeType(hkVariant& v, hkObjectUpdateTracker& tracker, PtrArg pa)
{
    void* data = *(void* volatile*)&pa.p;
    void* location = SetBridgeTypeAndData(v.obj.p, v.klass, data);
    tracker.objectPointedBy(data, location);
}

// FUNCTION: 00a9b040
void Xml_WriteBridgeAtom(hkVariant&, hkVariant& dst, hkObjectUpdateTracker& tracker)
{
    hkClassMemberAccessor atoms(dst, "atoms");
    if (g_atomsSize == -1)
        g_atomsSize = getAtomsSize(atoms);
    HkConstraint_WriteBridgeType(atoms.member("bridgeAtom").object(), tracker, dst.obj);
}

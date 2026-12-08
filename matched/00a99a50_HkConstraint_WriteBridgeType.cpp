// STATUS: 86.2% data arg must be stack-passed but enregistered in ebx (tracker edi); plain void* goes to a register, by-value struct gives edi/ebx swap + no arg-slot reuse
// FLAGS: /O2 /Gy /EHsc
// Havok versioning helper: sets a constraint's "type" to TYPE_BRIDGE (cached) and its "constraintData" pointer.
// Static function: variant in eax, tracker in edi, new data on the stack.
struct hkVariant { void* obj; const void* klass; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  void* getAddress() const;                                                        // 0xbd9110
  void*& asPointer(int i);                                                         // 0xbd9120
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
};
struct hkObjectUpdateTracker {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void objectPointedBy(void* newObject, void* fromWhere);
};
struct PtrArg { void* p; };
extern short g_bridgeType;   // 0x1161abc, initialised to -1

// FUNCTION: 00a99a50
static __declspec(noinline) void HkConstraint_WriteBridgeType(hkVariant& v, hkObjectUpdateTracker& tracker, PtrArg pa)
{
  void* data = *(void* volatile*)&pa.p;
  if (g_bridgeType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_BRIDGE", &val);
    g_bridgeType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_bridgeType;
  }
  {
    hkClassMemberAccessor d(v.obj, v.klass, "constraintData");
    d.asPointer(0) = data;
    tracker.objectPointedBy(data, d.getAddress());
  }
}

struct Obj2 { hkVariant& get(); };
struct Acc2 { void* a; void* b; Acc2(hkVariant& v, const char* n); Obj2 member(Obj2* out, const char* n, int* tmp); };

void Caller(int, hkVariant& v, hkObjectUpdateTracker& t)
{
  Acc2 a(v, "atoms");
  Obj2 o; int tmp;
  HkConstraint_WriteBridgeType(a.member(&o, "bridgeAtom", &tmp).get(), t, *(PtrArg*)&v);
}

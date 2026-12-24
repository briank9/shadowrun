// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Havok] Sets a constraint's "type" member to TYPE_BRIDGE and points its "constraintData" member at new data during asset version conversion.
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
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
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct PtrArg { void* p; };
typedef PtrArg DATA;
static __forceinline DATA MK(void* p) { PtrArg a; a.p = p; return a; }
extern short g_bridgeType;   // 0x1161abc, initialised to -1

// FUNCTION: 00a99a50
static __declspec(noinline) void HkConstraint_WriteBridgeType(hkVariant& v, hkObjectUpdateTracker& tracker, DATA data)
{

  void* d0 = J_(data.p); // FILLER: see the header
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
  hkClassMemberAccessor d(v.obj, v.klass, "constraintData");
  d.asPointer(0) = data.p;
  tracker.objectPointedBy(d0, d.getAddress());
}

int g_flag;   // scratch caller below only keeps the static function alive
void Caller(hkVariant& v, hkObjectUpdateTracker& t, int x) { int o; if (g_flag) HkConstraint_WriteBridgeType(v, t, MK(&o)); if (x) HkConstraint_WriteBridgeType(v, t, MK(&o)); }

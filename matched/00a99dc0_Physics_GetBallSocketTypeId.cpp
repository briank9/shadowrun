// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom of the kind ball and socket.
// NAME: hkVersion_SetBallSocket
struct hkVariant { void* obj; const void* klass; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
};
extern short g_ballSocketType;   // 0x1161acc, initialised to -1

// FUNCTION: 00a99dc0
static __declspec(noinline) void setBallSocketType(hkVariant& v)
{
  if (g_ballSocketType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_BALL_SOCKET", &val);
    g_ballSocketType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_ballSocketType;
  }

}

void Caller(hkVariant& v) { setBallSocketType(v); }

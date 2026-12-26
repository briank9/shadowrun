// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkSkeleton: copies the parent numbers and collects the start transforms of the bones into the reference pose.
// NAME: hkVersion_Skeleton_Update
// Havok versioning: hkaSkeleton "hierarchy"->"parentIndices", bones[i].initialTransform -> referencePose[i].
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49ed0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkVariant { void* obj; const void* klass; };
struct hkBool { char b; operator bool() const { return b != 0; } };
struct hkClassMember;
struct hkClass { const hkClassMember* getMemberByName(const char* name) const; };   // 0xa4c520
struct hkClassMember {
  const char* name; const hkClass* cls; const void* e; char type, subtype; short carr; unsigned short flags;
  unsigned short offset;
  const hkClass& getStructClass() const;                                        // 0xa50040
  int getOffset() const { return offset; }
};
struct hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkQsTransform {
  hkVector4 t, r, s;
  hkQsTransform& operator=(const hkQsTransform& o) { t = o.t; r = o.r; s = o.s; return *this; }
};
struct hkClassMemberAccessor {
  struct SimpleArray { void* data; int size; };
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                        // 0xbd9080
  hkBool isOk() const;                                                          // 0xbd90f0
  SimpleArray& asSimpleArray();                                                 // 0xbd9100
  const hkClassMember& getClassMember() const;                                  // 0xbd9210
};
struct hkObjectUpdateTracker {
  virtual void v0(); virtual void v1();
  virtual void addAllocation(void* p);                                          // 0x8
};
void hkVersionUtil_renameMember(hkVariant& o, const char* on, hkVariant& n, const char* nn); // 0xb4d3a0

// FUNCTION: 00aa1580
void Anim_LoadSkeletonHierarchy(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  hkVersionUtil_renameMember(oldObj, "hierarchy", newObj, "parentIndices");
  hkClassMemberAccessor oldBones(oldObj, "bones");
  hkClassMemberAccessor newPose(newObj, "referencePose");
  if (oldBones.isOk() && newPose.isOk()) {
    hkClassMemberAccessor::SimpleArray& oldArr = oldBones.asSimpleArray();
    hkClassMemberAccessor::SimpleArray& newArr = newPose.asSimpleArray();
    int n = oldArr.size;
    newArr.size = n;
    newArr.data = hkThreadMemory::getInstance().allocateChunk(n * sizeof(hkQsTransform), 0x39);
    tracker.addAllocation(newArr.data);
    int offset = oldBones.getClassMember().getStructClass().getMemberByName("initialTransform")->getOffset();
    for (int i = 0; i < oldArr.size; ++i) {
      char* oldBone = static_cast<char**>(oldArr.data)[i];
      static_cast<hkQsTransform*>(newArr.data)[i] = *reinterpret_cast<hkQsTransform*>(oldBone + offset);
    }
  }
}

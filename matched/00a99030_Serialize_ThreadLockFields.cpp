// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkMultiThreadLock: sets the lock to free.
// NAME: hkVersion_MultiThreadLock_Reset
// Serialize_ThreadLockFields (Havok versioning): resets threadId/lockBitStack/lockCount of the
// new object when all three members exist.
struct Node { char* base; void* cls; };
struct hkBool {
  char b;
  hkBool() {}
  hkBool(const hkBool& o) : b(o.b) {}
  operator bool() const { return b != 0; }
};
struct Field {
  char* p;
  void* desc;
  Field(const Node& n, const char* name);   // 0xbd9080
  hkBool isOk() const;                      // 0xbd90f0
  int* asInt32(int i);                      // 0xbd9160
  short* asInt16(int i);                    // 0xbd9170
};

// FUNCTION: 00a99030
void Serialize_ThreadLockFields(const Node& src, const Node& dst) {
  Field threadId(dst, "threadId");
  Field lockBitStack(dst, "lockBitStack");
  Field lockCount(dst, "lockCount");
  if (threadId.isOk() && lockBitStack.isOk() && lockCount.isOk()) {
    *threadId.asInt32(0) = -15;
    *lockCount.asInt32(0) = 0;
    *lockBitStack.asInt16(0) = 0;
  }
}

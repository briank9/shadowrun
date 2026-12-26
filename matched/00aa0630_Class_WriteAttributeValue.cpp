// STATUS: MATCH
// DOES: [Reflection] Moves the pointer to an inner shape into the new container part.
// NAME: hkVersion_CopyAsSingleShapeContainer
struct hkVariant { void *object; const void *type; };
struct hkClassMemberAccessor {
  void *address;
  const void *member;
  hkClassMemberAccessor(hkVariant &v, const char *name);
  void **getAddress();
  void *&asPointer(int i);
};
struct hkObjectUpdateTracker {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void objectPointedBy(void *object, void **location);
};

// FUNCTION: 00aa0630
static __declspec(noinline) void WriteAttributeValue(hkVariant &src, const char *srcName,
                                                   hkVariant &dst, const char *dstName,
                                                   hkObjectUpdateTracker &tracker) {
  hkClassMemberAccessor from(src, srcName);
  hkClassMemberAccessor to(dst, dstName);
  to.asPointer(1) = from.asPointer(0);
  void **address = to.getAddress();
  tracker.objectPointedBy(to.asPointer(1), address + 1);
}

void UpdateAttribute(hkVariant &src, const char *srcName, hkVariant &dst,
                     const char *dstName, hkObjectUpdateTracker &tracker) {
  WriteAttributeValue(src, srcName, dst, dstName, tracker);
}

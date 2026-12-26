// STATUS: MATCH
// DOES: [Physics] Tells by the filter values of two bodies whether they may touch each other.
// NAME: hkGroupFilter_isCollisionEnabled
// hkGroupFilter::vf01: hkCollidableCollidableFilter::isCollisionEnabled override (this = the +8 subobject): test
// the two collision filter infos (+0x1c).
struct hkBool { char m_bool; hkBool() {} hkBool(const hkBool& o) : m_bool(o.m_bool) {} };
struct hkCollidable { char pad_0[0x1c]; unsigned m_collisionFilterInfo; };
struct hkReferencedObject { virtual ~hkReferencedObject(); int m_flags; };
struct hkCollidableCollidableFilter {
  virtual hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const = 0;
};
struct hkGroupFilter : hkReferencedObject, hkCollidableCollidableFilter {
  hkBool isCollisionEnabled(unsigned infoA, unsigned infoB) const;
  virtual hkBool isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
};

// FUNCTION: 00a63700
hkBool hkGroupFilter::isCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const {
  return isCollisionEnabled(a.m_collisionFilterInfo, b.m_collisionFilterInfo);
}

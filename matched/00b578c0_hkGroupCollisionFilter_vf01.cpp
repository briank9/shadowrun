// STATUS: MATCH
// DOES: [Physics] Tells whether two bodies may touch, by their groups.
// NAME: hkGroupCollisionFilter_isCollisionEnabledBodies
// hkGroupFilter::vf01: hkCollidableCollidableFilter::isCollisionEnabled override (this = the +8 subobject): test
// the two collision filter infos (+0x1c).
struct hkBool { char m_bool; hkBool() {} hkBool(const hkBool& o) : m_bool(o.m_bool) {} };
struct hkCollidable { char pad_0[0x1c]; unsigned m_collisionFilterInfo; };
struct hkReferencedObject { virtual ~hkReferencedObject(); int m_flags; };
struct hkCollidableCollidableFilter {
  virtual hkBool isCollisionEnabled_00b57620(const hkCollidable& a, const hkCollidable& b) const = 0;
};
struct hkGroupFilter : hkReferencedObject, hkCollidableCollidableFilter {
  hkBool isCollisionEnabled_00b57620(unsigned infoA, unsigned infoB) const;
  virtual hkBool isCollisionEnabled_00b57620(const hkCollidable& a, const hkCollidable& b) const;
};

// FUNCTION: 00b578c0
hkBool hkGroupFilter::isCollisionEnabled_00b57620(const hkCollidable& a, const hkCollidable& b) const {
  return isCollisionEnabled_00b57620(a.m_collisionFilterInfo, b.m_collisionFilterInfo);
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Called when a phantom leaves the world: stops listening to it, removes its contact points from the character contact list and removes it from the list of touched phantoms.
// NAME: hkpCharacterProxy::phantomRemovedCallback
typedef float hkReal;
struct hkVector4 { hkReal x, y, z, w; __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void removeAt(int index) { m_size--; m_data[index] = m_data[m_size]; }
  __forceinline int indexOf(const T& t) const { for (int i = 0; i < m_size; i++) { if (m_data[i] == t) return i; } return -1; }
};
struct hkpEntity; struct hkpPhantom;
struct hkpCollidable {
  const void* m_shape; int m_shapeKey; const void* m_motion; const hkpCollidable* m_parent;
  signed char m_ownerOffset; char pad11[7]; signed char m_type;     // +0x18
  __forceinline void* getOwner() const { return (void*)((const char*)this + m_ownerOffset); }
};
__forceinline hkpEntity* hkpGetRigidBody(const hkpCollidable* c) { return c->m_type == 1 ? (hkpEntity*)c->getOwner() : 0; }
__forceinline hkpPhantom* hkpGetPhantom(const hkpCollidable* c) { return c->m_type == 2 ? (hkpPhantom*)c->getOwner() : 0; }
struct hkpRootCdPoint { hkContactPoint m_contact; const hkpCollidable* m_rootCollidableA; int m_shapeKeyA; const hkpCollidable* m_rootCollidableB; int m_shapeKeyB; };
struct hkReferencedObject { unsigned short m_memSizeAndFlags; short m_referenceCount; virtual ~hkReferencedObject(); };
struct hkpEntityListener { virtual ~hkpEntityListener(); virtual void entityAddedCallback(hkpEntity* e); virtual void entityRemovedCallback(hkpEntity* e); };
struct hkpPhantomListener { virtual ~hkpPhantomListener(); virtual void phantomAddedCallback(hkpPhantom* e); virtual void phantomRemovedCallback(hkpPhantom* e); };
struct hkpEntity { void removeEntityListener(hkpEntityListener* l); };       // 0xac2250
struct hkpPhantom { void removePhantomListener(hkpPhantomListener* l); };    // 0xac3ef0
struct hkpCharacterProxy : hkReferencedObject, hkpEntityListener, hkpPhantomListener {
  char pad10[0x74 - 0x10];
  hkArray<hkpRootCdPoint> m_manifold;     // +0x74
  hkArray<void*> m_listeners;             // +0x80
  hkArray<hkpEntity*> m_bodies;           // +0x8c
  hkArray<hkpPhantom*> m_phantoms;        // +0x98
  void entityRemovedCallback(hkpEntity* entity);
  void phantomRemovedCallback(hkpPhantom* phantom);
};
// FUNCTION: 00b5a2c0
void hkpCharacterProxy::phantomRemovedCallback(hkpPhantom* phantom)
{
  phantom->removePhantomListener(this);
  for (int i = m_manifold.getSize() - 1; i >= 0; i--) {
    if (hkpGetPhantom(m_manifold[i].m_rootCollidableB) == phantom) m_manifold.removeAt(i);
  }
  m_phantoms.removeAt(m_phantoms.indexOf(phantom));
}

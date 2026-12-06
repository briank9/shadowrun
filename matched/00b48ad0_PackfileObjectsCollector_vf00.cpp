// STATUS: 69.2% vptr store is emitted before the member dtor call; original stores it after the call and
// tests the flag after the store. Base-class layouts add an EH frame the original does not have.
// FLAGS: /O2 /Gy /EHsc
// sr::PackfileObjectsCollector: virtual destructor (scalar deleting form). Destroys the member at +0xc, then
// the object is freed when bit 0 of the flag argument is set.
void operator delete(void* p);

struct PoolMember {
  ~PoolMember();
};

struct PackfileObjectsCollector {
  char pad_0[0x8];
  PoolMember field_c;
  virtual ~PackfileObjectsCollector();
};

// FUNCTION: 00b48ad0
PackfileObjectsCollector::~PackfileObjectsCollector() {
}

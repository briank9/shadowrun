// STATUS: MATCH
// Virtual slot of Entity: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entity {
  virtual void vf2A();
};

// FUNCTION: 0052bdb0
void Entity::vf2A() {
}

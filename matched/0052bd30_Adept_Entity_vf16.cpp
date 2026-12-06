// STATUS: MATCH
// Virtual slot of Entity: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entity {
  virtual void vf16();
};

// FUNCTION: 0052bd30
void Entity::vf16() {
}

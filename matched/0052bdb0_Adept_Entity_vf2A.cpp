// STATUS: MATCH
// DOES: [Objects] Does nothing; an empty function; virtual function 42 of Adept::Entity and 6 more classes.
// Virtual slot of Entity: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entity {
  virtual void vf2A();
};

// FUNCTION: 0052bdb0
void Entity::vf2A() {
}

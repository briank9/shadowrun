// STATUS: MATCH
// DOES: [Objects] Does nothing; an empty function; virtual function 22 of Adept::Entity and 5 more classes.
// Virtual slot of Entity: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entity {
  virtual void vf16();
};

// FUNCTION: 0052bd30
void Entity::vf16() {
}

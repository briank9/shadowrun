// STATUS: MATCH
// DOES: [Objects] Does nothing; an empty function; virtual function 32 of Adept::Entity and 12 more classes.
// Virtual slot of Entity: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entity {
  virtual void vf20();
};

// FUNCTION: 0052bd90
void Entity::vf20() {
}

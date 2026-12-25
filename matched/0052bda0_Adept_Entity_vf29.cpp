// STATUS: MATCH
// DOES: [Objects] Does nothing; an empty function; virtual function 41 of Adept::Entity and 11 more classes.
// Virtual slot of Entity: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entity {
  virtual void vf29();
};

// FUNCTION: 0052bda0
void Entity::vf29() {
}

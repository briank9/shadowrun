// STATUS: MATCH
// DOES: [Objects] Calls virtual function 43 (table offset 0xac) of the object behind the pointer at offset 0x5c; does nothing when the 32-bit value at offset 0x5c of the object is zero; virtual function 57 of Adept::Entity and 13 more classes.
// Adept::Entity::vf39: if field_5c is set, calls its virtual slot 0x2b with this as the argument.
struct Entity;

struct Sub {
  virtual void v00();
};

struct Entity {
  char pad_0[0x5c];
  Sub* field_5c;
  void vf39();
};

// FUNCTION: 00529450
void Entity::vf39() {
  if (field_5c != 0) {
    typedef void (__thiscall *Fn)(void* self, Entity* arg);
    Fn* vt = *(Fn**)field_5c;
    vt[0x2b](field_5c, this);
  }
}

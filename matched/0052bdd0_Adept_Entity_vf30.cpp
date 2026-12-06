// STATUS: MATCH
// Adept::Entity::vf30: __thiscall, returns false in al (xor al, al; ret).
// FLAGS: /O2 /Gy
struct Entity {
  bool vf30();
};

// FUNCTION: 0052bdd0
bool Entity::vf30() {
  return false;
}

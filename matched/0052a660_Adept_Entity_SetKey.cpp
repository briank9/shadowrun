// STATUS: MATCH
// NAME: Adept::Entity::SetTeam
// DOES: [Objects] Sets the team of the object.
struct Entity { char pad_0[0x80]; unsigned key; void SetKey(unsigned* p); };
// FUNCTION: 0052a660
void Entity::SetKey(unsigned* p) { key = *p; }

// STATUS: MATCH
struct Entity { char pad_0[0x80]; unsigned key; void SetKey(unsigned* p); };
// FUNCTION: 0052a660
void Entity::SetKey(unsigned* p) { key = *p; }

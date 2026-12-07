// STATUS: MATCH
struct Entity { char pad_0[0xf8]; unsigned key; void SetKey(unsigned* p); };
// FUNCTION: 00ac7040
void Entity::SetKey(unsigned* p) { key = *p; }

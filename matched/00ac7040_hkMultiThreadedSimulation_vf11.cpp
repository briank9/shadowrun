// STATUS: MATCH
// DOES: [Physics] Stores the value behind the argument at +0xf8 of the object; virtual function 11 of hkMultiThreadedSimulation.
// NAME: hkMultiThreadedSimulation_Obj_StoreValues
struct Entity { char pad_0[0xf8]; unsigned key; void SetKey(unsigned* p); };
// FUNCTION: 00ac7040
void Entity::SetKey(unsigned* p) { key = *p; }

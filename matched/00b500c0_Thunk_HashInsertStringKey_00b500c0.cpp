// STATUS: MATCH
// DOES: [Reflection] Enters the information about a class under its name.
// NAME: hkFinishLoadedObjectRegistry_registerTypeInfo
struct HashTable {
    void Insert(char* key, unsigned value);
};
struct HashThunkOwner {
    char pad_0[8];
    HashTable table;
    void Forward(unsigned* p);
};
// FUNCTION: 00b500c0
void HashThunkOwner::Forward(unsigned* p) {
    table.Insert((char*)*p, (unsigned)p);
}

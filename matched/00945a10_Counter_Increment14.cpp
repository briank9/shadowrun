// STATUS: MATCH
// DOES: [Network] Adds 1 to the 32-bit value at offset 0x14 of the object and returns the old 32-bit value at offset 0x14 of the object; used by ObjMgr_AddEntityUpdate and ObjectManager::CreateWorldUpdate.
// Returns the old counter value (eax survives the ret); the store uses edx = old + 1.
struct Counter {
    char pad_0[0x14];
    int value_14;
    int Increment14();
};

// FUNCTION: 00945a10
int Counter::Increment14()
{
    int v = this->value_14; this->value_14 = v + 1; return v;
}

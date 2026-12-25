// STATUS: MATCH
// DOES: [Containers] Takes an object out of the list at offset 0x1c0.
struct PoolOwner { void Pool_ReleaseNodeByKey(); };
struct PoolHolder { char pad_0[0x1c0]; void Release(); };

// FUNCTION: 008b6d70
void PoolHolder::Release() {
    ((PoolOwner*)((char*)this + 0x1c0))->Pool_ReleaseNodeByKey();
}

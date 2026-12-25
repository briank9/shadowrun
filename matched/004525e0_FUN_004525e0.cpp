// STATUS: MATCH
// DOES: [Menus] Shows a text in the text object with the handle at offset 0x54.
struct PoolOwner {
    char pad_0[0x54];
    void* pool;
    int Destroy(int id);
};

int __stdcall DestroyPool(void* pool, int id);

// FUNCTION: 004525e0
int PoolOwner::Destroy(int id) {
    return DestroyPool(pool, id);
}

// STATUS: MATCH
// DOES: [Physics] Takes a body out of its island and destroys the island when it is empty.
// NAME: hkWorldOperationUtil_removeEntitySI
struct Item;
struct Pool {
    virtual void* ScalarDelete(unsigned flags);
    char pad_4[0x1c];
    unsigned short index;
    char pad_22[0x50 - 0x22];
    int count;
    void ReleaseIndex(Item* item);
};
struct Item {
    char pad_0[8];
    void* owner;
    char pad_c[0x90 - 0xc];
    Pool* pool;
};
struct Context {
    char pad_0[0xc0];
    bool releaseEmpty;
};
void UnlinkPool(Context*, Pool*);

// FUNCTION: 00acdef0
void Obj_DetachAndRelease(Context* context, Item* item)
{
    Pool* pool = item->pool;
    item->owner = 0;
    pool->ReleaseIndex(item);
    if (pool->index != 0xffff && !pool->count && context->releaseEmpty) {
        UnlinkPool(context, pool);
        pool->ScalarDelete(1);
    }
}
